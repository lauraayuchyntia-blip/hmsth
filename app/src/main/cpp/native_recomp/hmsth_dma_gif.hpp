#pragma once
#include "hmsth_ee_cpu.hpp"
#include "hmsth_gs_core.hpp"
#include <array>
#include <cstdint>
#include <cstring>

namespace hmsth {

struct GifDecoder {
    enum class Flg : uint8_t { Packed = 0, Reglist = 1, Image = 2, Disable = 3 };

    bool active = false;
    uint32_t nloop = 0;
    bool eop = false;
    bool pre = false;
    uint16_t prim_val = 0;
    Flg flg = Flg::Packed;
    uint32_t nreg = 0;
    uint64_t regs = 0;
    uint32_t reg_idx = 0;
    uint64_t qwords_in = 0;
    uint64_t tags_parsed = 0;

    inline uint8_t current_reg_desc() const {
        return uint8_t((regs >> (reg_idx * 4u)) & 0xFu);
    }

    inline void feed_qword(uint64_t lo, uint64_t hi, GsState& gs) {
        qwords_in++;
        if (!active) {
            nloop = uint32_t(lo & 0x7FFFu);
            eop = ((lo >> 15) & 1u) != 0;
            pre = ((lo >> 46) & 1u) != 0;
            prim_val = uint16_t((lo >> 47) & 0x7FFu);
            flg = Flg((lo >> 58) & 3u);
            nreg = uint32_t((lo >> 60) & 0xFu);
            if (nreg == 0) nreg = 16;
            regs = hi;
            reg_idx = 0;
            tags_parsed++;
            if (pre) gs.write_reg(0x00, prim_val);
            active = (nloop > 0);
            return;
        }

        if (flg == Flg::Packed) {
            const uint8_t desc = current_reg_desc();
            switch (desc) {
                case 0x00: gs.write_reg(0x00, lo); break; // PRIM
                case 0x01: { // RGBAQ (packed 8-bit components)
                    uint32_t r = uint32_t(lo & 0xFFu);
                    uint32_t g = uint32_t((lo >> 32) & 0xFFu);
                    uint32_t b = uint32_t(hi & 0xFFu);
                    uint32_t a = uint32_t((hi >> 32) & 0xFFu);
                    uint64_t q = (gs.rgbaq >> 32) & 0xFFFFFFFFull;
                    gs.write_reg(0x01, r | (g << 8) | (b << 16) | (a << 24) | (q << 32));
                    break;
                }
                case 0x02: gs.write_reg(0x02, lo); break; // ST
                case 0x03: { // UV
                    uint64_t u = lo & 0x3FFFu;
                    uint64_t v = (lo >> 32) & 0x3FFFu;
                    gs.write_reg(0x03, u | (v << 16));
                    break;
                }
                case 0x04: { // XYZF2 (or XYZF3 if ADC bit 111 set)
                    uint64_t x = lo & 0xFFFFu;
                    uint64_t y = (lo >> 32) & 0xFFFFu;
                    uint64_t z = (hi >> 4) & 0xFFFFFFu;
                    bool adc = ((hi >> 47) & 1u) != 0;
                    gs.write_reg(adc ? 0x0C : 0x04, x | (y << 16) | (z << 32));
                    break;
                }
                case 0x05: { // XYZ2 (or XYZ3 if ADC bit 111 set)
                    uint64_t x = lo & 0xFFFFu;
                    uint64_t y = (lo >> 32) & 0xFFFFu;
                    uint64_t z = hi & 0xFFFFFFFFull;
                    bool adc = ((hi >> 47) & 1u) != 0;
                    gs.write_reg(adc ? 0x0D : 0x05, x | (y << 16) | (z << 32));
                    break;
                }
                case 0x0E: { // A+D
                    uint8_t addr = uint8_t(hi & 0xFFu);
                    gs.write_reg(addr, lo);
                    break;
                }
                default: break;
            }
            reg_idx++;
            if (reg_idx >= nreg) {
                reg_idx = 0;
                nloop--;
                if (nloop == 0) active = false;
            }
        } else if (flg == Flg::Reglist) {
            auto emit = [&](uint64_t v) {
                gs.write_reg(current_reg_desc(), v);
                reg_idx++;
                if (reg_idx >= nreg) {
                    reg_idx = 0;
                    if (nloop > 0) nloop--;
                }
            };
            emit(lo);
            if (nloop > 0) emit(hi);
            if (nloop == 0) active = false;
        } else if (flg == Flg::Image) {
            gs.write_hwreg_qword(lo, hi);
            nloop--;
            if (nloop == 0) active = false;
        } else {
            active = false;
        }
    }
};

struct DmaChannel {
    uint32_t chcr = 0;
    uint32_t madr = 0;
    uint32_t qwc = 0;
    uint32_t tadr = 0;
    uint32_t asr0 = 0;
    uint32_t asr1 = 0;
};

struct DmacState {
    std::array<DmaChannel, 10> ch{};
    uint32_t ctrl = 0;
    uint32_t stat = 0;
    uint32_t pcr = 0;
    uint64_t gif_qwords = 0;
    uint64_t vif1_qwords = 0;
    void* vif_ctx = nullptr;
    const uint8_t* vu1_data_ptr = nullptr;
    void (*on_vif1_qword)(void* ctx, uint32_t w0, uint32_t w1, uint32_t w2, uint32_t w3,
                          const uint8_t* vu1_data, GifDecoder& gif, GsState& gs) = nullptr;

    static constexpr uint32_t base_for_channel(int c) {
        constexpr uint32_t kBases[10] = {
            0x10008000u, 0x10009000u, 0x1000A000u, 0x1000B000u, 0x1000B400u,
            0x1000C000u, 0x1000C400u, 0x1000C800u, 0x1000D000u, 0x1000D400u
        };
        return (c >= 0 && c < 10) ? kBases[c] : 0u;
    }

    inline int channel_for_addr(uint32_t addr) const {
        for (int i = 0; i < 10; ++i) {
            uint32_t b = base_for_channel(i);
            if (addr >= b && addr < b + 0x100u) return i;
        }
        return -1;
    }

    inline void transfer_qwords_to_gif(const EEState& cpu, uint32_t addr, uint32_t qwc, GifDecoder& gif, GsState& gs) {
        for (uint32_t i = 0; i < qwc; ++i) {
            uint32_t a = cpu.phys((addr + i * 16u) & ~15u);
            uint64_t lo = 0, hi = 0;
            std::memcpy(&lo, &cpu.ram[a], 8);
            std::memcpy(&hi, &cpu.ram[(a + 8u) & kGuestRamMask], 8);
            gif.feed_qword(lo, hi, gs);
            gif_qwords++;
        }
    }

    inline void run_gif_channel(EEState& cpu, GifDecoder& gif, GsState& gs) {
        auto& c = ch[2]; // Ch2 = GIF
        const uint32_t mode = (c.chcr >> 2) & 3u;
        if (mode == 0) { // Normal mode
            transfer_qwords_to_gif(cpu, c.madr, c.qwc, gif, gs);
            c.madr += c.qwc * 16u;
            c.qwc = 0;
        } else if (mode == 1) { // Chain mode
            bool done = false;
            int guard = 0;
            while (!done && guard++ < 4096) {
                uint32_t ta = cpu.phys(c.tadr & ~15u);
                uint64_t tag = 0;
                std::memcpy(&tag, &cpu.ram[ta], 8);
                uint32_t qwc = uint32_t(tag & 0xFFFFu);
                uint32_t id = uint32_t((tag >> 28) & 7u);
                uint32_t addr = uint32_t((tag >> 32) & 0x7FFFFFF0u);
                switch (id) {
                    case 0: // REFE
                        transfer_qwords_to_gif(cpu, addr, qwc, gif, gs);
                        c.tadr += 16u;
                        done = true;
                        break;
                    case 1: // CNT
                        transfer_qwords_to_gif(cpu, c.tadr + 16u, qwc, gif, gs);
                        c.tadr += 16u + qwc * 16u;
                        break;
                    case 2: // NEXT
                        transfer_qwords_to_gif(cpu, c.tadr + 16u, qwc, gif, gs);
                        c.tadr = addr;
                        break;
                    case 3: // REF
                    case 4: // REFS
                        transfer_qwords_to_gif(cpu, addr, qwc, gif, gs);
                        c.tadr += 16u;
                        break;
                    case 7: // END
                        transfer_qwords_to_gif(cpu, c.tadr + 16u, qwc, gif, gs);
                        done = true;
                        break;
                    default:
                        done = true;
                        break;
                }
            }
            c.qwc = 0;
        }
        c.chcr &= ~(1u << 8); // Clear STR (start) bit
        stat |= (1u << 2);    // Set GIF DMA complete flag
    }

    inline void transfer_qwords_to_vif1(const EEState& cpu, uint32_t addr, uint32_t qwc, GifDecoder& gif, GsState& gs) {
        if (!on_vif1_qword) return;
        for (uint32_t i = 0; i < qwc; ++i) {
            uint32_t a = cpu.phys((addr + i * 16u) & ~15u);
            uint32_t w[4]{};
            std::memcpy(w, &cpu.ram[a], 16);
            on_vif1_qword(vif_ctx, w[0], w[1], w[2], w[3], vu1_data_ptr, gif, gs);
            vif1_qwords++;
        }
    }

    inline void run_vif1_channel(EEState& cpu, GifDecoder& gif, GsState& gs) {
        auto& c = ch[1]; // Ch1 = VIF1
        const uint32_t mode = (c.chcr >> 2) & 3u;
        if (mode == 0) {
            transfer_qwords_to_vif1(cpu, c.madr, c.qwc, gif, gs);
            c.madr += c.qwc * 16u;
            c.qwc = 0;
        } else if (mode == 1) {
            bool done = false;
            int guard = 0;
            while (!done && guard++ < 4096) {
                uint32_t ta = cpu.phys(c.tadr & ~15u);
                uint64_t tag = 0;
                std::memcpy(&tag, &cpu.ram[ta], 8);
                uint32_t qwc = uint32_t(tag & 0xFFFFu);
                uint32_t id = uint32_t((tag >> 28) & 7u);
                uint32_t addr_field = uint32_t((tag >> 32) & 0x7FFFFFFFu);
                switch (id) {
                    case 0: // REFE
                        transfer_qwords_to_vif1(cpu, addr_field, qwc, gif, gs);
                        done = true;
                        break;
                    case 1: // CNT
                        transfer_qwords_to_vif1(cpu, c.tadr + 16u, qwc, gif, gs);
                        c.tadr += 16u + qwc * 16u;
                        break;
                    case 2: // NEXT
                        transfer_qwords_to_vif1(cpu, c.tadr + 16u, qwc, gif, gs);
                        c.tadr = addr_field;
                        break;
                    case 3: // REF
                    case 4: // REFS
                        transfer_qwords_to_vif1(cpu, addr_field, qwc, gif, gs);
                        c.tadr += 16u;
                        break;
                    case 7: // END
                        transfer_qwords_to_vif1(cpu, c.tadr + 16u, qwc, gif, gs);
                        done = true;
                        break;
                    default:
                        done = true;
                        break;
                }
            }
            c.qwc = 0;
        }
        c.chcr &= ~(1u << 8);
        stat |= (1u << 1);
    }

    inline void write_u32(uint32_t addr, uint32_t val, EEState& cpu, GifDecoder& gif, GsState& gs) {
        if (addr == 0x1000E000u) { ctrl = val; return; }
        if (addr == 0x1000E010u) { stat &= ~val; return; }
        if (addr == 0x1000E020u) { pcr = val; return; }
        int idx = channel_for_addr(addr);
        if (idx < 0) return;
        uint32_t off = addr & 0xFFu;
        auto& c = ch[idx];
        switch (off) {
            case 0x00:
                c.chcr = val;
                if ((val >> 8) & 1u) {
                    if (idx == 2) {
                        run_gif_channel(cpu, gif, gs);
                    } else if (idx == 1) {
                        run_vif1_channel(cpu, gif, gs);
                    } else {
                        // Complete other DMA channels immediately so SyncPath/SIF/IPU don't hang
                        c.chcr &= ~(1u << 8);
                        stat |= (1u << idx);
                    }
                }
                break;
            case 0x10: c.madr = val; break;
            case 0x20: c.qwc = val & 0xFFFFu; break;
            case 0x30: c.tadr = val; break;
            case 0x40: c.asr0 = val; break;
            case 0x50: c.asr1 = val; break;
            default: break;
        }
    }
};

} // namespace hmsth
