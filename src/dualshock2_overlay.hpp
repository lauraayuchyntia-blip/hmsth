#pragma once
#include <cstdint>

namespace hmsth {

// Standard PS2 DualShock 2 active-low button mask (0 = pressed, 1 = released).
enum Ps2PadButton : uint16_t {
    PAD_SELECT   = 1u << 0,
    PAD_L3       = 1u << 1,
    PAD_R3       = 1u << 2,
    PAD_START    = 1u << 3,
    PAD_UP       = 1u << 4,
    PAD_RIGHT    = 1u << 5,
    PAD_DOWN     = 1u << 6,
    PAD_LEFT     = 1u << 7,
    PAD_L2       = 1u << 8,
    PAD_R2       = 1u << 9,
    PAD_L1       = 1u << 10,
    PAD_R1       = 1u << 11,
    PAD_TRIANGLE = 1u << 12,
    PAD_CIRCLE   = 1u << 13,
    PAD_CROSS    = 1u << 14,
    PAD_SQUARE   = 1u << 15,
};

struct Ps2PadState {
    uint16_t buttonsActiveLow = 0xFFFF;
    uint8_t lx = 0x80;
    uint8_t ly = 0x80;
    uint8_t rx = 0x80;
    uint8_t ry = 0x80;

    void setPressed(Ps2PadButton btn, bool pressed) {
        if (pressed) {
            buttonsActiveLow &= static_cast<uint16_t>(~btn);
        } else {
            buttonsActiveLow |= static_cast<uint16_t>(btn);
        }
    }
};

struct OverlayButtonSpec {
    const char* id;
    const char* label;
    Ps2PadButton bit;
    float normX;      // 0.0 .. 1.0 screen width
    float normY;      // 0.0 .. 1.0 screen height
    float baseSizeDp; // Reference size at 240p virtual height
    uint32_t argbFill;   // 8-digit #AARRGGBB (preserves alpha)
    uint32_t argbStroke; // 8-digit #AARRGGBB
};

// Shared 1:1 scaling formula used in BOTH settings preview and in-game overlay.
inline float computeOverlayScale(float globalScale, float viewHeightPx) {
    return globalScale * (viewHeightPx / 240.0f);
}

// Default calm translucent DualShock 2 layout for 1640x720 landscape (Infinix Hot 9 Play).
static constexpr OverlayButtonSpec kDefaultDualShock2Layout[] = {
    // Shoulders
    {"L2", "L2", PAD_L2, 0.08f, 0.14f, 20.0f, 0x661C1F26u, 0xCC9EA7B3u},
    {"L1", "L1", PAD_L1, 0.08f, 0.28f, 20.0f, 0x661C1F26u, 0xCC9EA7B3u},
    {"R2", "R2", PAD_R2, 0.92f, 0.14f, 20.0f, 0x661C1F26u, 0xCC9EA7B3u},
    {"R1", "R1", PAD_R1, 0.92f, 0.28f, 20.0f, 0x661C1F26u, 0xCC9EA7B3u},

    // D-Pad (top-center-left secondary when analog stick is primary)
    {"UP",    "U", PAD_UP,    0.20f, 0.44f, 15.0f, 0x551C1F26u, 0xBB9EA7B3u},
    {"DOWN",  "D", PAD_DOWN,  0.20f, 0.62f, 15.0f, 0x551C1F26u, 0xBB9EA7B3u},
    {"LEFT",  "L", PAD_LEFT,  0.14f, 0.53f, 15.0f, 0x551C1F26u, 0xBB9EA7B3u},
    {"RIGHT", "R", PAD_RIGHT, 0.26f, 0.53f, 15.0f, 0x551C1F26u, 0xBB9EA7B3u},

    // Face buttons
    {"TRI", "△", PAD_TRIANGLE, 0.85f, 0.52f, 18.0f, 0x661C1F26u, 0xCC5BC898u},
    {"CIR", "○", PAD_CIRCLE,   0.92f, 0.66f, 18.0f, 0x661C1F26u, 0xCCE57373u},
    {"CRO", "×", PAD_CROSS,    0.85f, 0.80f, 18.0f, 0x661C1F26u, 0xCC64B5F6u},
    {"SQU", "□", PAD_SQUARE,   0.78f, 0.66f, 18.0f, 0x661C1F26u, 0xCCCE93D8u},

    // System buttons
    {"SEL", "SEL", PAD_SELECT, 0.43f, 0.88f, 14.0f, 0x661C1F26u, 0xCC9EA7B3u},
    {"STA", "STR", PAD_START,  0.57f, 0.88f, 14.0f, 0x661C1F26u, 0xCC9EA7B3u},
};

} // namespace hmsth
