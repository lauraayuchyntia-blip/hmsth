#include "hmsth_bus.hpp"
#include "hmsth_gles3_renderer.hpp"
#include "hmsth_spu2.hpp"
#include "hmsth_iop_rpc.hpp"
#include "hmsth_vif.hpp"
#include "hmsth_vu1_runner.hpp"
#include "hmsth_elf_loader.hpp"
#include "hmsth_overlay_loader.hpp"
#include "gen/hmsth_recomp_funcs.hpp"
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <mutex>
#include <string>
#include <thread>
#include <tuple>
#include <vector>

#if defined(__ANDROID__)
#include <jni.h>
#include <unistd.h>
#include <android/log.h>
#define HMSTH_LOG(...) __android_log_print(ANDROID_LOG_INFO, "HMSTH_NATIVE", __VA_ARGS__)
#else
#include <unistd.h>
#define HMSTH_LOG(...) std::fprintf(stderr, __VA_ARGS__)
#endif

namespace hmsth {

struct RuntimeSettings {
    float internal_scale = 1.0f;
    uint32_t target_fps = 60;
    uint32_t frame_skip = 0;
    uint32_t turbo_percent = 100;
    bool bilinear = true;
    bool widescreen = false;
    bool patch_id_msg = true;
    bool audio_muted = false;
    int32_t audio_volume = 100; // 0..100
};

struct NativeRuntime {
    HmsthBus bus;
    BiosHleState hle;
    Gles3Renderer renderer;
    Spu2State spu2;
    IopRpcBridge iop;
    VifDecoder vif;
    Vu1Runner vu1;
    OverlayRegistry overlays;
    RuntimeSettings settings;

    std::mutex gs_mtx;
    std::mutex spu2_mtx;
    std::mutex status_mtx;

    std::atomic<bool> gl_ready{false};
    std::atomic<bool> elf_loaded{false};
    std::atomic<bool> ee_running{false};
    std::atomic<uint32_t> frame_count{0};
    std::atomic<uint64_t> vblank_count{0};
    uint32_t entry_pc = 0;
    uint32_t bss_end = 0;
    uint32_t segments = 0;

    int disc_fd = -1;
    int mc_fd[2] = {-1, -1};

    std::string boot_status = "Menunggu ELF SLUS_202.51";
    std::vector<std::string> log_lines;
    std::mutex log_mtx;
    std::chrono::steady_clock::time_point t0 = std::chrono::steady_clock::now();
    std::thread ee_thread;
    std::chrono::steady_clock::time_point last_vblank = std::chrono::steady_clock::now();

    static void mpg_cb(void* ctx, uint32_t word_idx, uint32_t w) {
        static_cast<Vu1Runner*>(ctx)->write_micro_word(word_idx, w);
    }
    static void vif1_qword_cb(void* ctx, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t w3,
                              const uint8_t* /*vu1_data*/, GifDecoder& gif, GsState& gs) {
        auto* v = static_cast<VifDecoder*>(ctx);
        v->feed_word(w0, gif, gs);
        v->feed_word(w1, gif, gs);
        v->feed_word(w2, gif, gs);
        v->feed_word(w3, gif, gs);
    }
    static void mscal_cb(void* ctx, uint32_t tpc, const uint8_t* vu1_data, GifDecoder& gif, GsState& gs) {
        auto* v = static_cast<Vu1Runner*>(ctx);
        uint32_t start = (tpc == 0xFFFFFFFFu) ? v->tpc : tpc;
        v->run(start, vu1_data, gif, gs);
    }

    static bool read_sector_fd_cb(void* ctx, uint32_t lba, uint8_t* dst2048) {
        auto* rt = static_cast<NativeRuntime*>(ctx);
        if (rt->disc_fd < 0 || !dst2048) return false;
        const off_t off = static_cast<off_t>(lba) * kMode2SectorSize + kMode2Form1DataOffset;
        size_t got = 0;
        while (got < kMode2Form1DataSize) {
            ssize_t n = ::pread(rt->disc_fd, dst2048 + got, kMode2Form1DataSize - got, off + static_cast<off_t>(got));
            if (n <= 0) return false;
            got += size_t(n);
        }
        return true;
    }

    static bool mc_read_fd_cb(void* ctx, int slot, uint64_t offset, uint8_t* dst, size_t len) {
        auto* rt = static_cast<NativeRuntime*>(ctx);
        if (slot < 0 || slot > 1 || rt->mc_fd[slot] < 0 || !dst) return false;
        size_t got = 0;
        while (got < len) {
            ssize_t n = ::pread(rt->mc_fd[slot], dst + got, len - got, static_cast<off_t>(offset + got));
            if (n <= 0) return false;
            got += size_t(n);
        }
        return true;
    }

    static bool mc_write_fd_cb(void* ctx, int slot, uint64_t offset, const uint8_t* src, size_t len) {
        auto* rt = static_cast<NativeRuntime*>(ctx);
        if (slot < 0 || slot > 1 || rt->mc_fd[slot] < 0 || !src) return false;
        size_t put = 0;
        while (put < len) {
            ssize_t n = ::pwrite(rt->mc_fd[slot], src + put, len - put, static_cast<off_t>(offset + put));
            if (n <= 0) return false;
            put += size_t(n);
        }
        return true;
    }

    NativeRuntime() {
        vif.vu1_ctx = &vu1;
        vif.on_mpg_word = &NativeRuntime::mpg_cb;
        vif.on_mscal = &NativeRuntime::mscal_cb;

        iop.io_ctx = this;
        iop.read_sector_cb = &NativeRuntime::read_sector_fd_cb;
        iop.mc_read_cb = &NativeRuntime::mc_read_fd_cb;
        iop.mc_write_cb = &NativeRuntime::mc_write_fd_cb;
        hle.iop = &iop;
        bus.dmac.vif_ctx = &vif;
        bus.dmac.vu1_data_ptr = vif.vu1_mem.data();
        bus.dmac.on_vif1_qword = &NativeRuntime::vif1_qword_cb;
    }

    ~NativeRuntime() {
        stop_boot();
        if (disc_fd >= 0) { ::close(disc_fd); disc_fd = -1; }
        for (int i = 0; i < 2; ++i) {
            if (mc_fd[i] >= 0) { ::close(mc_fd[i]); mc_fd[i] = -1; }
        }
    }

    void append_log(const std::string& msg) {
        auto ms = std::chrono::duration_cast<std::chrono::milliseconds>(
            std::chrono::steady_clock::now() - t0).count();
        char prefix[32];
        std::snprintf(prefix, sizeof(prefix), "[%7lldms] ", static_cast<long long>(ms));
        std::string line = std::string(prefix) + msg;
        {
            std::lock_guard<std::mutex> lk(log_mtx);
            if (log_lines.size() >= 400) log_lines.erase(log_lines.begin());
            log_lines.push_back(line);
        }
        HMSTH_LOG("%s\n", line.c_str());
    }

    std::string get_boot_log() {
        std::string out;
        char hdr[1024];
        std::snprintf(
            hdr, sizeof(hdr),
            "=== HMSTH NATIVE LOG ===\n"
            "status=%s\n"
            "gl=%d frame=%u vblank=%llu cd_sec=%llu mc_rw=%llu overlays=%zu\n"
            "entry=0x%08x bss=0x%08x seg=%u running=%d\n"
            "pc=0x%08x next_pc=0x%08x cycles=%llu syscalls=%llu last_sys=%u\n"
            "sp=0x%08x gp=0x%08x v0=0x%08x v1=0x%08x ra=0x%08x\n"
            "scale=%.2f fps=%u skip=%u turbo=%u%% wide=%d bilinear=%d mute=%d vol=%d\n"
            "--- EVENTS ---\n",
            boot_status.c_str(),
            gl_ready.load() ? 1 : 0,
            frame_count.load(),
            static_cast<unsigned long long>(vblank_count.load()),
            static_cast<unsigned long long>(iop.cd_sectors_read),
            static_cast<unsigned long long>(iop.mc_bytes_rw),
            overlays.files.size(),
            entry_pc, bss_end, segments, ee_running.load() ? 1 : 0,
            bus.cpu.pc, bus.cpu.next_pc,
            static_cast<unsigned long long>(bus.cpu.cycles),
            static_cast<unsigned long long>(hle.syscall_count),
            hle.last_syscall,
            uint32_t(bus.cpu.gpr[29]), uint32_t(bus.cpu.gpr[28]),
            uint32_t(bus.cpu.gpr[2]), uint32_t(bus.cpu.gpr[3]), uint32_t(bus.cpu.gpr[31]),
            settings.internal_scale, settings.target_fps, settings.frame_skip,
            settings.turbo_percent, settings.widescreen ? 1 : 0,
            settings.bilinear ? 1 : 0, settings.audio_muted ? 1 : 0, settings.audio_volume
        );
        out += hdr;
        std::lock_guard<std::mutex> lk(log_mtx);
        for (const auto& l : log_lines) {
            out += l;
            out += '\n';
        }
        return out;
    }

    void set_status(const std::string& s) {
        {
            std::lock_guard<std::mutex> lk(status_mtx);
            boot_status = s;
        }
        append_log(s);
    }

    std::string get_status() {
        std::lock_guard<std::mutex> lk(status_mtx);
        char tail[160];
        std::snprintf(tail, sizeof(tail),
                      " | gl=%d f=%u vb=%llu cd=%llu ov=%zu pc=0x%08x",
                      gl_ready.load() ? 1 : 0,
                      frame_count.load(),
                      static_cast<unsigned long long>(vblank_count.load()),
                      static_cast<unsigned long long>(iop.cd_sectors_read),
                      overlays.files.size(),
                      bus.cpu.pc);
        return boot_status + tail;
    }

    bool set_disc_fd(int fd) {
        if (fd < 0) return false;
        int dup_fd = ::dup(fd);
        if (dup_fd < 0) return false;
        if (disc_fd >= 0) ::close(disc_fd);
        disc_fd = dup_fd;
        append_log("set_disc_fd OK");
        return true;
    }

    bool set_mc_fd(int slot, int fd) {
        if (slot < 0 || slot > 1 || fd < 0) return false;
        int dup_fd = ::dup(fd);
        if (dup_fd < 0) return false;
        if (mc_fd[slot] >= 0) ::close(mc_fd[slot]);
        mc_fd[slot] = dup_fd;
        iop.mc_ready = true;
        append_log("set_mc_fd OK slot=" + std::to_string(slot));
        return true;
    }

    void register_overlay_hda(const std::string& name, const uint8_t* data, size_t size) {
        overlays.register_file(name, data, size);
    }

    void apply_settings(float internal_scale, uint32_t target_fps, uint32_t frame_skip,
                        uint32_t turbo_percent, bool bilinear, bool widescreen,
                        bool patch_id_msg, bool audio_muted, int32_t audio_volume) {
        settings.internal_scale = std::clamp(internal_scale, 0.5f, 2.0f);
        settings.target_fps = std::clamp(target_fps, 20u, 120u);
        settings.frame_skip = std::min(frame_skip, 4u);
        settings.turbo_percent = std::clamp(turbo_percent, 50u, 300u);
        settings.bilinear = bilinear;
        settings.widescreen = widescreen;
        settings.patch_id_msg = patch_id_msg;
        settings.audio_muted = audio_muted;
        settings.audio_volume = std::clamp(audio_volume, 0, 100);
        renderer.gs_w = widescreen ? 800u : 640u;
        renderer.bilinear = bilinear;
    }

    bool load_elf_bytes(const uint8_t* data, size_t size) {
        stop_boot();
        std::vector<uint8_t> buf(data, data + size);
        auto res = load_ps2_elf(bus.cpu, buf);
        elf_loaded = res.ok;
        entry_pc = res.entry;
        bss_end = res.bss_end;
        segments = res.segments_loaded;
        if (res.ok) {
            bus.cpu.gpr[29] = 0x01FFFF00LL;
            char msg[128];
            std::snprintf(msg, sizeof(msg), "ELF OK entry=0x%08x seg=%u bss=0x%08x",
                          entry_pc, segments, bss_end);
            set_status(msg);
            HMSTH_LOG("%s\n", msg);
        } else {
            set_status("ELF gagal: " + res.error);
            HMSTH_LOG("ELF gagal: %s\n", res.error.c_str());
        }
        return res.ok;
    }

    bool start_boot() {
        if (!elf_loaded.load() || entry_pc == 0) {
            set_status("Belum bisa boot: ELF belum dimuat");
            return false;
        }
        if (ee_running.exchange(true)) return true;
        set_status("EE thread berjalan...");
        ee_thread = std::thread([this]() {
            try {
                dispatch_func(bus.cpu, hle, entry_pc);
                if (ee_running.load()) {
                    {
                        char m[160];
                        std::snprintf(m, sizeof(m), "EE return pc=0x%08x cycles=%llu sys=%llu last=%u", bus.cpu.pc, (unsigned long long)bus.cpu.cycles, (unsigned long long)hle.syscall_count, hle.last_syscall);
                        set_status(m);
                    }
                }
            } catch (const std::exception& e) {
                set_status(std::string("EE exception: ") + e.what());
            } catch (...) {
                set_status("EE unknown exception");
            }
            ee_running.store(false);
        });
        return true;
    }

    void stop_boot() {
        ee_running.store(false);
        if (ee_thread.joinable()) ee_thread.join();
    }

    void on_surface_created() {
        gl_ready = renderer.init_gl();
        append_log(std::string("on_surface_created gl_ready=") + (gl_ready.load() ? "1" : "0"));
    }
    void on_surface_changed(uint32_t w, uint32_t h) {
        renderer.viewport_w = uint32_t(float(w) * settings.internal_scale);
        renderer.viewport_h = uint32_t(float(h) * settings.internal_scale);
    }
    void on_draw_frame() {
        // 59.94 Hz VBlank tick pacing
        auto now = std::chrono::steady_clock::now();
        auto elapsed_us = std::chrono::duration_cast<std::chrono::microseconds>(now - last_vblank).count();
        const int64_t period_us = int64_t(1000000.0 * 100.0 / (double(settings.target_fps) * double(settings.turbo_percent)));
        if (elapsed_us >= period_us) {
            vblank_count.fetch_add(1);
            last_vblank = now;
        }

        const uint32_t fc = frame_count.fetch_add(1);
        if (settings.frame_skip > 0 && (fc % (settings.frame_skip + 1)) != 0) {
            return;
        }

        // Thread-safe GS snapshot render so EE thread never races with GL thread
        std::lock_guard<std::mutex> lk(gs_mtx);
        renderer.render_frame(bus.gs);
        bus.gs.reset_frame();
    }
    void on_pad_state(uint16_t buttons, uint8_t lx, uint8_t ly, uint8_t rx, uint8_t ry) {
        iop.pad.buttons = buttons;
        iop.pad.lx = lx; iop.pad.ly = ly;
        iop.pad.rx = rx; iop.pad.ry = ry;
    }
    void upload_spu2_ram(uint32_t addr, const uint8_t* data, size_t size) {
        std::lock_guard<std::mutex> lk(spu2_mtx);
        if (!data || addr >= spu2.ram.size()) return;
        size_t copy_len = std::min(size, spu2.ram.size() - addr);
        std::memcpy(spu2.ram.data() + addr, data, copy_len);
    }
    void pull_audio_pcm(int16_t* out_stereo, uint32_t frames) {
        if (!out_stereo || frames == 0) return;
        if (settings.audio_muted || settings.audio_volume <= 0) {
            std::memset(out_stereo, 0, size_t(frames) * 2u * sizeof(int16_t));
            return;
        }
        {
            std::lock_guard<std::mutex> lk(spu2_mtx);
            spu2.mix_stereo(out_stereo, frames);
        }
        if (settings.audio_volume < 100) {
            const int32_t g = settings.audio_volume;
            const size_t n = size_t(frames) * 2u;
            for (size_t i = 0; i < n; ++i) {
                out_stereo[i] = int16_t((int32_t(out_stereo[i]) * g) / 100);
            }
        }
    }
};

static NativeRuntime g_rt;

} // namespace hmsth

#if defined(__ANDROID__)
extern "C" {

JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_onSurfaceCreated(JNIEnv*, jclass) {
    hmsth::g_rt.on_surface_created();
}
JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_onSurfaceChanged(JNIEnv*, jclass, jint w, jint h) {
    hmsth::g_rt.on_surface_changed(uint32_t(w), uint32_t(h));
}
JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_onDrawFrame(JNIEnv*, jclass) {
    hmsth::g_rt.on_draw_frame();
}
JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_updatePad(JNIEnv*, jclass, jint buttons, jint lx, jint ly, jint rx, jint ry) {
    hmsth::g_rt.on_pad_state(uint16_t(buttons), uint8_t(lx), uint8_t(ly), uint8_t(rx), uint8_t(ry));
}
JNIEXPORT jboolean JNICALL
Java_id_hmsth_recomp_NativeBridge_loadElf(JNIEnv* env, jclass, jbyteArray bytes) {
    if (!bytes) return JNI_FALSE;
    jsize n = env->GetArrayLength(bytes);
    jbyte* ptr = env->GetByteArrayElements(bytes, nullptr);
    bool ok = hmsth::g_rt.load_elf_bytes(reinterpret_cast<const uint8_t*>(ptr), size_t(n));
    env->ReleaseByteArrayElements(bytes, ptr, JNI_ABORT);
    return ok ? JNI_TRUE : JNI_FALSE;
}
JNIEXPORT jboolean JNICALL
Java_id_hmsth_recomp_NativeBridge_setDiscFd(JNIEnv*, jclass, jint fd) {
    return hmsth::g_rt.set_disc_fd(int(fd)) ? JNI_TRUE : JNI_FALSE;
}
JNIEXPORT jboolean JNICALL
Java_id_hmsth_recomp_NativeBridge_setMcFd(JNIEnv*, jclass, jint slot, jint fd) {
    return hmsth::g_rt.set_mc_fd(int(slot), int(fd)) ? JNI_TRUE : JNI_FALSE;
}
JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_registerOverlayHda(JNIEnv* env, jclass, jstring name, jbyteArray bytes) {
    if (!name || !bytes) return;
    const char* cname = env->GetStringUTFChars(name, nullptr);
    jsize n = env->GetArrayLength(bytes);
    jbyte* ptr = env->GetByteArrayElements(bytes, nullptr);
    hmsth::g_rt.register_overlay_hda(cname ? cname : "", reinterpret_cast<const uint8_t*>(ptr), size_t(n));
    env->ReleaseByteArrayElements(bytes, ptr, JNI_ABORT);
    if (cname) env->ReleaseStringUTFChars(name, cname);
}
JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_applySettings(JNIEnv*, jclass,
                                                jfloat internalScale, jint targetFps,
                                                jint frameSkip, jint turboPercent,
                                                jboolean bilinear, jboolean widescreen,
                                                jboolean patchIdMsg, jboolean audioMuted,
                                                jint audioVolume) {
    hmsth::g_rt.apply_settings(float(internalScale), uint32_t(targetFps), uint32_t(frameSkip),
                               uint32_t(turboPercent), bilinear == JNI_TRUE, widescreen == JNI_TRUE,
                               patchIdMsg == JNI_TRUE, audioMuted == JNI_TRUE, int32_t(audioVolume));
}
JNIEXPORT jboolean JNICALL
Java_id_hmsth_recomp_NativeBridge_startBoot(JNIEnv*, jclass) {
    return hmsth::g_rt.start_boot() ? JNI_TRUE : JNI_FALSE;
}
JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_stopBoot(JNIEnv*, jclass) {
    hmsth::g_rt.stop_boot();
}
JNIEXPORT jstring JNICALL
Java_id_hmsth_recomp_NativeBridge_getBootStatus(JNIEnv* env, jclass) {
    return env->NewStringUTF(hmsth::g_rt.get_status().c_str());
}
JNIEXPORT jstring JNICALL
Java_id_hmsth_recomp_NativeBridge_getBootLog(JNIEnv* env, jclass) {
    return env->NewStringUTF(hmsth::g_rt.get_boot_log().c_str());
}
JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_pullAudioPcm(JNIEnv* env, jclass, jshortArray out, jint frames) {
    if (!out || frames <= 0) return;
    jshort* ptr = env->GetShortArrayElements(out, nullptr);
    hmsth::g_rt.pull_audio_pcm(reinterpret_cast<int16_t*>(ptr), uint32_t(frames));
    env->ReleaseShortArrayElements(out, ptr, 0);
}

} // extern "C"
#endif
