#pragma once
#include "hmsth_ee_cpu.hpp"
#include <array>
#include <cstdint>
#include <cstdio>

namespace hmsth {

struct IopRpcBridge;


struct HleSema {
    bool used = false;
    int32_t count = 0;
    int32_t max_count = 1;
};

struct HleThread {
    bool used = false;
    uint32_t entry = 0;
    uint32_t stack = 0;
    uint32_t gp = 0;
};

struct BiosHleState {
    uint64_t syscall_count = 0;
    uint32_t last_syscall = 0;
    uint32_t heap_base = 0x00860000u;
    uint32_t heap_end = 0x01F00000u;
    uint64_t gs_imr = 0;
    std::array<uint32_t, 32> sif_regs{};
    std::array<HleSema, 64> semas{};
    std::array<HleThread, 64> threads{};
    uint32_t cur_thread = 1;
    uint32_t crt_interlaced = 0;
    IopRpcBridge* iop = nullptr;
    uint32_t crt_mode = 0;
    uint32_t crt_ffmd = 0;

    BiosHleState() {
        threads[1].used = true;
        sif_regs[4] = 0x00060000u; // SIF_STAT_SIFINIT | SIF_STAT_BOOTEND (IOP booted & ready)
    }

    inline int32_t create_sema(int32_t init_count, int32_t max_count) {
        for (int32_t i = 1; i < int32_t(semas.size()); ++i) {
            if (!semas[i].used) {
                semas[i].used = true;
                semas[i].count = init_count;
                semas[i].max_count = max_count > 0 ? max_count : 1;
                return i;
            }
        }
        return -1;
    }

    inline int32_t signal_sema(int32_t id) {
        if (id <= 0 || id >= int32_t(semas.size()) || !semas[id].used) return -1;
        if (semas[id].count < semas[id].max_count) semas[id].count++;
        return id;
    }

    inline int32_t wait_sema(int32_t id) {
        if (id <= 0 || id >= int32_t(semas.size()) || !semas[id].used) return -1;
        if (semas[id].count > 0) semas[id].count--;
        return id;
    }
};

inline void dispatch_ee_syscall(EEState& cpu, BiosHleState& hle) {
    int32_t raw = int32_t(cpu.gpr[3]); // $v1 holds syscall number
    uint32_t num = uint32_t(raw < 0 ? -raw : raw);
    hle.syscall_count++;
    hle.last_syscall = num;

    switch (num) {
        case 1: // ResetEE
            cpu.set_reg(2, 0);
            break;
        case 2: // SetGsCrt(interlaced, mode, ffmd)
            hle.crt_interlaced = uint32_t(cpu.gpr[4]);
            hle.crt_mode = uint32_t(cpu.gpr[5]);
            hle.crt_ffmd = uint32_t(cpu.gpr[6]);
            cpu.set_reg(2, 0);
            break;
        case 16: // AddIntcHandler
        case 18: // AddDmacHandler
            cpu.set_reg(2, 1);
            break;
        case 32: // CreateThread
            for (int32_t i = 2; i < int32_t(hle.threads.size()); ++i) {
                if (!hle.threads[i].used) {
                    hle.threads[i].used = true;
                    cpu.set_reg(2, i);
                    return;
                }
            }
            cpu.set_reg(2, -1);
            break;
        case 34: // StartThread
            cpu.set_reg(2, 0);
            break;
        case 35: // Exit
            cpu.running = false;
            cpu.set_reg(2, 0);
            break;
        case 47: // GetThreadId / SleepThread
            cpu.set_reg(2, int32_t(hle.cur_thread));
            break;
        case 60: // InitMainThread
            cpu.set_reg(2, int32_t(hle.heap_base));
            break;
        case 61: // InitHeap
            hle.heap_base = uint32_t(cpu.gpr[4]);
            hle.heap_end = uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]);
            cpu.set_reg(2, int32_t(hle.heap_end));
            break;
        case 62: // EndOfHeap
            cpu.set_reg(2, int32_t(hle.heap_end));
            break;
        case 64: // CreateSema
            cpu.set_reg(2, hle.create_sema(int32_t(cpu.gpr[4]), int32_t(cpu.gpr[5])));
            break;
        case 65: // DeleteSema
            if (cpu.gpr[4] > 0 && cpu.gpr[4] < int64_t(hle.semas.size())) hle.semas[cpu.gpr[4]].used = false;
            cpu.set_reg(2, 0);
            break;
        case 66: // SignalSema
            cpu.set_reg(2, hle.signal_sema(int32_t(cpu.gpr[4])));
            break;
        case 68: // WaitSema
            cpu.set_reg(2, hle.wait_sema(int32_t(cpu.gpr[4])));
            break;
        case 100: // FlushCache
            cpu.set_reg(2, 0);
            break;
        case 112: // GsGetIMR
            cpu.set_reg(2, int64_t(hle.gs_imr));
            break;
        case 113: // GsPutIMR
            hle.gs_imr = uint64_t(cpu.gpr[4]);
            cpu.set_reg(2, int64_t(hle.gs_imr));
            break;
        case 118: // SifDmaStat
            cpu.set_reg(2, -1); // DMA finished immediately
            break;
        case 119: // SifSetDma
            cpu.set_reg(2, 1);
            break;
        case 120: // SifSetDChain
            cpu.set_reg(2, 0);
            break;
        case 121: { // SifSetReg(reg, val)
            uint32_t r = uint32_t(cpu.gpr[4]) & 31u;
            hle.sif_regs[r] = uint32_t(cpu.gpr[5]);
            cpu.set_reg(2, 0);
            break;
        }
        case 122: { // SifGetReg(reg)
            uint32_t r = uint32_t(cpu.gpr[4]) & 31u;
            uint32_t v = hle.sif_regs[r];
            if (r == 4u) v |= 0x00060000u; // SIF_STAT_SIFINIT | SIF_STAT_BOOTEND
            cpu.set_reg(2, int32_t(v));
            break;
        }
        case 123: // SifStopDma
            cpu.set_reg(2, 0);
            break;
        default:
            cpu.set_reg(2, 0); // Safe clean-room default return
            break;
    }
}

} // namespace hmsth
