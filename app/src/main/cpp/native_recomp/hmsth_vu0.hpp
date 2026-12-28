#pragma once
#include <array>
#include <cmath>
#include <cstdint>
#include <cstring>

namespace hmsth {

struct alignas(16) Vec4 {
    float x = 0.0f, y = 0.0f, z = 0.0f, w = 0.0f;

    inline float& operator[](int i) {
        return (&x)[i];
    }
    inline float operator[](int i) const {
        return (&x)[i];
    }
};

struct Vu0State {
    std::array<Vec4, 32> vf{};
    std::array<uint16_t, 16> vi{};
    Vec4 acc{};
    float q = 1.0f;
    float p = 0.0f;
    uint32_t mac = 0;
    uint32_t status = 0;
    uint32_t clip = 0;
    uint32_t r = 0x3F800000u;

    Vu0State() {
        reset();
    }

    void reset() {
        vf.fill(Vec4{});
        vf[0] = Vec4{0.0f, 0.0f, 0.0f, 1.0f}; // VF0 is hardwired (0,0,0,1)
        vi.fill(0);
        acc = Vec4{};
        q = 1.0f;
        p = 0.0f;
        mac = 0;
        status = 0;
        clip = 0;
        r = 0x3F800000u;
    }

    inline void enforce_vf0() {
        vf[0] = Vec4{0.0f, 0.0f, 0.0f, 1.0f};
    }

    inline void set_vf(int idx, const Vec4& v, uint8_t mask = 0xF) {
        if (idx == 0) return;
        for (int i = 0; i < 4; ++i) {
            if (mask & (1u << (3 - i))) vf[idx][i] = v[i];
        }
    }

    inline void vadd(int fd, int fs, int ft, uint8_t mask = 0xF) {
        Vec4 res = vf[fd];
        for (int i = 0; i < 4; ++i) {
            if (mask & (1u << (3 - i))) res[i] = vf[fs][i] + vf[ft][i];
        }
        set_vf(fd, res, mask);
    }

    inline void vsub(int fd, int fs, int ft, uint8_t mask = 0xF) {
        Vec4 res = vf[fd];
        for (int i = 0; i < 4; ++i) {
            if (mask & (1u << (3 - i))) res[i] = vf[fs][i] - vf[ft][i];
        }
        set_vf(fd, res, mask);
    }

    inline void vmul(int fd, int fs, int ft, uint8_t mask = 0xF) {
        Vec4 res = vf[fd];
        for (int i = 0; i < 4; ++i) {
            if (mask & (1u << (3 - i))) res[i] = vf[fs][i] * vf[ft][i];
        }
        set_vf(fd, res, mask);
    }

    inline void vmula(int fs, int ft, uint8_t mask = 0xF) {
        for (int i = 0; i < 4; ++i) {
            if (mask & (1u << (3 - i))) acc[i] = vf[fs][i] * vf[ft][i];
        }
    }

    inline void vmadd(int fd, int fs, int ft, uint8_t mask = 0xF) {
        Vec4 res = vf[fd];
        for (int i = 0; i < 4; ++i) {
            if (mask & (1u << (3 - i))) res[i] = acc[i] + vf[fs][i] * vf[ft][i];
        }
        set_vf(fd, res, mask);
    }

    inline void vopmula(int fs, int ft) {
        acc.x = vf[fs].y * vf[ft].z;
        acc.y = vf[fs].z * vf[ft].x;
        acc.z = vf[fs].x * vf[ft].y;
    }

    inline void vopmsub(int fd, int fs, int ft) {
        Vec4 res = vf[fd];
        res.x = acc.x - vf[fs].z * vf[ft].y;
        res.y = acc.y - vf[fs].x * vf[ft].z;
        res.z = acc.z - vf[fs].y * vf[ft].x;
        set_vf(fd, res, 0xE); // XYZ mask
    }

    inline void vdiv(int fs, int fsf, int ft, int ftf) {
        const float denom = vf[ft][ftf];
        q = (denom != 0.0f) ? (vf[fs][fsf] / denom) : 0.0f;
    }

    inline void vsqrt(int ft, int ftf) {
        q = std::sqrt(std::fabs(vf[ft][ftf]));
    }
};

} // namespace hmsth
