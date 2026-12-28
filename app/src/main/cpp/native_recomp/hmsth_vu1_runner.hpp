#pragma once
#include "hmsth_vu0.hpp"
#include "hmsth_dma_gif.hpp"
#include <array>
#include <cstdint>
#include <cstring>

namespace hmsth {

constexpr uint32_t kVu1MicroSize = 16u * 1024u; // 16 KB VU1 microcode memory

struct Vu1Runner {
    std::array<uint8_t, kVu1MicroSize> micro_mem{};
    Vu0State state{};
    uint32_t tpc = 0; // PC in 8-byte instruction units
    uint64_t exec_cycles = 0;
    uint64_t xgkicks = 0;

    inline void write_micro_word(uint32_t word_idx, uint32_t w) {
        uint32_t byte_off = (word_idx * 4u) & (kVu1MicroSize - 4u);
        std::memcpy(&micro_mem[byte_off], &w, 4);
    }

    inline void xgkick(const uint8_t* vu1_data, uint32_t start_qw, GifDecoder& gif, GsState& gs) {
        xgkicks++;
        uint32_t cur_qw = start_qw & 0x3FFu;
        bool done = false;
        int guard = 0;
        while (!done && guard++ < 4096) {
            uint32_t off = (cur_qw * 16u) & (16384u - 16u);
            uint64_t lo = 0, hi = 0;
            std::memcpy(&lo, vu1_data + off, 8);
            std::memcpy(&hi, vu1_data + off + 8, 8);
            bool was_active = gif.active;
            bool is_eop = (!was_active) && (((lo >> 15) & 1u) != 0);
            gif.feed_qword(lo, hi, gs);
            cur_qw++;
            if (is_eop && !gif.active) done = true;
            if (was_active && !gif.active && gif.eop) done = true;
        }
    }

    static inline int16_t sign11(uint32_t v) {
        return (v & 0x400u) ? int16_t(v | 0xF800u) : int16_t(v & 0x7FFu);
    }

    // Minimal clean-room VU1 microprogram interpreter:
    // supports E end bit, XGKICK, IADD/ISUB/IADDI, IBEQ/IBNE, B/BAL, LQ/SQ, and upper vector ADD/SUB/MUL.
    inline void run(uint32_t start_tpc, uint8_t* vu1_data, GifDecoder& gif, GsState& gs,
                    uint32_t max_cycles = 65536u) {
        tpc = start_tpc & 0x7FFu;
        bool stop_next = false;
        bool branch_pending = false;
        uint32_t branch_target = 0;

        for (uint32_t step = 0; step < max_cycles; ++step) {
            const uint32_t cur_tpc = tpc;
            uint32_t byte_off = (cur_tpc * 8u) & (kVu1MicroSize - 8u);
            uint32_t lower = 0, upper = 0;
            std::memcpy(&lower, &micro_mem[byte_off + 0u], 4);
            std::memcpy(&upper, &micro_mem[byte_off + 4u], 4);
            exec_cycles++;

            const bool was_branch = branch_pending;
            const uint32_t pending_tgt = branch_target;
            branch_pending = false;

            const bool i_bit = (upper & 0x80000000u) != 0;
            const bool e_bit = (upper & 0x40000000u) != 0;

            // Upper pipe vector arithmetic (ADD/SUB/MUL)
            if (!i_bit) {
                const uint8_t dest = uint8_t((upper >> 21) & 0xFu);
                const int ft = int((upper >> 16) & 0x1Fu);
                const int fs = int((upper >> 11) & 0x1Fu);
                const int fd = int((upper >> 6) & 0x1Fu);
                const uint8_t ufn = uint8_t(upper & 0x3Fu);
                if (ufn == 0x28) state.vadd(fd, fs, ft, dest);
                else if (ufn == 0x2C) state.vsub(fd, fs, ft, dest);
                else if (ufn == 0x2A) state.vmul(fd, fs, ft, dest);
                state.enforce_vf0();
            }

            // Lower pipe
            if (!i_bit) {
                const uint32_t lop = (lower >> 25) & 0x7Fu;
                const int is = int((lower >> 11) & 0xFu);
                const int it = int((lower >> 16) & 0xFu);
                const int id = int((lower >> 6) & 0xFu);
                if ((lower & 0xFE0007FFu) == 0x800006FCu) { // XGKICK
                    xgkick(vu1_data, state.vi[is], gif, gs);
                } else if ((lower & 0xFC000000u) == 0x80000000u && (lower & 0x3Fu) == 0x30u) { // IADD
                    if (id) state.vi[id] = uint16_t(state.vi[is] + state.vi[it]);
                } else if ((lower & 0xFC000000u) == 0x80000000u && (lower & 0x3Fu) == 0x31u) { // ISUB
                    if (id) state.vi[id] = uint16_t(state.vi[is] - state.vi[it]);
                } else if ((lower & 0xFC000000u) == 0x80000000u && (lower & 0x3Fu) == 0x32u) { // IADDI
                    int16_t imm5 = int16_t((lower >> 6) & 0x1Fu);
                    if (imm5 & 0x10) imm5 -= 32;
                    if (it) state.vi[it] = uint16_t(int32_t(state.vi[is]) + imm5);
                } else if (lop == 0x20u) { // B
                    branch_pending = true;
                    branch_target = uint32_t(int32_t(cur_tpc + 1) + sign11(lower)) & 0x7FFu;
                } else if (lop == 0x21u) { // BAL
                    if (it) state.vi[it] = uint16_t((cur_tpc + 2u) & 0x7FFu);
                    branch_pending = true;
                    branch_target = uint32_t(int32_t(cur_tpc + 1) + sign11(lower)) & 0x7FFu;
                } else if (lop == 0x28u) { // IBEQ
                    if (state.vi[is] == state.vi[it]) {
                        branch_pending = true;
                        branch_target = uint32_t(int32_t(cur_tpc + 1) + sign11(lower)) & 0x7FFu;
                    }
                } else if (lop == 0x29u) { // IBNE
                    if (state.vi[is] != state.vi[it]) {
                        branch_pending = true;
                        branch_target = uint32_t(int32_t(cur_tpc + 1) + sign11(lower)) & 0x7FFu;
                    }
                } else if (lop == 0x00u && vu1_data) { // LQ (simplified dest=XYZW)
                    int32_t off = sign11(lower);
                    uint32_t addr = (uint32_t(int32_t(state.vi[is]) + off) * 16u) & (16384u - 16u);
                    if (it) std::memcpy(&state.vf[it].x, vu1_data + addr, 16);
                } else if (lop == 0x01u && vu1_data) { // SQ
                    int32_t off = sign11(lower);
                    uint32_t addr = (uint32_t(int32_t(state.vi[it]) + off) * 16u) & (16384u - 16u);
                    std::memcpy(vu1_data + addr, &state.vf[is].x, 16);
                }
            }

            if (was_branch) tpc = pending_tgt;
            else tpc = (cur_tpc + 1u) & 0x7FFu;

            if (stop_next) break;
            if (e_bit) stop_next = true;
        }
    }

    inline void run(uint32_t start_tpc, const uint8_t* vu1_data, GifDecoder& gif, GsState& gs,
                    uint32_t max_cycles = 65536u) {
        run(start_tpc, const_cast<uint8_t*>(vu1_data), gif, gs, max_cycles);
    }
};

} // namespace hmsth
