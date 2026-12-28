#pragma once
#include "hmsth_ee_cpu.hpp"
#include "hmsth_elf_loader.hpp"
#include <cstdint>
#include <cstring>
#include <string>
#include <unordered_map>
#include <vector>

namespace hmsth {

struct OverlayEntry {
    std::string name;
    std::vector<uint8_t> data;
    bool loaded_as_elf = false;
    uint32_t entry_pc = 0;
};

struct OverlayRegistry {
    std::unordered_map<std::string, OverlayEntry> files;
    uint32_t elf_overlays_loaded = 0;

    inline void register_file(const std::string& name, const uint8_t* data, size_t size) {
        if (name.empty() || !data || size == 0) return;
        OverlayEntry e;
        e.name = name;
        e.data.assign(data, data + size);
        files[name] = std::move(e);
    }

    inline bool has_file(const std::string& name) const {
        return files.find(name) != files.end();
    }

    inline const std::vector<uint8_t>* get_file(const std::string& name) const {
        auto it = files.find(name);
        return (it != files.end()) ? &it->second.data : nullptr;
    }

    // Attempts to load an embedded standalone ELF32 overlay (e.g. from EVENT/EVTMSG*.HDA)
    // directly into EE RAM without clobbering the main executable PC unless requested.
    inline ElfLoadResult load_elf_overlay(EEState& cpu, const uint8_t* data, size_t size,
                                          bool update_pc = false) {
        const uint32_t saved_pc = cpu.pc;
        const uint32_t saved_npc = cpu.next_pc;
        std::vector<uint8_t> buf(data, data + size);
        auto res = load_ps2_elf(cpu, buf);
        if (!update_pc) {
            cpu.pc = saved_pc;
            cpu.next_pc = saved_npc;
        }
        if (res.ok) elf_overlays_loaded++;
        return res;
    }

    // Scans a container buffer for standalone ver=1 header entries:
    // (u32 ver==1, u32 dec_size, u32 comp_size, u32 unk==0).
    // Returns list of (offset, dec_size, comp_size) headers.
    static inline std::vector<std::tuple<uint32_t, uint32_t, uint32_t>> scan_ver1_headers(
        const uint8_t* data, size_t size) {
        std::vector<std::tuple<uint32_t, uint32_t, uint32_t>> out;
        if (!data || size < 16) return out;
        for (size_t off = 0; off + 16 <= size; off += 16) {
            uint32_t ver = 0, dec_sz = 0, comp_sz = 0, unk = 0;
            std::memcpy(&ver, data + off + 0, 4);
            std::memcpy(&dec_sz, data + off + 4, 4);
            std::memcpy(&comp_sz, data + off + 8, 4);
            std::memcpy(&unk, data + off + 12, 4);
            if (ver == 1u && unk == 0u && comp_sz > 0 && off + 16 + comp_sz <= size &&
                dec_sz <= 16u * 1024u * 1024u && dec_sz >= comp_sz / 2u) {
                out.emplace_back(uint32_t(off), dec_sz, comp_sz);
            }
        }
        return out;
    }
};

} // namespace hmsth
