#include "hmsth_bus.hpp"
#include "hmsth_gles3_renderer.hpp"
#include "hmsth_spu2.hpp"
#include "hmsth_iop_rpc.hpp"
#include "hmsth_vif.hpp"
#include "hmsth_vu1_runner.hpp"
#include "hmsth_elf_loader.hpp"
#include "gen/hmsth_recomp_funcs.hpp"
#include <cstdint>
#include <vector>

#if defined(__ANDROID__)
#include <jni.h>
#endif

namespace hmsth {

struct NativeRuntime {
    HmsthBus bus;
    BiosHleState hle;
    Gles3Renderer renderer;
    Spu2State spu2;
    IopRpcBridge iop;
    VifDecoder vif;
    Vu1Runner vu1;
    bool gl_ready = false;
    bool elf_loaded = false;
    uint32_t entry_pc = 0;

    static void mpg_cb(void* ctx, uint32_t word_idx, uint32_t w) {
        static_cast<Vu1Runner*>(ctx)->write_micro_word(word_idx, w);
    }
    static void mscal_cb(void* ctx, uint32_t tpc, const uint8_t* vu1_data, GifDecoder& gif, GsState& gs) {
        auto* v = static_cast<Vu1Runner*>(ctx);
        uint32_t start = (tpc == 0xFFFFFFFFu) ? v->tpc : tpc;
        v->run(start, vu1_data, gif, gs);
    }

    NativeRuntime() {
        vif.vu1_ctx = &vu1;
        vif.on_mpg_word = &NativeRuntime::mpg_cb;
        vif.on_mscal = &NativeRuntime::mscal_cb;
    }

    bool load_elf_bytes(const uint8_t* data, size_t size) {
        std::vector<uint8_t> buf(data, data + size);
        auto res = load_ps2_elf(bus.cpu, buf);
        elf_loaded = res.ok;
        entry_pc = res.entry;
        return res.ok;
    }

    void on_surface_created() {
        gl_ready = renderer.init_gl();
    }
    void on_surface_changed(uint32_t w, uint32_t h) {
        renderer.viewport_w = w;
        renderer.viewport_h = h;
    }
    void on_draw_frame() {
        renderer.render_frame(bus.gs);
        bus.gs.reset_frame();
    }
    void on_pad_state(uint16_t buttons, uint8_t lx, uint8_t ly, uint8_t rx, uint8_t ry) {
        iop.pad.buttons = buttons;
        iop.pad.lx = lx; iop.pad.ly = ly;
        iop.pad.rx = rx; iop.pad.ry = ry;
    }
    void pull_audio_pcm(int16_t* out_stereo, uint32_t frames) {
        spu2.mix_stereo(out_stereo, frames);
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

JNIEXPORT void JNICALL
Java_id_hmsth_recomp_NativeBridge_pullAudioPcm(JNIEnv* env, jclass, jshortArray out, jint frames) {
    if (!out || frames <= 0) return;
    jshort* ptr = env->GetShortArrayElements(out, nullptr);
    hmsth::g_rt.pull_audio_pcm(reinterpret_cast<int16_t*>(ptr), uint32_t(frames));
    env->ReleaseShortArrayElements(out, ptr, 0);
}

} // extern "C"
#endif
