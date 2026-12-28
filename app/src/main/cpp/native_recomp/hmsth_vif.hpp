#pragma once
#include "hmsth_dma_gif.hpp"
#include <array>
#include <cstdint>
#include <cstring>

namespace hmsth {

constexpr uint32_t kVu1MemSize = 16u * 1024u; // 16 KB VU1 data memory

struct Vu1Runner;

struct VifDecoder {
    // Optional hooks wired by NativeRuntime / tests to execute VU1 MPG & MSCAL
    void* vu1_ctx = nullptr;
    void (*on_mpg_word)(void* ctx, uint32_t word_idx, uint32_t w) = nullptr;
    void (*on_mscal)(void* ctx, uint32_t tpc, const uint8_t* vu1_data, GifDecoder& gif, GsState& gs) = nullptr;
    uint32_t mpg_word_idx = 0;
    uint32_t cycle = 0;
    uint32_t ofst = 0;
    uint32_t base = 0;
    uint32_t itop = 0;
    uint32_t mode = 0;
    uint32_t mask = 0;
    uint32_t row[4]{};
    uint32_t col[4]{};
    uint32_t mark = 0;

    // VU1 16 KB data memory target for UNPACK
    std::array<uint8_t, kVu1MemSize> vu1_mem{};

    // Multi-word command state (DIRECT / DIRECTHL / STMASK / STROW / STCOL / UNPACK)
    uint8_t active_cmd = 0;
    uint32_t words_remaining = 0;
    uint32_t direct_buf[4]{};
    uint32_t direct_fill = 0;

    // UNPACK state
    uint32_t unpack_dst_qw = 0;
    uint32_t unpack_vl = 0;
    uint32_t unpack_vn = 0;
    uint32_t unpack_flg = 0;
    bool unpack_usn = false;
    uint32_t unpack_elem_buf[4]{};
    uint32_t unpack_elem_fill = 0;

    // Telemetry
    uint64_t cmds_parsed = 0;
    uint64_t direct_qwords = 0;
    uint64_t unpack_qwords = 0;
    uint64_t mscal_calls = 0;

    inline void write_vu1_qw(uint32_t qw_idx, const uint32_t v[4]) {
        uint32_t addr = (qw_idx * 16u) & (kVu1MemSize - 16u);
        std::memcpy(&vu1_mem[addr], v, 16);
        unpack_qwords++;
    }

    inline void feed_word(uint32_t w, GifDecoder& gif, GsState& gs) {
        if (active_cmd != 0) {
            if (active_cmd == 0x50 || active_cmd == 0x51) { // DIRECT / DIRECTHL
                direct_buf[direct_fill++] = w;
                if (direct_fill == 4) {
                    uint64_t lo = uint64_t(direct_buf[0]) | (uint64_t(direct_buf[1]) << 32);
                    uint64_t hi = uint64_t(direct_buf[2]) | (uint64_t(direct_buf[3]) << 32);
                    gif.feed_qword(lo, hi, gs);
                    direct_qwords++;
                    direct_fill = 0;
                }
            } else if (active_cmd >= 0x60) { // UNPACK
                const uint32_t comps = unpack_vn + 1u;
                if (unpack_vl == 0) { // 32-bit components (S-32, V2-32, V3-32, V4-32)
                    unpack_elem_buf[unpack_elem_fill++] = w;
                    if (unpack_elem_fill == comps) {
                        for (uint32_t i = comps; i < 4; ++i) unpack_elem_buf[i] = 0;
                        write_vu1_qw(unpack_dst_qw++, unpack_elem_buf);
                        unpack_elem_fill = 0;
                    }
                } else {
                    // Compact raw word store fallback for packed 16/8/5-bit UNPACK variants
                    uint32_t byte_addr = ((unpack_dst_qw * 16u) + (unpack_elem_fill * 4u)) & (kVu1MemSize - 4u);
                    std::memcpy(&vu1_mem[byte_addr], &w, 4);
                    if (++unpack_elem_fill == 4) {
                        unpack_dst_qw++;
                        unpack_elem_fill = 0;
                        unpack_qwords++;
                    }
                }
            } else if (active_cmd == 0x20) {
                mask = w;
            } else if (active_cmd == 0x30) {
                row[4 - words_remaining] = w;
            } else if (active_cmd == 0x31) {
                col[4 - words_remaining] = w;
            } else if (active_cmd == 0x4A) { // MPG microcode upload
                if (on_mpg_word) on_mpg_word(vu1_ctx, mpg_word_idx++, w);
            }
            if (--words_remaining == 0) {
                active_cmd = 0;
                direct_fill = 0;
                unpack_elem_fill = 0;
            }
            return;
        }

        const uint8_t cmd = uint8_t((w >> 24) & 0x7Fu);
        const uint8_t num = uint8_t((w >> 16) & 0xFFu);
        const uint16_t imm = uint16_t(w & 0xFFFFu);
        cmds_parsed++;

        if (cmd >= 0x60) { // UNPACK
            unpack_vn = (cmd >> 2) & 3u;
            unpack_vl = cmd & 3u;
            unpack_flg = (imm >> 15) & 1u;
            unpack_usn = ((imm >> 14) & 1u) != 0;
            uint32_t addr_qw = imm & 0x3FFu;
            unpack_dst_qw = unpack_flg ? (addr_qw + base) : addr_qw;
            uint32_t count = (num == 0) ? 256u : uint32_t(num);
            uint32_t comps = unpack_vn + 1u;
            uint32_t bits_per_vec = comps * (32u >> unpack_vl);
            if (unpack_vl == 3) bits_per_vec = 16u; // V4-5
            uint32_t total_words = (count * bits_per_vec + 31u) / 32u;
            active_cmd = cmd;
            words_remaining = (total_words > 0) ? total_words : 1u;
            unpack_elem_fill = 0;
            return;
        }

        switch (cmd) {
            case 0x00: break; // NOP
            case 0x01: cycle = imm; break; // STCYCL
            case 0x02: ofst = imm & 0x3FFu; break; // OFFSET
            case 0x03: base = imm & 0x3FFu; break; // BASE
            case 0x04: itop = imm & 0x3FFu; break; // ITOP
            case 0x05: mode = imm & 3u; break; // STMOD
            case 0x06: break; // MSKPATH3
            case 0x07: mark = imm; break; // MARK
            case 0x10: case 0x11: case 0x13: break; // FLUSHE/FLUSH/FLUSHA
            case 0x14: case 0x15: case 0x17: // MSCAL/MSCALF/MSCNT
                mscal_calls++;
                if (on_mscal) on_mscal(vu1_ctx, (cmd == 0x17) ? 0xFFFFFFFFu : imm, vu1_mem.data(), gif, gs);
                break;
            case 0x4A: { // MPG (num * 2 words = num 64-bit VU1 instructions)
                uint32_t count = (num == 0) ? 256u : uint32_t(num);
                mpg_word_idx = uint32_t(imm) * 2u;
                active_cmd = 0x4A;
                words_remaining = count * 2u;
                break;
            }
            case 0x20: active_cmd = cmd; words_remaining = 1; break; // STMASK
            case 0x30: active_cmd = cmd; words_remaining = 4; break; // STROW
            case 0x31: active_cmd = cmd; words_remaining = 4; break; // STCOL
            case 0x50: // DIRECT
            case 0x51: { // DIRECTHL
                uint32_t qwc = (imm == 0) ? 65536u : uint32_t(imm);
                active_cmd = cmd;
                words_remaining = qwc * 4u;
                direct_fill = 0;
                break;
            }
            default:
                break;
        }
    }

    inline void feed_qword(uint64_t lo, uint64_t hi, GifDecoder& gif, GsState& gs) {
        feed_word(uint32_t(lo & 0xFFFFFFFFu), gif, gs);
        feed_word(uint32_t(lo >> 32), gif, gs);
        feed_word(uint32_t(hi & 0xFFFFFFFFu), gif, gs);
        feed_word(uint32_t(hi >> 32), gif, gs);
    }
};

} // namespace hmsth
