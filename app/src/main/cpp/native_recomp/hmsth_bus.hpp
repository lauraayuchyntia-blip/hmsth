#pragma once
#include "hmsth_ee_cpu.hpp"
#include "hmsth_dma_gif.hpp"
#include "hmsth_gs_core.hpp"
#include <array>
#include <cstdint>
#include <cstring>

namespace hmsth {

constexpr uint32_t kScratchpadSize = 16u * 1024u; // 16 KB EE Scratchpad @ 0x70000000

struct HmsthBus {
    EEState cpu;
    DmacState dmac;
    GifDecoder gif;
    GsState gs;
    std::array<uint8_t, kScratchpadSize> scratchpad{};

    // Minimal INTC & timer registers
    uint32_t intc_stat = 0;
    uint32_t intc_mask = 0;
    std::array<uint32_t, 4> timer_count{};
    std::array<uint32_t, 4> timer_mode{};

    HmsthBus() { attach(); }

    void attach() {
        cpu.mmio_ctx = this;
        cpu.mmio_read32 = &HmsthBus::hook_read_u32;
        cpu.mmio_write32 = &HmsthBus::hook_write_u32;
        cpu.mmio_write64 = &HmsthBus::hook_write_u64;
    }

    static uint32_t hook_read_u32(void* ctx, uint32_t addr) {
        return static_cast<HmsthBus*>(ctx)->read_u32_mmio(addr);
    }
    static void hook_write_u32(void* ctx, uint32_t addr, uint32_t val) {
        static_cast<HmsthBus*>(ctx)->write_u32_mmio(addr, val);
    }
    static void hook_write_u64(void* ctx, uint32_t addr, uint64_t val) {
        static_cast<HmsthBus*>(ctx)->write_u64_mmio(addr, val);
    }

    inline bool is_scratchpad(uint32_t addr) const {
        return addr >= 0x70000000u && addr < 0x70004000u;
    }

    inline uint32_t read_u32_mmio(uint32_t addr) const {
        if (is_scratchpad(addr)) {
            uint32_t v; std::memcpy(&v, &scratchpad[addr & 0x3FFCu], 4); return v;
        }
        if (addr == 0x1000F000u) return intc_stat;
        if (addr == 0x1000F010u) return intc_mask;
        if (addr >= 0x10000000u && addr < 0x10002000u) {
            uint32_t idx = (addr >> 11) & 3u;
            return ((addr & 0xFFu) == 0x10u) ? timer_mode[idx] : timer_count[idx];
        }
        if (addr == 0x1000E000u) return dmac.ctrl;
        if (addr == 0x1000E010u) return dmac.stat;
        if (addr == 0x1000E020u) return dmac.pcr;
        if (addr >= 0x10008000u && addr < 0x1000E000u) {
            int idx = dmac.channel_for_addr(addr);
            if (idx >= 0) {
                uint32_t off = addr & 0xFFu;
                const auto& c = dmac.ch[idx];
                if (off == 0x00) return c.chcr;
                if (off == 0x10) return c.madr;
                if (off == 0x20) return c.qwc;
                if (off == 0x30) return c.tadr;
            }
            return 0;
        }
        if (addr >= 0x12000000u && addr < 0x12002000u) {
            return uint32_t(gs.read_priv(addr & ~7u) >> ((addr & 4u) ? 32 : 0));
        }
        uint32_t v; std::memcpy(&v, &cpu.ram[cpu.phys(addr)], 4); return v;
    }

    inline void write_u32_mmio(uint32_t addr, uint32_t val) {
        if (is_scratchpad(addr)) {
            std::memcpy(&scratchpad[addr & 0x3FFCu], &val, 4);
            return;
        }
        if (addr == 0x1000F000u) { intc_stat &= ~val; return; }
        if (addr == 0x1000F010u) { intc_mask ^= val; return; }
        if (addr >= 0x10000000u && addr < 0x10002000u) {
            uint32_t idx = (addr >> 11) & 3u;
            if ((addr & 0xFFu) == 0x10u) timer_mode[idx] = val;
            else timer_count[idx] = val;
            return;
        }
        if (addr >= 0x10008000u && addr < 0x1000E030u) {
            dmac.write_u32(addr, val, cpu, gif, gs);
            return;
        }
        if (addr >= 0x12000000u && addr < 0x12002000u) {
            uint64_t cur = gs.read_priv(addr & ~7u);
            if (addr & 4u) cur = (cur & 0xFFFFFFFFull) | (uint64_t(val) << 32);
            else cur = (cur & 0xFFFFFFFF00000000ull) | val;
            gs.write_priv(addr & ~7u, cur);
            return;
        }
        std::memcpy(&cpu.ram[cpu.phys(addr)], &val, 4);
    }

    inline void write_u64_mmio(uint32_t addr, uint64_t val) {
        if (addr >= 0x12000000u && addr < 0x12002000u) {
            gs.write_priv(addr & ~7u, val);
            return;
        }
        if (is_scratchpad(addr)) {
            std::memcpy(&scratchpad[addr & 0x3FF8u], &val, 8);
            return;
        }
        std::memcpy(&cpu.ram[cpu.phys(addr)], &val, 8);
    }

    // Direct convenience APIs
    inline uint32_t read_u32(uint32_t addr) const { return read_u32_mmio(addr); }
    inline void write_u32(uint32_t addr, uint32_t val) { write_u32_mmio(addr, val); }
    inline void write_u64(uint32_t addr, uint64_t val) { write_u64_mmio(addr, val); }
};

} // namespace hmsth
