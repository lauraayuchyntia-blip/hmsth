#pragma once
#include "hmsth_vu0.hpp"
#include <array>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <vector>

namespace hmsth {

constexpr uint32_t kGuestRamSize = 32u * 1024u * 1024u; // 32 MB PS2 EE main RAM
constexpr uint32_t kGuestRamMask = kGuestRamSize - 1u;

struct EEState {
    // 128-bit EE GPRs split into low 64-bit (gpr) and high 64-bit (gpr_hi)
    std::array<int64_t, 32> gpr{};
    std::array<int64_t, 32> gpr_hi{};
    int64_t hi = 0;
    int64_t lo = 0;
    int64_t hi1 = 0;
    int64_t lo1 = 0;

    // COP1 single-precision FPU state
    std::array<float, 32> fpr{};
    float facc = 0.0f;
    bool fpu_cond = false;
    uint32_t fcr31 = 0;

    // COP0 minimal control registers
    std::array<uint32_t, 32> cop0{};

    // COP2 / VU0 macro mode state
    Vu0State vu0{};

    uint32_t pc = 0x00100008u;
    uint32_t next_pc = 0x0010000Cu;
    bool running = true;
    uint64_t cycles = 0;
    std::vector<uint8_t> ram;

    // Optional zero-overhead MMIO bus hooks (attached by HmsthBus)
    void* mmio_ctx = nullptr;
    uint32_t (*mmio_read32)(void* ctx, uint32_t addr) = nullptr;
    void (*mmio_write32)(void* ctx, uint32_t addr, uint32_t val) = nullptr;
    void (*mmio_write64)(void* ctx, uint32_t addr, uint64_t val) = nullptr;

    static inline bool is_mmio(uint32_t addr) {
        return (addr >= 0x10000000u && addr < 0x12002000u) ||
               (addr >= 0x70000000u && addr < 0x70004000u);
    }

    EEState() : ram(kGuestRamSize, 0) {}

    inline uint32_t phys(uint32_t addr) const {
        return addr & kGuestRamMask;
    }

    inline uint8_t read_u8(uint32_t addr) const { return ram[phys(addr)]; }
    inline uint16_t read_u16(uint32_t addr) const {
        uint16_t v; std::memcpy(&v, &ram[phys(addr)], 2); return v;
    }
    inline uint32_t read_u32(uint32_t addr) const {
        if (mmio_read32 && is_mmio(addr)) return mmio_read32(mmio_ctx, addr);
        uint32_t v; std::memcpy(&v, &ram[phys(addr)], 4); return v;
    }
    inline uint64_t read_u64(uint32_t addr) const {
        uint64_t v; std::memcpy(&v, &ram[phys(addr)], 8); return v;
    }
    inline float read_f32(uint32_t addr) const {
        float v; std::memcpy(&v, &ram[phys(addr)], 4); return v;
    }
    inline void read_q128(uint32_t addr, int r) {
        if (r == 0) return;
        uint32_t a = phys(addr & ~15u);
        std::memcpy(&gpr[r], &ram[a], 8);
        std::memcpy(&gpr_hi[r], &ram[(a + 8u) & kGuestRamMask], 8);
    }

    inline void write_u8(uint32_t addr, uint8_t v) { ram[phys(addr)] = v; }
    inline void write_u16(uint32_t addr, uint16_t v) { std::memcpy(&ram[phys(addr)], &v, 2); }
    inline void write_u32(uint32_t addr, uint32_t v) {
        if (mmio_write32 && is_mmio(addr)) { mmio_write32(mmio_ctx, addr, v); return; }
        std::memcpy(&ram[phys(addr)], &v, 4);
    }
    inline void write_u64(uint32_t addr, uint64_t v) {
        if (mmio_write64 && is_mmio(addr)) { mmio_write64(mmio_ctx, addr, v); return; }
        std::memcpy(&ram[phys(addr)], &v, 8);
    }
    inline void write_f32(uint32_t addr, float v) { std::memcpy(&ram[phys(addr)], &v, 4); }
    inline void write_q128(uint32_t addr, int r) {
        uint32_t a = phys(addr & ~15u);
        std::memcpy(&ram[a], &gpr[r], 8);
        std::memcpy(&ram[(a + 8u) & kGuestRamMask], &gpr_hi[r], 8);
    }

    // COP2 / VU0 128-bit load/store (LQC2 / SQC2)
    inline void load_vu0_q128(int ft, uint32_t addr) {
        if (ft == 0) return;
        uint32_t a = phys(addr & ~15u);
        std::memcpy(&vu0.vf[ft].x, &ram[a], 16);
    }
    inline void store_vu0_q128(int ft, uint32_t addr) const {
        uint32_t a = phys(addr & ~15u);
        std::memcpy(const_cast<uint8_t*>(&ram[a]), &vu0.vf[ft].x, 16);
    }
    inline int32_t vu0_cfc2(int rd) const {
        if (rd < 16) return int32_t(vu0.vi[rd]);
        if (rd == 16) return int32_t(vu0.status);
        if (rd == 17) return int32_t(vu0.mac);
        if (rd == 18) return int32_t(vu0.clip);
        if (rd == 20) return int32_t(vu0.r);
        if (rd == 22) { int32_t qb; std::memcpy(&qb, &vu0.q, 4); return qb; }
        return 0;
    }
    inline void vu0_ctc2(int rd, int32_t v) {
        if (rd < 16) vu0.vi[rd] = uint16_t(v);
        else if (rd == 16) vu0.status = uint32_t(v);
        else if (rd == 17) vu0.mac = uint32_t(v);
        else if (rd == 18) vu0.clip = uint32_t(v);
        else if (rd == 20) vu0.r = uint32_t(v);
        else if (rd == 22) std::memcpy(&vu0.q, &v, 4);
    }
    inline void vu0_exec_macro(uint32_t ins) {
        const uint8_t dest = uint8_t((ins >> 21) & 0xFu);
        const int ft = int((ins >> 16) & 0x1Fu);
        const int fs = int((ins >> 11) & 0x1Fu);
        const int fd = int((ins >> 6) & 0x1Fu);
        const uint8_t fn = uint8_t(ins & 0x3Fu);
        switch (fn) {
            case 0x28: vu0.vadd(fd, fs, ft, dest); break;
            case 0x2C: vu0.vsub(fd, fs, ft, dest); break;
            case 0x2A: vu0.vmul(fd, fs, ft, dest); break;
            case 0x00: case 0x01: case 0x02: case 0x03: vu0.vadd(fd, fs, ft, dest); break; // VADDbc
            case 0x08: case 0x09: case 0x0A: case 0x0B: vu0.vmadd(fd, fs, ft, dest); break; // VMADDbc
            case 0x18: case 0x19: case 0x1A: case 0x1B: vu0.vadd(fd, fs, ft, dest); break; // VADDx/y/z/w
            case 0x1C: case 0x1D: case 0x1E: case 0x1F: vu0.vmul(fd, fs, ft, dest); break; // VMULq/bc
            case 0x20: vu0.vmula(fs, ft, dest); break; // VMULA
            case 0x2E: vu0.vopmula(fs, ft); break;     // VOPMULA
            case 0x2F: vu0.vopmsub(fd, fs, ft); break; // VOPMSUB
            case 0x3C: case 0x3D: case 0x3E: case 0x3F: vu0.vopmula(fs, ft); break; // Special2 slot
            default: break;
        }
        vu0.enforce_vf0();
    }

    inline void set_reg(int r, int64_t v) {
        if (r != 0) gpr[r] = v;
    }
    inline void set_reg128(int r, int64_t lo_v, int64_t hi_v) {
        if (r != 0) {
            gpr[r] = lo_v;
            gpr_hi[r] = hi_v;
        }
    }
    // MMI1: PADDUB (16-lane unsigned saturating byte add; also 128-bit move when rt == 0)
    inline void mmi_paddub(int rd, int rs, int rt) {
        if (rd == 0) return;
        uint8_t a[16], b[16], out[16];
        std::memcpy(a, &gpr[rs], 8);
        std::memcpy(a + 8, &gpr_hi[rs], 8);
        std::memcpy(b, &gpr[rt], 8);
        std::memcpy(b + 8, &gpr_hi[rt], 8);
        for (int i = 0; i < 16; ++i) {
            uint32_t s = uint32_t(a[i]) + uint32_t(b[i]);
            out[i] = uint8_t(s > 0xFFu ? 0xFFu : s);
        }
        std::memcpy(&gpr[rd], out, 8);
        std::memcpy(&gpr_hi[rd], out + 8, 8);
    }
    // MMI1: PADDUW (4-lane unsigned saturating word add)
    inline void mmi_padduw(int rd, int rs, int rt) {
        if (rd == 0) return;
        uint32_t a[4], b[4], out[4];
        std::memcpy(a, &gpr[rs], 8);
        std::memcpy(a + 2, &gpr_hi[rs], 8);
        std::memcpy(b, &gpr[rt], 8);
        std::memcpy(b + 2, &gpr_hi[rt], 8);
        for (int i = 0; i < 4; ++i) {
            uint64_t s = uint64_t(a[i]) + uint64_t(b[i]);
            out[i] = uint32_t(s > 0xFFFFFFFFull ? 0xFFFFFFFFull : s);
        }
        std::memcpy(&gpr[rd], out, 8);
        std::memcpy(&gpr_hi[rd], out + 2, 8);
    }
    inline void set_fpr_bits(int f, uint32_t bits) {
        std::memcpy(&fpr[f], &bits, 4);
    }
    inline uint32_t get_fpr_bits(int f) const {
        uint32_t bits; std::memcpy(&bits, &fpr[f], 4); return bits;
    }
    inline void set_fpu_cond(bool c) {
        fpu_cond = c;
        if (c) fcr31 |= (1u << 23); else fcr31 &= ~(1u << 23);
    }
};

} // namespace hmsth
