#pragma once
#include "hmsth_ee_cpu.hpp"
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

namespace hmsth {

struct ElfLoadResult {
    bool ok = false;
    uint32_t entry = 0;
    uint32_t segments_loaded = 0;
    uint32_t bss_end = 0;
    std::string error;
};

inline ElfLoadResult load_ps2_elf(EEState& cpu, const std::vector<uint8_t>& elf) {
    ElfLoadResult res;
    if (elf.size() < 52 || std::memcmp(elf.data(), "\x7F" "ELF", 4) != 0) {
        res.error = "Bukan file ELF32 valid";
        return res;
    }
    uint32_t e_entry = 0, e_phoff = 0;
    uint16_t e_phentsize = 0, e_phnum = 0;
    std::memcpy(&e_entry, &elf[24], 4);
    std::memcpy(&e_phoff, &elf[28], 4);
    std::memcpy(&e_phentsize, &elf[42], 2);
    std::memcpy(&e_phnum, &elf[44], 2);

    for (uint16_t i = 0; i < e_phnum; ++i) {
        size_t off = e_phoff + static_cast<size_t>(i) * e_phentsize;
        if (off + 32 > elf.size()) break;
        uint32_t p_type, p_offset, p_vaddr, p_paddr, p_filesz, p_memsz;
        std::memcpy(&p_type, &elf[off + 0], 4);
        std::memcpy(&p_offset, &elf[off + 4], 4);
        std::memcpy(&p_vaddr, &elf[off + 8], 4);
        std::memcpy(&p_paddr, &elf[off + 12], 4);
        std::memcpy(&p_filesz, &elf[off + 16], 4);
        std::memcpy(&p_memsz, &elf[off + 20], 4);
        if (p_type != 1) continue; // PT_LOAD
        if (p_offset + p_filesz > elf.size()) {
            res.error = "Segmen PT_LOAD melebihi ukuran file";
            return res;
        }
        uint32_t base = cpu.phys(p_vaddr);
        if (base + p_memsz > cpu.ram.size()) {
            res.error = "Segmen PT_LOAD melebihi RAM 32MB";
            return res;
        }
        std::memcpy(&cpu.ram[base], &elf[p_offset], p_filesz);
        if (p_memsz > p_filesz) {
            std::memset(&cpu.ram[base + p_filesz], 0, p_memsz - p_filesz);
        }
        if (p_vaddr + p_memsz > res.bss_end) res.bss_end = p_vaddr + p_memsz;
        res.segments_loaded++;
    }
    res.entry = e_entry;
    cpu.pc = e_entry;
    cpu.next_pc = e_entry + 4;
    res.ok = (res.segments_loaded > 0);
    return res;
}

} // namespace hmsth
