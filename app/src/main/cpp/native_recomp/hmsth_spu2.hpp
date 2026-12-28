#pragma once
#include <algorithm>
#include <array>
#include <cstdint>
#include <cstring>

namespace hmsth {

constexpr uint32_t kSpu2Voices = 48u;
constexpr uint32_t kSpu2SampleRate = 48000u;
constexpr uint32_t kSpu2RamSize = 2u * 1024u * 1024u; // 2 MB SPU2 sound RAM

struct Spu2Voice {
    int16_t vol_l = 0x3FFF;
    int16_t vol_r = 0x3FFF;
    uint16_t pitch = 0x1000u;
    uint32_t start_addr = 0;
    uint32_t cur_addr = 0;
    int32_t hist1 = 0;
    int32_t hist2 = 0;
    int16_t pcm_buf[28]{};
    uint32_t pcm_pos = 28;
    bool active = false;
    bool end_after_block = false;
};

struct Spu2State {
    std::array<Spu2Voice, kSpu2Voices> voices{};
    std::array<uint8_t, kSpu2RamSize> ram{};
    uint32_t core_attr[2]{};
    uint64_t frames_mixed = 0;

    // Standard PlayStation ADPCM predictor filter coefficients (fixed-point /64)
    static constexpr int32_t kFilter0[5] = {0, 60, 115, 98, 122};
    static constexpr int32_t kFilter1[5] = {0, 0, -52, -55, -60};

    // Decodes one 16-byte Sony PS2 ADPCM block into 28 int16 PCM samples.
    // Returns false if the block flags indicate end-of-stream (bit 0 = end, bit 1 = loop).
    static inline bool decode_adpcm_block(const uint8_t block[16], int16_t out28[28],
                                          int32_t& hist1, int32_t& hist2) {
        const uint8_t shift = block[0] & 0x0Fu;
        const uint8_t pred = uint8_t((block[0] >> 4) & 0x0Fu);
        const uint8_t flags = block[1];
        const int32_t f0 = (pred < 5) ? kFilter0[pred] : 0;
        const int32_t f1 = (pred < 5) ? kFilter1[pred] : 0;
        const int eff_shift = (shift <= 12) ? shift : 9;

        for (int i = 0; i < 28; ++i) {
            uint8_t byte = block[2 + (i >> 1)];
            int32_t nibble = (i & 1) ? (byte >> 4) : (byte & 0x0Fu);
            if (nibble & 8) nibble -= 16; // Sign-extend 4-bit signed nibble
            int32_t sample = (nibble << 12) >> eff_shift;
            sample += (hist1 * f0 + hist2 * f1) >> 6;
            sample = std::clamp(sample, -32768, 32767);
            hist2 = hist1;
            hist1 = sample;
            out28[i] = int16_t(sample);
        }
        return (flags & 0x01u) == 0;
    }

    inline void key_on(int core, uint32_t mask) {
        const int base = (core & 1) * 24;
        for (int i = 0; i < 24; ++i) {
            if (mask & (1u << i)) {
                auto& v = voices[base + i];
                v.active = true;
                v.cur_addr = v.start_addr & (kSpu2RamSize - 16u);
                v.hist1 = 0;
                v.hist2 = 0;
                v.pcm_pos = 28;
                v.end_after_block = false;
            }
        }
    }

    inline void key_off(int core, uint32_t mask) {
        const int base = (core & 1) * 24;
        for (int i = 0; i < 24; ++i) {
            if (mask & (1u << i)) voices[base + i].active = false;
        }
    }

    // Mixes N stereo int16 PCM frames from active ADPCM voices
    inline void mix_stereo(int16_t* out_interleaved, uint32_t frames) {
        for (uint32_t f = 0; f < frames; ++f) {
            int32_t acc_l = 0;
            int32_t acc_r = 0;
            for (auto& v : voices) {
                if (!v.active) continue;
                if (v.pcm_pos >= 28) {
                    if (v.end_after_block) { v.active = false; continue; }
                    bool cont = decode_adpcm_block(&ram[v.cur_addr & (kSpu2RamSize - 16u)],
                                                   v.pcm_buf, v.hist1, v.hist2);
                    v.cur_addr = (v.cur_addr + 16u) & (kSpu2RamSize - 16u);
                    v.pcm_pos = 0;
                    if (!cont) v.end_after_block = true;
                }
                int32_t s = v.pcm_buf[v.pcm_pos++];
                acc_l += (s * v.vol_l) >> 14;
                acc_r += (s * v.vol_r) >> 14;
            }
            out_interleaved[f * 2u + 0u] = int16_t(std::clamp(acc_l, -32768, 32767));
            out_interleaved[f * 2u + 1u] = int16_t(std::clamp(acc_r, -32768, 32767));
        }
        frames_mixed += frames;
    }
};

} // namespace hmsth
