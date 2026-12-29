#pragma once
#include <array>
#include <cstdint>
#include <cstring>
#include <vector>

namespace hmsth {

constexpr uint32_t kGsVramSize = 4u * 1024u * 1024u; // 4 MB PS2 GS eDRAM

enum class GsPrimType : uint8_t {
    Point = 0,
    Line = 1,
    LineStrip = 2,
    Triangle = 3,
    TriangleStrip = 4,
    TriangleFan = 5,
    Sprite = 6,
    Reserved = 7,
};

struct GsVertex {
    float x = 0.0f;
    float y = 0.0f;
    uint32_t z = 0;
    uint8_t r = 0, g = 0, b = 0, a = 0x80;
    float u = 0.0f, v = 0.0f;
    float q = 1.0f;
    bool fog = false;
};

struct GsDrawCmd {
    GsPrimType prim = GsPrimType::Triangle;
    bool textured = false;
    bool alpha_blend = false;
    bool gouraud = true;
    uint32_t tex_tbp = 0;
    uint32_t tex_tbw = 0;
    uint32_t tex_psm = 0;
    std::array<GsVertex, 3> verts{};
};

struct GsState {
    // Minimal privileged registers (0x12000000..0x12001080)
    uint64_t pmode = 0;
    uint64_t smode2 = 0;
    uint64_t dispfb1 = 0, display1 = 0;
    uint64_t dispfb2 = 0, display2 = 0;
    uint64_t bgcolor = 0;
    uint64_t vram_gen = 1;
    uint64_t csr = 0;

    // Key internal GS registers
    uint64_t prim = 0;
    uint64_t rgbaq = 0;
    uint64_t st = 0;
    uint64_t uv = 0;
    uint64_t tex0[2]{};
    uint64_t frame[2]{};
    uint64_t zbuf[2]{};
    uint64_t xyoffset[2]{};
    uint64_t scissor[2]{};
    uint64_t test[2]{};
    uint64_t alpha[2]{};
    uint64_t bitbltbuf = 0;
    uint64_t trxpos = 0;
    uint64_t trxreg = 0;
    uint64_t trxdir = 0;

    // Host->Local transfer cursor state
    uint32_t trx_x = 0;
    uint32_t trx_y = 0;
    uint32_t trx_w = 0;
    uint32_t trx_h = 0;
    uint32_t trx_dbp = 0;   // byte offset = dbp * 256
    uint32_t trx_dbw = 0;   // pixel width = dbw * 64
    uint32_t trx_dpsm = 0;
    bool trx_active = false;

    // Vertex queue for triangle/strip/fan/sprite assembly
    std::array<GsVertex, 3> vq{};
    int vq_count = 0;

    // Telemetry & draw list (ready to consume by OpenGL ES 3.0 renderer)
    uint64_t reg_writes = 0;
    uint64_t hwreg_bytes = 0;
    std::vector<GsDrawCmd> draw_list;
    std::vector<uint8_t> vram;

    GsState() : vram(kGsVramSize, 0) {}

    void reset_frame() {
        draw_list.clear();
        vq_count = 0;
    }

    inline void begin_transfer() {
        const uint32_t dir = uint32_t(trxdir & 3u);
        if (dir != 0) {
            trx_active = false;
            return;
        }
        trx_dbp = uint32_t((bitbltbuf >> 32) & 0x3FFFu) * 256u;
        trx_dbw = uint32_t((bitbltbuf >> 48) & 0x3Fu) * 64u;
        trx_dpsm = uint32_t((bitbltbuf >> 56) & 0x3Fu);
        if (trx_dbw == 0) trx_dbw = 64u;
        trx_x = uint32_t((trxpos >> 32) & 0x7FFu);
        trx_y = uint32_t((trxpos >> 48) & 0x7FFu);
        trx_w = uint32_t(trxreg & 0xFFFu);
        trx_h = uint32_t((trxreg >> 32) & 0xFFFu);
        trx_active = (trx_w > 0 && trx_h > 0);
    }

    inline void write_pixel_psmct32(uint32_t x, uint32_t y, uint32_t rgba) {
        const uint32_t byte_addr = (trx_dbp + (y * trx_dbw + x) * 4u) & (kGsVramSize - 4u);
        std::memcpy(&vram[byte_addr], &rgba, 4);
        vram_gen++;
    }

    inline void write_hwreg_u64(uint64_t val) {
        hwreg_bytes += 8;
        if (!trx_active) return;
        const uint32_t base_x = uint32_t((trxpos >> 32) & 0x7FFu);
        const uint32_t end_x = base_x + trx_w;
        const uint32_t base_y = uint32_t((trxpos >> 48) & 0x7FFu);
        const uint32_t end_y = base_y + trx_h;

        if (trx_dpsm == 0x00 || trx_dpsm == 0x01) { // PSMCT32 / PSMCT24 (minimal linear layout)
            for (int i = 0; i < 2; ++i) {
                if (!trx_active) break;
                uint32_t px = uint32_t((val >> (i * 32)) & 0xFFFFFFFFu);
                if (trx_dpsm == 0x01) px = (px & 0x00FFFFFFu) | 0x80000000u;
                write_pixel_psmct32(trx_x, trx_y, px);
                trx_x++;
                if (trx_x >= end_x) {
                    trx_x = base_x;
                    trx_y++;
                    if (trx_y >= end_y) trx_active = false;
                }
            }
        } else {
            // Raw linear fallback for PSMT8/PSMT4/PSMCT16 until swizzle codec is added
            uint32_t byte_addr = (trx_dbp + trx_y * trx_dbw + trx_x) & (kGsVramSize - 8u);
            std::memcpy(&vram[byte_addr], &val, 8);
            vram_gen++;
            trx_x += 8;
            if (trx_x >= end_x) {
                trx_x = base_x;
                trx_y++;
                if (trx_y >= end_y) trx_active = false;
            }
        }
    }

    inline void write_hwreg_qword(uint64_t lo, uint64_t hi) {
        write_hwreg_u64(lo);
        write_hwreg_u64(hi);
    }

    inline std::vector<uint8_t> decode_psmct32_to_rgba8(uint32_t tbp_bytes, uint32_t tbw_pixels, uint32_t w, uint32_t h) const {
        std::vector<uint8_t> out(size_t(w) * size_t(h) * 4u, 0);
        if (tbw_pixels == 0) tbw_pixels = 64u;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t src = (tbp_bytes + (y * tbw_pixels + x) * 4u) & (kGsVramSize - 4u);
                size_t dst = (size_t(y) * size_t(w) + size_t(x)) * 4u;
                std::memcpy(&out[dst], &vram[src], 4);
            }
        }
        return out;
    }

    // CSM1 CLUT index swizzle for PSMT8 (swaps bits 3 and 4 of each 32-entry block)
    static inline uint32_t csm1_index(uint32_t idx) {
        return (idx & 0xE7u) | ((idx & 0x08u) << 1) | ((idx & 0x10u) >> 1);
    }

    inline std::vector<uint8_t> decode_psmt8_to_rgba8(uint32_t tbp_bytes, uint32_t tbw_pixels,
                                                      uint32_t cbp_bytes, uint32_t w, uint32_t h,
                                                      bool csm1 = true) const {
        std::vector<uint8_t> out(size_t(w) * size_t(h) * 4u, 0);
        if (tbw_pixels == 0) tbw_pixels = 64u;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t idx_addr = (tbp_bytes + y * tbw_pixels + x) & (kGsVramSize - 1u);
                uint32_t idx = vram[idx_addr];
                uint32_t pal_idx = csm1 ? csm1_index(idx) : idx;
                uint32_t col_addr = (cbp_bytes + pal_idx * 4u) & (kGsVramSize - 4u);
                size_t dst = (size_t(y) * size_t(w) + size_t(x)) * 4u;
                std::memcpy(&out[dst], &vram[col_addr], 4);
            }
        }
        return out;
    }

    inline std::vector<uint8_t> decode_psmt4_to_rgba8(uint32_t tbp_bytes, uint32_t tbw_pixels,
                                                      uint32_t cbp_bytes, uint32_t w, uint32_t h) const {
        std::vector<uint8_t> out(size_t(w) * size_t(h) * 4u, 0);
        if (tbw_pixels == 0) tbw_pixels = 64u;
        const uint32_t stride_bytes = (tbw_pixels + 1u) / 2u;
        for (uint32_t y = 0; y < h; ++y) {
            for (uint32_t x = 0; x < w; ++x) {
                uint32_t idx_addr = (tbp_bytes + y * stride_bytes + (x / 2u)) & (kGsVramSize - 1u);
                uint8_t b = vram[idx_addr];
                uint32_t idx = (x & 1u) ? (b >> 4) : (b & 0x0Fu);
                uint32_t col_addr = (cbp_bytes + idx * 4u) & (kGsVramSize - 4u);
                size_t dst = (size_t(y) * size_t(w) + size_t(x)) * 4u;
                std::memcpy(&out[dst], &vram[col_addr], 4);
            }
        }
        return out;
    }

    inline GsVertex current_vertex(uint64_t xyz_val, bool with_fog) const {
        GsVertex v{};
        const int ctx = (prim >> 9) & 1;
        const int32_t ofx = int32_t(xyoffset[ctx] & 0xFFFFu);
        const int32_t ofy = int32_t((xyoffset[ctx] >> 32) & 0xFFFFu);
        const int32_t x16 = int32_t(xyz_val & 0xFFFFu) - ofx;
        const int32_t y16 = int32_t((xyz_val >> 16) & 0xFFFFu) - ofy;
        v.x = float(x16) / 16.0f;
        v.y = float(y16) / 16.0f;
        v.z = with_fog ? uint32_t((xyz_val >> 32) & 0xFFFFFFu) : uint32_t(xyz_val >> 32);
        v.r = uint8_t(rgbaq & 0xFFu);
        v.g = uint8_t((rgbaq >> 8) & 0xFFu);
        v.b = uint8_t((rgbaq >> 16) & 0xFFu);
        v.a = uint8_t((rgbaq >> 24) & 0xFFu);
        v.u = float(uv & 0x3FFFu) / 16.0f;
        v.v = float((uv >> 16) & 0x3FFFu) / 16.0f;
        uint32_t qbits = uint32_t(rgbaq >> 32);
        std::memcpy(&v.q, &qbits, 4);
        v.fog = with_fog;
        return v;
    }

    inline void kick_vertex(const GsVertex& v) {
        const auto ptype = GsPrimType(prim & 7u);
        const int ctx = (prim >> 9) & 1;
        auto make_cmd = [&](const GsVertex& a, const GsVertex& b, const GsVertex& c) {
            GsDrawCmd cmd{};
            cmd.prim = ptype;
            cmd.gouraud = (prim >> 3) & 1u;
            cmd.textured = (prim >> 4) & 1u;
            cmd.alpha_blend = (prim >> 6) & 1u;
            cmd.tex_tbp = uint32_t(tex0[ctx] & 0x3FFFu);
            cmd.tex_tbw = uint32_t((tex0[ctx] >> 14) & 0x3Fu);
            cmd.tex_psm = uint32_t((tex0[ctx] >> 20) & 0x3Fu);
            cmd.verts = {a, b, c};
            draw_list.push_back(cmd);
        };

        switch (ptype) {
            case GsPrimType::Triangle:
                vq[vq_count++] = v;
                if (vq_count == 3) {
                    make_cmd(vq[0], vq[1], vq[2]);
                    vq_count = 0;
                }
                break;
            case GsPrimType::TriangleStrip:
                vq[vq_count] = v;
                if (vq_count < 2) {
                    vq_count++;
                } else {
                    make_cmd(vq[0], vq[1], vq[2]);
                    vq[0] = vq[1];
                    vq[1] = vq[2];
                }
                break;
            case GsPrimType::TriangleFan:
                vq[vq_count] = v;
                if (vq_count < 2) {
                    vq_count++;
                } else {
                    make_cmd(vq[0], vq[1], vq[2]);
                    vq[1] = vq[2];
                }
                break;
            case GsPrimType::Sprite:
                vq[vq_count++] = v;
                if (vq_count == 2) {
                    GsVertex v1 = vq[0], v2 = vq[1];
                    GsVertex tr = v2; tr.y = v1.y; tr.v = v1.v;
                    GsVertex bl = v1; bl.y = v2.y; bl.v = v2.v;
                    make_cmd(v1, tr, v2);
                    make_cmd(v1, v2, bl);
                    vq_count = 0;
                }
                break;
            default:
                vq[0] = v;
                vq_count = 0;
                break;
        }
    }

    inline void write_reg(uint8_t reg, uint64_t val) {
        reg_writes++;
        switch (reg) {
            case 0x00: prim = val; vq_count = 0; break;
            case 0x01: rgbaq = val; break;
            case 0x02: st = val; break;
            case 0x03: uv = val; break;
            case 0x04: kick_vertex(current_vertex(val, true)); break;   // XYZF2
            case 0x05: kick_vertex(current_vertex(val, false)); break;  // XYZ2
            case 0x06: tex0[0] = val; break;
            case 0x07: tex0[1] = val; break;
            case 0x0C: (void)current_vertex(val, true); break;          // XYZF3 (no kick)
            case 0x0D: (void)current_vertex(val, false); break;         // XYZ3 (no kick)
            case 0x18: xyoffset[0] = val; break;
            case 0x19: xyoffset[1] = val; break;
            case 0x40: scissor[0] = val; break;
            case 0x41: scissor[1] = val; break;
            case 0x42: alpha[0] = val; break;
            case 0x43: alpha[1] = val; break;
            case 0x47: test[0] = val; break;
            case 0x48: test[1] = val; break;
            case 0x4C: frame[0] = val; break;
            case 0x4D: frame[1] = val; break;
            case 0x4E: zbuf[0] = val; break;
            case 0x4F: zbuf[1] = val; break;
            case 0x50: bitbltbuf = val; break;
            case 0x51: trxpos = val; break;
            case 0x52: trxreg = val; break;
            case 0x53: trxdir = val; begin_transfer(); break;
            case 0x54: write_hwreg_u64(val); break;                     // HWREG
            default: break;
        }
    }

    inline void write_priv(uint32_t addr, uint64_t val) {
        switch (addr) {
            case 0x12000000u: pmode = val; break;
            case 0x12000020u: smode2 = val; break;
            case 0x12000070u: dispfb1 = val; break;
            case 0x12000080u: display1 = val; break;
            case 0x12000090u: dispfb2 = val; break;
            case 0x120000A0u: display2 = val; break;
            case 0x120000E0u: bgcolor = val; break;
            case 0x12001000u: csr = (csr & ~val) | (val & 0x1Fu); break;
            default: break;
        }
    }

    inline uint64_t read_priv(uint32_t addr) const {
        switch (addr) {
            case 0x12000000u: return pmode;
            case 0x12000020u: return smode2;
            case 0x12000070u: return dispfb1;
            case 0x12000080u: return display1;
            case 0x12000090u: return dispfb2;
            case 0x120000A0u: return display2;
            case 0x120000E0u: return bgcolor;
            case 0x12001000u: return csr;
            default: return 0;
        }
    }
};

} // namespace hmsth
