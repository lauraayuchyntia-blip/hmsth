#include <jni.h>
#include <cstdint>
#include <cstdio>
#include <string>
#include <unistd.h>
#include <sys/stat.h>

extern "C" {

JNIEXPORT jstring JNICALL
Java_id_hmsth_recomp_MainActivity_nativeGetEngineInfo(JNIEnv* env, jobject /*thiz*/) {
    const char* info = "libps2recomp_hmsth.so aktif (arm64-v8a JNI + MODE2/2352 reader, SLUS_202.51)";
    return env->NewStringUTF(info);
}

JNIEXPORT jstring JNICALL
Java_id_hmsth_recomp_MainActivity_nativeInspectSector(JNIEnv* env, jobject /*thiz*/, jint fd, jint lba) {
    if (fd < 0 || lba < 0) {
        return env->NewStringUTF("FD/LBA tidak valid");
    }
    const off_t offset = static_cast<off_t>(lba) * 2352;
    uint8_t sec[2352];
    ssize_t got = pread(fd, sec, sizeof(sec), offset);
    if (got != static_cast<ssize_t>(sizeof(sec))) {
        char err[128];
        snprintf(err, sizeof(err), "LBA %d gagal dibaca (got=%zd byte)", lba, got);
        return env->NewStringUTF(err);
    }
    // Baca u32 little-endian pertama dari user data (offset +24 pada Mode 2 Form 1)
    uint32_t u0 = static_cast<uint32_t>(sec[24]) |
                  (static_cast<uint32_t>(sec[25]) << 8) |
                  (static_cast<uint32_t>(sec[26]) << 16) |
                  (static_cast<uint32_t>(sec[27]) << 24);
    uint32_t edc = static_cast<uint32_t>(sec[24 + 2048]) |
                   (static_cast<uint32_t>(sec[25 + 2048]) << 8) |
                   (static_cast<uint32_t>(sec[26 + 2048]) << 16) |
                   (static_cast<uint32_t>(sec[27 + 2048]) << 24);
    char out[160];
    snprintf(out, sizeof(out), "LBA %d OK (MODE2/2352, u32[0]=0x%x, EDC=0x%08x)", lba, u0, edc);
    return env->NewStringUTF(out);
}

} // extern "C"
