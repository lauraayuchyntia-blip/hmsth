#include "hmsth_recomp_funcs.hpp"

namespace hmsth {
void fn_00116ec8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00116ec8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00116ec8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00116ec8u || pending_tgt >= 0x00116eccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00116f00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00116f00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00116f00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00116f00u || pending_tgt >= 0x00116f04u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117130(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117130u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117130u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117130u || pending_tgt >= 0x00117134u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117230(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117230u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117230u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117230u || pending_tgt >= 0x00117234u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117410(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117410u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117410u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117410u || pending_tgt >= 0x00117414u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117638(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117638u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117638u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117638u || pending_tgt >= 0x0011763cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001177b8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001177b8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001177b8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001177b8u || pending_tgt >= 0x001177bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117938(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117938u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117938u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117938u || pending_tgt >= 0x0011793cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001179f8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001179f8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001179f8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001179f8u || pending_tgt >= 0x001179fcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117a68(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117a68u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117a68u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117a68u || pending_tgt >= 0x00117a6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117aa8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117aa8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117aa8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            case 0x00117aacu: cpu.set_reg(12, int32_t(0x00230000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117aa8u || pending_tgt >= 0x00117ab0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117b38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117b38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117b38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117b38u || pending_tgt >= 0x00117b3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117b98(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117b98u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117b98u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117b98u || pending_tgt >= 0x00117b9cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117bf8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117bf8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117bf8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00117bfcu: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117bf8u || pending_tgt >= 0x00117c00u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117c60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117c60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117c60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117c60u || pending_tgt >= 0x00117c64u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117ce0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117ce0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117ce0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00117ce4u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117ce0u || pending_tgt >= 0x00117ce8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117d48(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117d48u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117d48u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117d48u || pending_tgt >= 0x00117d4cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117eb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117eb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117eb0u: cpu.set_reg(7, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            case 0x00117eb4u: cpu.set_reg(8, cpu.gpr[5] | cpu.gpr[7]); break; // OR
            case 0x00117eb8u: cpu.set_reg(2, cpu.gpr[8] & 0x0007u); break; // ANDI
            case 0x00117ebcu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00117fa0u; break; // BNE
            case 0x00117ec0u: cpu.set_reg(3, cpu.gpr[7] + cpu.gpr[0]); break; // DADDU
            case 0x00117ec4u: cpu.set_reg(2, cpu.gpr[8] & 0x000fu); break; // ANDI
            case 0x00117ec8u: cpu.set_reg(9, int32_t(0x01010000u)); break; // LUI
            case 0x00117eccu: cpu.set_reg(9, cpu.gpr[9] | 0x0101u); break; // ORI
            case 0x00117ed0u: cpu.set_reg(9, int64_t(uint64_t(cpu.gpr[9]) << 16)); break; // DSLL
            case 0x00117ed4u: cpu.set_reg(9, cpu.gpr[9] | 0x0101u); break; // ORI
            case 0x00117ed8u: cpu.set_reg(9, int64_t(uint64_t(cpu.gpr[9]) << 16)); break; // DSLL
            case 0x00117edcu: cpu.set_reg(9, cpu.gpr[9] | 0x0101u); break; // ORI
            case 0x00117ee0u: cpu.set_reg(4, int32_t(0x80800000u)); break; // LUI
            case 0x00117ee4u: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00117ee8u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[4]) << 16)); break; // DSLL
            case 0x00117eecu: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00117ef0u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[4]) << 16)); break; // DSLL
            case 0x00117ef4u: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00117ef8u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00117f60u; break; // BNE
            case 0x00117efcu: cpu.set_reg(10, int64_t(cpu.read_u64((uint32_t(cpu.gpr[5]) + (0)) & ~7u))); break; // LD
            case 0x00117f00u: cpu.set_reg128(10, cpu.gpr[9], cpu.gpr[9]); break; // PCPYLD
            case 0x00117f04u: cpu.read_q128(uint32_t(cpu.gpr[5]) + (0), 9); break; // LQ
            case 0x00117f08u: cpu.set_reg128(8, cpu.gpr[4], cpu.gpr[4]); break; // PCPYLD
            case 0x00117f0cu: cpu.set_reg128(2, cpu.gpr[9] + cpu.gpr[10], cpu.gpr_hi[9] + cpu.gpr_hi[10]); /* mmi0 sa=9 */ break; // MMI0
            case 0x00117f10u: cpu.set_reg128(3, ~(cpu.gpr[0] | cpu.gpr[9]), ~(cpu.gpr_hi[0] | cpu.gpr_hi[9])); break; // PNOR
            case 0x00117f14u: cpu.set_reg128(2, cpu.gpr[2] & cpu.gpr[3], cpu.gpr_hi[2] & cpu.gpr_hi[3]); break; // PAND
            case 0x00117f18u: cpu.set_reg128(2, cpu.gpr[2] & cpu.gpr[8], cpu.gpr_hi[2] & cpu.gpr_hi[8]); break; // PAND
            case 0x00117f1cu: cpu.set_reg128(4, cpu.gpr_hi[2], cpu.gpr_hi[9]); break; // PCPYUD
            case 0x00117f20u: cpu.set_reg(3, cpu.gpr[2] | cpu.gpr[4]); break; // OR
            case 0x00117f24u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00117f9cu; break; // BNE
            case 0x00117f28u: cpu.set_reg(6, cpu.gpr[7] + cpu.gpr[0]); break; // DADDU
            case 0x00117f2cu: cpu.write_q128(uint32_t(cpu.gpr[6]) + (0), 9); break; // SQ
            case 0x00117f30u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (16))); break; // ADDIU
            case 0x00117f34u: cpu.read_q128(uint32_t(cpu.gpr[5]) + (0), 9); break; // LQ
            case 0x00117f38u: cpu.set_reg128(2, cpu.gpr[9] + cpu.gpr[10], cpu.gpr_hi[9] + cpu.gpr_hi[10]); /* mmi0 sa=9 */ break; // MMI0
            case 0x00117f3cu: cpu.set_reg128(3, ~(cpu.gpr[0] | cpu.gpr[9]), ~(cpu.gpr_hi[0] | cpu.gpr_hi[9])); break; // PNOR
            case 0x00117f40u: cpu.set_reg128(2, cpu.gpr[2] & cpu.gpr[3], cpu.gpr_hi[2] & cpu.gpr_hi[3]); break; // PAND
            case 0x00117f44u: cpu.set_reg128(2, cpu.gpr[2] & cpu.gpr[8], cpu.gpr_hi[2] & cpu.gpr_hi[8]); break; // PAND
            case 0x00117f48u: cpu.set_reg128(4, cpu.gpr_hi[2], cpu.gpr_hi[9]); break; // PCPYUD
            case 0x00117f4cu: cpu.set_reg(3, cpu.gpr[2] | cpu.gpr[4]); break; // OR
            case 0x00117f50u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00117f2cu; break; // BEQ
            case 0x00117f54u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (16))); break; // ADDIU
            case 0x00117f58u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00117fa0u; break; // BEQ
            case 0x00117f5cu: cpu.set_reg(3, cpu.gpr[6] + cpu.gpr[0]); break; // DADDU
            case 0x00117f60u: cpu.set_reg(2, cpu.gpr[10] - cpu.gpr[9]); break; // DSUBU
            case 0x00117f64u: cpu.set_reg(3, ~(cpu.gpr[0] | cpu.gpr[10])); break; // NOR
            case 0x00117f68u: cpu.set_reg(2, cpu.gpr[2] & cpu.gpr[3]); break; // AND
            case 0x00117f6cu: cpu.set_reg(2, cpu.gpr[2] & cpu.gpr[4]); break; // AND
            case 0x00117f70u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00117f9cu; break; // BNE
            case 0x00117f74u: cpu.set_reg(6, cpu.gpr[7] + cpu.gpr[0]); break; // DADDU
            case 0x00117f78u: cpu.write_u64((uint32_t(cpu.gpr[6]) + (0)) & ~7u, uint64_t(cpu.gpr[10])); break; // SD
            case 0x00117f7cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (8))); break; // ADDIU
            case 0x00117f80u: cpu.set_reg(10, int64_t(cpu.read_u64((uint32_t(cpu.gpr[5]) + (0)) & ~7u))); break; // LD
            case 0x00117f84u: cpu.set_reg(2, ~(cpu.gpr[0] | cpu.gpr[10])); break; // NOR
            case 0x00117f88u: cpu.set_reg(3, cpu.gpr[10] - cpu.gpr[9]); break; // DSUBU
            case 0x00117f8cu: cpu.set_reg(3, cpu.gpr[3] & cpu.gpr[2]); break; // AND
            case 0x00117f90u: cpu.set_reg(3, cpu.gpr[3] & cpu.gpr[4]); break; // AND
            case 0x00117f94u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00117f78u; break; // BEQ
            case 0x00117f98u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (8))); break; // ADDIU
            case 0x00117f9cu: cpu.set_reg(3, cpu.gpr[6] + cpu.gpr[0]); break; // DADDU
            case 0x00117fa0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[5]) + (0))); break; // LBU
            case 0x00117fa4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (1))); break; // ADDIU
            case 0x00117fa8u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[2])); break; // SB
            case 0x00117facu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 24)); break; // SLL
            case 0x00117fb0u: /* nop */ break; // NOP
            case 0x00117fb4u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00117fa0u; break; // BNE
            case 0x00117fb8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (1))); break; // ADDIU
            case 0x00117fbcu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00117fc0u: cpu.set_reg(2, cpu.gpr[7] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117eb0u || pending_tgt >= 0x00117fc4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00117fc8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00117fc8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00117fc8u: cpu.set_reg(2, cpu.gpr[4] & 0x0007u); break; // ANDI
            case 0x00117fccu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001180dcu; break; // BNE
            case 0x00117fd0u: cpu.set_reg(7, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            case 0x00117fd4u: cpu.set_reg(3, cpu.gpr[4] & 0x000fu); break; // ANDI
            case 0x00117fd8u: cpu.set_reg(2, int32_t(0x01010000u)); break; // LUI
            case 0x00117fdcu: cpu.set_reg(2, cpu.gpr[2] | 0x0101u); break; // ORI
            case 0x00117fe0u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << 16)); break; // DSLL
            case 0x00117fe4u: cpu.set_reg(2, cpu.gpr[2] | 0x0101u); break; // ORI
            case 0x00117fe8u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << 16)); break; // DSLL
            case 0x00117fecu: cpu.set_reg(2, cpu.gpr[2] | 0x0101u); break; // ORI
            case 0x00117ff0u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0011806cu; break; // BNE
            case 0x00117ff4u: cpu.set_reg(5, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            case 0x00117ff8u: cpu.read_q128(uint32_t(cpu.gpr[5]) + (0), 3); break; // LQ
            case 0x00117ffcu: cpu.set_reg128(8, cpu.gpr[2], cpu.gpr[2]); break; // PCPYLD
            case 0x00118000u: cpu.set_reg(4, int32_t(0x80800000u)); break; // LUI
            case 0x00118004u: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00118008u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[4]) << 16)); break; // DSLL
            case 0x0011800cu: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00118010u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[4]) << 16)); break; // DSLL
            case 0x00118014u: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00118018u: cpu.set_reg128(2, cpu.gpr[3] + cpu.gpr[8], cpu.gpr_hi[3] + cpu.gpr_hi[8]); /* mmi0 sa=9 */ break; // MMI0
            case 0x0011801cu: cpu.set_reg128(3, ~(cpu.gpr[0] | cpu.gpr[3]), ~(cpu.gpr_hi[0] | cpu.gpr_hi[3])); break; // PNOR
            case 0x00118020u: cpu.set_reg128(9, cpu.gpr[4], cpu.gpr[4]); break; // PCPYLD
            case 0x00118024u: cpu.set_reg128(2, cpu.gpr[2] & cpu.gpr[3], cpu.gpr_hi[2] & cpu.gpr_hi[3]); break; // PAND
            case 0x00118028u: cpu.set_reg128(2, cpu.gpr[2] & cpu.gpr[9], cpu.gpr_hi[2] & cpu.gpr_hi[9]); break; // PAND
            case 0x0011802cu: cpu.set_reg128(3, cpu.gpr_hi[2], cpu.gpr_hi[8]); break; // PCPYUD
            case 0x00118030u: cpu.set_reg(6, cpu.gpr[3] | cpu.gpr[2]); break; // OR
            case 0x00118034u: if (cpu.gpr[6] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001180dcu; break; // BNE
            case 0x00118038u: cpu.set_reg(4, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x0011803cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (16))); break; // ADDIU
            case 0x00118040u: cpu.read_q128(uint32_t(cpu.gpr[5]) + (0), 2); break; // LQ
            case 0x00118044u: cpu.set_reg128(3, ~(cpu.gpr[0] | cpu.gpr[2]), ~(cpu.gpr_hi[0] | cpu.gpr_hi[2])); break; // PNOR
            case 0x00118048u: cpu.set_reg128(2, cpu.gpr[2] + cpu.gpr[8], cpu.gpr_hi[2] + cpu.gpr_hi[8]); /* mmi0 sa=9 */ break; // MMI0
            case 0x0011804cu: cpu.set_reg128(2, cpu.gpr[2] & cpu.gpr[3], cpu.gpr_hi[2] & cpu.gpr_hi[3]); break; // PAND
            case 0x00118050u: cpu.set_reg128(4, cpu.gpr[2] & cpu.gpr[9], cpu.gpr_hi[2] & cpu.gpr_hi[9]); break; // PAND
            case 0x00118054u: cpu.set_reg128(3, cpu.gpr_hi[4], cpu.gpr_hi[6]); break; // PCPYUD
            case 0x00118058u: cpu.set_reg(3, cpu.gpr[3] | cpu.gpr[4]); break; // OR
            case 0x0011805cu: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00118040u; break; // BEQ
            case 0x00118060u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (16))); break; // ADDIU
            case 0x00118064u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001180dcu; break; // BEQ
            case 0x00118068u: cpu.set_reg(4, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x0011806cu: cpu.set_reg(3, int64_t(cpu.read_u64((uint32_t(cpu.gpr[5]) + (0)) & ~7u))); break; // LD
            case 0x00118070u: cpu.set_reg(4, int32_t(0x80800000u)); break; // LUI
            case 0x00118074u: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00118078u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[4]) << 16)); break; // DSLL
            case 0x0011807cu: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00118080u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[4]) << 16)); break; // DSLL
            case 0x00118084u: cpu.set_reg(4, cpu.gpr[4] | 0x8080u); break; // ORI
            case 0x00118088u: cpu.set_reg(2, cpu.gpr[3] - cpu.gpr[2]); break; // DSUBU
            case 0x0011808cu: cpu.set_reg(3, ~(cpu.gpr[0] | cpu.gpr[3])); break; // NOR
            case 0x00118090u: cpu.set_reg(2, cpu.gpr[2] & cpu.gpr[3]); break; // AND
            case 0x00118094u: cpu.set_reg(2, cpu.gpr[2] & cpu.gpr[4]); break; // AND
            case 0x00118098u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001180dcu; break; // BNE
            case 0x0011809cu: cpu.set_reg(4, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x001180a0u: cpu.set_reg(6, int32_t(0x01010000u)); break; // LUI
            case 0x001180a4u: cpu.set_reg(6, cpu.gpr[6] | 0x0101u); break; // ORI
            case 0x001180a8u: cpu.set_reg(6, int64_t(uint64_t(cpu.gpr[6]) << 16)); break; // DSLL
            case 0x001180acu: cpu.set_reg(6, cpu.gpr[6] | 0x0101u); break; // ORI
            case 0x001180b0u: cpu.set_reg(6, int64_t(uint64_t(cpu.gpr[6]) << 16)); break; // DSLL
            case 0x001180b4u: cpu.set_reg(6, cpu.gpr[6] | 0x0101u); break; // ORI
            case 0x001180b8u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (8))); break; // ADDIU
            case 0x001180bcu: cpu.set_reg(2, int64_t(cpu.read_u64((uint32_t(cpu.gpr[5]) + (0)) & ~7u))); break; // LD
            case 0x001180c0u: cpu.set_reg(3, ~(cpu.gpr[0] | cpu.gpr[2])); break; // NOR
            case 0x001180c4u: cpu.set_reg(2, cpu.gpr[2] - cpu.gpr[6]); break; // DSUBU
            case 0x001180c8u: cpu.set_reg(2, cpu.gpr[2] & cpu.gpr[3]); break; // AND
            case 0x001180ccu: cpu.set_reg(2, cpu.gpr[2] & cpu.gpr[4]); break; // AND
            case 0x001180d0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001180bcu; break; // BEQ
            case 0x001180d4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (8))); break; // ADDIU
            case 0x001180d8u: cpu.set_reg(4, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x001180dcu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[4]) + (0)))); break; // LB
            case 0x001180e0u: /* nop */ break; // NOP
            case 0x001180e4u: /* nop */ break; // NOP
            case 0x001180e8u: /* nop */ break; // NOP
            case 0x001180ecu: /* nop */ break; // NOP
            case 0x001180f0u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001180dcu; break; // BNE
            case 0x001180f4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (1))); break; // ADDIU
            case 0x001180f8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001180fcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[4]) - uint32_t(cpu.gpr[7]))); break; // SUBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00117fc8u || pending_tgt >= 0x00118100u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001182c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001182c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001182c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001182c0u || pending_tgt >= 0x001182c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00118308(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00118308u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00118308u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-1168))); break; // ADDIU
            case 0x0011830cu: cpu.set_reg(10, int32_t(uint32_t(cpu.gpr[0]) + (1024))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00118308u || pending_tgt >= 0x00118310u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001183c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001183c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001183c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001183c0u || pending_tgt >= 0x001183c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00118438(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00118438u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00118438u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-720))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00118438u || pending_tgt >= 0x0011843cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00119950(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00119950u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00119950u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            case 0x00119954u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (102))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00119950u || pending_tgt >= 0x00119958u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00119b00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00119b00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00119b00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-320))); break; // ADDIU
            case 0x00119b04u: if (cpu.gpr[5] >= 0) branch_pending = true; branch_target = 0x00119b20u; break; // BGEZ
            case 0x00119b08u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (0), uint8_t(cpu.gpr[6])); break; // SB
            case 0x00119b0cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (45))); break; // ADDIU
            case 0x00119b10u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) - uint32_t(cpu.gpr[5]))); break; // SUBU
            case 0x00119b14u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x00119b18u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00119b2cu; break; // BEQ
            case 0x00119b1cu: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[4]) + (2))); break; // ADDIU
            case 0x00119b20u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (43))); break; // ADDIU
            case 0x00119b24u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[4]) + (2))); break; // ADDIU
            case 0x00119b28u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x00119b2cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (308))); break; // ADDIU
            case 0x00119b30u: cpu.set_reg(2, cpu.gpr[5] < (10) ? 1 : 0); break; // SLTI
            case 0x00119b34u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00119bbcu; break; // BNE
            case 0x00119b38u: cpu.set_reg(10, cpu.gpr[6] + cpu.gpr[0]); break; // DADDU
            case 0x00119b3cu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (10))); break; // ADDIU
            case 0x00119b40u: cpu.set_reg(9, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x00119b44u: if (int32_t(cpu.gpr[7])) { cpu.lo = int32_t(cpu.gpr[5]) / int32_t(cpu.gpr[7]); cpu.hi = int32_t(cpu.gpr[5]) % int32_t(cpu.gpr[7]); } break; // DIV
            case 0x00119b48u: if (cpu.gpr[7] == cpu.gpr[9]) branch_pending = true; branch_target = 0x00119b50u; break; // BEQ
            case 0x00119b4cu: /* break */ break; // BREAK
            case 0x00119b50u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-1))); break; // ADDIU
            case 0x00119b54u: cpu.set_reg(2, cpu.hi); break; // MFHI
            case 0x00119b58u: cpu.set_reg(3, cpu.lo); break; // MFLO
            case 0x00119b5cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (48))); break; // ADDIU
            case 0x00119b60u: cpu.set_reg(5, cpu.gpr[3] + cpu.gpr[0]); break; // DADDU
            case 0x00119b64u: cpu.write_u8(uint32_t(cpu.gpr[6]) + (0), uint8_t(cpu.gpr[2])); break; // SB
            case 0x00119b68u: cpu.set_reg(3, cpu.gpr[5] < (10) ? 1 : 0); break; // SLTI
            case 0x00119b6cu: if (cpu.gpr[7] == cpu.gpr[9]) branch_pending = true; branch_target = 0x00119b74u; break; // BEQ
            case 0x00119b70u: /* break */ break; // BREAK
            case 0x00119b74u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00119b48u; break; // BEQ
            case 0x00119b78u: if (int32_t(cpu.gpr[7])) { cpu.lo = int32_t(cpu.gpr[5]) / int32_t(cpu.gpr[7]); cpu.hi = int32_t(cpu.gpr[5]) % int32_t(cpu.gpr[7]); } break; // DIV
            case 0x00119b7cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-1))); break; // ADDIU
            case 0x00119b80u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (48))); break; // ADDIU
            case 0x00119b84u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(cpu.gpr[10]) ? 1 : 0); break; // SLTU
            case 0x00119b88u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00119bd4u; break; // BEQ
            case 0x00119b8cu: cpu.write_u8(uint32_t(cpu.gpr[6]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x00119b90u: cpu.set_reg(5, cpu.gpr[10] + cpu.gpr[0]); break; // DADDU
            case 0x00119b94u: /* nop */ break; // NOP
            case 0x00119b98u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[6]) + (0))); break; // LBU
            case 0x00119b9cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (1))); break; // ADDIU
            case 0x00119ba0u: cpu.write_u8(uint32_t(cpu.gpr[8]) + (0), uint8_t(cpu.gpr[2])); break; // SB
            case 0x00119ba4u: cpu.set_reg(3, uint64_t(cpu.gpr[6]) < uint64_t(cpu.gpr[5]) ? 1 : 0); break; // SLTU
            case 0x00119ba8u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) + (1))); break; // ADDIU
            case 0x00119bacu: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00119b98u; break; // BNE
            case 0x00119bb0u: /* nop */ break; // NOP
            case 0x00119bb4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00119bd8u; break; // BEQ
            case 0x00119bb8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[8]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00119bbcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (48))); break; // ADDIU
            case 0x00119bc0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (48))); break; // ADDIU
            case 0x00119bc4u: cpu.write_u8(uint32_t(cpu.gpr[8]) + (0), uint8_t(cpu.gpr[2])); break; // SB
            case 0x00119bc8u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) + (1))); break; // ADDIU
            case 0x00119bccu: cpu.write_u8(uint32_t(cpu.gpr[8]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x00119bd0u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) + (1))); break; // ADDIU
            case 0x00119bd4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[8]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00119bd8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00119bdcu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (320))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00119b00u || pending_tgt >= 0x00119be0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00119be0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00119be0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00119be0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00119be0u || pending_tgt >= 0x00119be4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00119c40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00119c40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00119c40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00119c40u || pending_tgt >= 0x00119c44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011a440(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011a440u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011a440u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x0011a444u: cpu.set_reg(5, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011a440u || pending_tgt >= 0x0011a448u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011a530(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011a530u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011a530u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011a530u || pending_tgt >= 0x0011a534u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011a5c8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011a5c8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011a5c8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x0011a5ccu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011a5c8u || pending_tgt >= 0x0011a5d0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011b340(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011b340u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011b340u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011b340u || pending_tgt >= 0x0011b344u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011bc90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011bc90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011bc90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011bc90u || pending_tgt >= 0x0011bc94u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011bce8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011bce8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011bce8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011bce8u || pending_tgt >= 0x0011bcecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011bd50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011bd50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011bd50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-256))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011bd50u || pending_tgt >= 0x0011bd54u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011bff8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011bff8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011bff8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011bff8u || pending_tgt >= 0x0011bffcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c278(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c278u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c278u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c278u || pending_tgt >= 0x0011c27cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c2c8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c2c8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c2c8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0011c2ccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x0011c2d0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) >> 31)); break; // SRL
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c2c8u || pending_tgt >= 0x0011c2d4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c380(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c380u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c380u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c380u || pending_tgt >= 0x0011c384u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c418(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c418u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c418u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c418u || pending_tgt >= 0x0011c41cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c4b8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c4b8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c4b8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c4b8u || pending_tgt >= 0x0011c4bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c4f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c4f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c4f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0011c4f4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c4f0u || pending_tgt >= 0x0011c4f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c520(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c520u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c520u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c520u || pending_tgt >= 0x0011c524u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c950(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c950u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c950u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c950u || pending_tgt >= 0x0011c954u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011c9a8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011c9a8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011c9a8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011c9a8u || pending_tgt >= 0x0011c9acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011ca10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011ca10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011ca10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011ca10u || pending_tgt >= 0x0011ca14u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011cc08(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011cc08u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011cc08u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011cc08u || pending_tgt >= 0x0011cc0cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011ce80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011ce80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011ce80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011ce80u || pending_tgt >= 0x0011ce84u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011ced0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011ced0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011ced0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011ced4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x0011ced8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) >> 31)); break; // SRL
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011ced0u || pending_tgt >= 0x0011cedcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011cf88(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011cf88u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011cf88u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011cf88u || pending_tgt >= 0x0011cf8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d018(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d018u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d018u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d018u || pending_tgt >= 0x0011d01cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d0b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d0b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d0b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d0b0u || pending_tgt >= 0x0011d0b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d0e8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d0e8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d0e8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011d0ecu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d0e8u || pending_tgt >= 0x0011d0f0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d118(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d118u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d118u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d118u || pending_tgt >= 0x0011d11cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d170(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d170u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d170u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x0011d174u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d170u || pending_tgt >= 0x0011d178u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d1f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d1f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d1f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011d1f4u: if (cpu.gpr[4] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011d218u; break; // BEQ
            case 0x0011d1f8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011d1fcu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30956)))); break; // LW
            case 0x0011d200u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d204u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d208u: cpu.set_reg(31, 0x0011d210u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d20cu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d210u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011d230u; break; // BEQ
            case 0x0011d214u: cpu.read_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // LQ
            case 0x0011d218u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30960)))); break; // LW
            case 0x0011d21cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d220u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d224u: cpu.set_reg(31, 0x0011d22cu); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d228u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d22cu: cpu.read_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // LQ
            case 0x0011d230u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011d234u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d1f0u || pending_tgt >= 0x0011d238u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d240(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d240u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d240u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011d244u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011d248u: cpu.set_reg(2, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x0011d24cu: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30928), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0011d250u: cpu.write_u16(uint32_t(cpu.gpr[28]) + (-30924), uint16_t(cpu.gpr[5])); break; // SH
            case 0x0011d254u: cpu.write_u16(uint32_t(cpu.gpr[28]) + (-30952), uint16_t(cpu.gpr[0])); break; // SH
            case 0x0011d258u: cpu.write_u16(uint32_t(cpu.gpr[28]) + (-30936), uint16_t(cpu.gpr[0])); break; // SH
            case 0x0011d25cu: cpu.write_u16(uint32_t(cpu.gpr[28]) + (-30932), uint16_t(cpu.gpr[0])); break; // SH
            case 0x0011d260u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-30916), uint8_t(cpu.gpr[0])); break; // SB
            case 0x0011d264u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-30920), uint8_t(cpu.gpr[0])); break; // SB
            case 0x0011d268u: cpu.write_u16(uint32_t(cpu.gpr[28]) + (-30944), uint16_t(cpu.gpr[2])); break; // SH
            case 0x0011d26cu: cpu.write_u16(uint32_t(cpu.gpr[28]) + (-30940), uint16_t(cpu.gpr[2])); break; // SH
            case 0x0011d270u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d274u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011d298u; break; // BEQ
            case 0x0011d278u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d27cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30928)))); break; // LW
            case 0x0011d280u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[4]) + (1))); break; // ADDIU
            case 0x0011d284u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0011d288u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0011d28cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (28))); break; // ADDIU
            case 0x0011d290u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (22), uint16_t(cpu.gpr[0])); break; // SH
            case 0x0011d294u: /* nop */ break; // NOP
            case 0x0011d298u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[28]) + (-30924))); break; // LHU
            case 0x0011d29cu: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011d2a0u: cpu.set_reg(2, cpu.gpr[3] < cpu.gpr[2] ? 1 : 0); break; // SLT
            case 0x0011d2a4u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0011d27cu; break; // BNE
            case 0x0011d2a8u: /* nop */ break; // NOP
            case 0x0011d2acu: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d2b0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (18304))); break; // ADDIU
            case 0x0011d2b4u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d2b8u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d2bcu: cpu.set_reg(31, 0x0011d2c4u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d2c0u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d2c4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d2c8u: cpu.set_reg(31, 0x0011d2d0u); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d2ccu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d2d0u: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d2d4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (18352))); break; // ADDIU
            case 0x0011d2d8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d2dcu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d2e0u: cpu.set_reg(31, 0x0011d2e8u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d2e4u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d2e8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d2ecu: cpu.set_reg(31, 0x0011d2f4u); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d2f0u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d2f4u: cpu.set_reg(31, 0x0011d2fcu); dispatch_func(cpu, hle, 0x0011d310u); /* JAL */ break; // JAL
            case 0x0011d2f8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d240u || pending_tgt >= 0x0011d2fcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d310(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d310u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d310u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011d314u: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d318u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (21696))); break; // ADDIU
            case 0x0011d31cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d320u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011d324u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d328u: cpu.set_reg(31, 0x0011d330u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d32cu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d330u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d334u: cpu.set_reg(31, 0x0011d33cu); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d338u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d33cu: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d340u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (22336))); break; // ADDIU
            case 0x0011d344u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d348u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d34cu: cpu.set_reg(31, 0x0011d354u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d350u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d354u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d358u: cpu.set_reg(31, 0x0011d360u); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d35cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d360u: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d364u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (22960))); break; // ADDIU
            case 0x0011d368u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d36cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d370u: cpu.set_reg(31, 0x0011d378u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d374u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d378u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d37cu: cpu.set_reg(31, 0x0011d384u); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d380u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d384u: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d388u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (26064))); break; // ADDIU
            case 0x0011d38cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d390u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d394u: cpu.set_reg(31, 0x0011d39cu); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d398u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d39cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d3a0u: cpu.set_reg(31, 0x0011d3a8u); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d3a4u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d3a8u: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d3acu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (27248))); break; // ADDIU
            case 0x0011d3b0u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d3b4u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d3b8u: cpu.set_reg(31, 0x0011d3c0u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d3bcu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d3c0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d3c4u: cpu.set_reg(31, 0x0011d3ccu); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d3c8u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d3ccu: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d3d0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (28336))); break; // ADDIU
            case 0x0011d3d4u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d3d8u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d3dcu: cpu.set_reg(31, 0x0011d3e4u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d3e0u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d3e4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d3e8u: cpu.set_reg(31, 0x0011d3f0u); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d3ecu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d3f0u: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x0011d3f4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (30336))); break; // ADDIU
            case 0x0011d3f8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011d3fcu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011d400u: cpu.set_reg(31, 0x0011d408u); dispatch_func(cpu, hle, 0x0011f320u); /* JAL */ break; // JAL
            case 0x0011d404u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011d408u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011d40cu: cpu.set_reg(31, 0x0011d414u); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0011d410u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d310u || pending_tgt >= 0x0011d414u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d5f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d5f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d5f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d5f0u || pending_tgt >= 0x0011d5f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011d6e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011d6e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011d6e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011d6e0u || pending_tgt >= 0x0011d6e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011dac0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011dac0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011dac0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x0011dac4u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x0011dac8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011dac0u || pending_tgt >= 0x0011daccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011e0a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011e0a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011e0a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            case 0x0011e0a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (128), 31); break; // SQ
            case 0x0011e0a8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 23); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011e0a0u || pending_tgt >= 0x0011e0acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011e4d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011e4d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011e4d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x0011e4d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011e4d0u || pending_tgt >= 0x0011e4d8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011e970(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011e970u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011e970u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011e974u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011e978u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011e97cu: cpu.set_reg(31, 0x0011e984u); dispatch_func(cpu, hle, 0x0011ebe0u); /* JAL */ break; // JAL
            case 0x0011e980u: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x0011e984u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30900)))); break; // LW
            case 0x0011e988u: cpu.set_reg(4, cpu.gpr[16] & 0xffffu); break; // ANDI
            case 0x0011e98cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0011e990u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0011e994u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011e998u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0011e99cu: cpu.set_reg(4, int16_t(cpu.read_u16(uint32_t(cpu.gpr[3]) + (28)))); break; // LH
            case 0x0011e9a0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (19))); break; // ADDIU
            case 0x0011e9a4u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x0011e9bcu; break; // BEQ
            case 0x0011e9a8u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x0011e9acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (20))); break; // ADDIU
            case 0x0011e9b0u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011e9c4u; break; // BNE
            case 0x0011e9b4u: /* nop */ break; // NOP
            case 0x0011e9b8u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x0011e9bcu: cpu.set_reg(31, 0x0011e9c4u); dispatch_func(cpu, hle, 0x0011ed60u); /* JAL */ break; // JAL
            case 0x0011e9c0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011e970u || pending_tgt >= 0x0011e9c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011ebe0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011ebe0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011ebe0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011ebe4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011ebe8u: cpu.set_reg(8, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30904))); break; // LBU
            case 0x0011ebecu: cpu.set_reg(2, int32_t(0x70000000u)); break; // LUI
            case 0x0011ebf0u: cpu.set_reg(5, int32_t(0x10000000u)); break; // LUI
            case 0x0011ebf4u: cpu.set_reg(3, cpu.gpr[2] | 0x0500u); break; // ORI
            case 0x0011ebf8u: cpu.set_reg(7, cpu.gpr[2] | 0x0400u); break; // ORI
            case 0x0011ebfcu: cpu.set_reg(6, cpu.gpr[5] | 0x0006u); break; // ORI
            case 0x0011ec00u: cpu.set_reg(8, cpu.gpr[8] & 0x0001u); break; // ANDI
            case 0x0011ec04u: if (cpu.gpr[8] == 0) cpu.set_reg(3, cpu.gpr[7]); break; // MOVZ
            case 0x0011ec08u: cpu.write_q128(uint32_t(cpu.gpr[3]) + (0), 0); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011ebe0u || pending_tgt >= 0x0011ec0cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011ed60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011ed60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011ed60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011ed64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011ed68u: cpu.set_reg(8, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30904))); break; // LBU
            case 0x0011ed6cu: cpu.set_reg(2, int32_t(0x70000000u)); break; // LUI
            case 0x0011ed70u: cpu.set_reg(5, int32_t(0x10000000u)); break; // LUI
            case 0x0011ed74u: cpu.set_reg(3, cpu.gpr[2] | 0x0500u); break; // ORI
            case 0x0011ed78u: cpu.set_reg(7, cpu.gpr[2] | 0x0400u); break; // ORI
            case 0x0011ed7cu: cpu.set_reg(6, cpu.gpr[5] | 0x0006u); break; // ORI
            case 0x0011ed80u: cpu.set_reg(8, cpu.gpr[8] & 0x0001u); break; // ANDI
            case 0x0011ed84u: if (cpu.gpr[8] == 0) cpu.set_reg(3, cpu.gpr[7]); break; // MOVZ
            case 0x0011ed88u: cpu.write_q128(uint32_t(cpu.gpr[3]) + (0), 0); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011ed60u || pending_tgt >= 0x0011ed8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011eeb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011eeb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011eeb0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011eeb4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011eeb8u: cpu.set_reg(6, int32_t(0x10000000u)); break; // LUI
            case 0x0011eebcu: cpu.set_reg(8, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011eec0u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011eec4u: cpu.set_reg(4, int32_t(0x50000000u)); break; // LUI
            case 0x0011eec8u: cpu.write_q128(uint32_t(cpu.gpr[5]) + (0), 0); break; // SQ
            case 0x0011eeccu: cpu.set_reg(2, cpu.gpr[6] | 0x0005u); break; // ORI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011eeb0u || pending_tgt >= 0x0011eed0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f050(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f050u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f050u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011f054u: cpu.set_reg(11, int32_t(0x10000000u)); break; // LUI
            case 0x0011f058u: cpu.set_reg(7, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f05cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011f060u: cpu.set_reg(4, int32_t(0x50000000u)); break; // LUI
            case 0x0011f064u: cpu.write_q128(uint32_t(cpu.gpr[5]) + (0), 0); break; // SQ
            case 0x0011f068u: cpu.set_reg(2, cpu.gpr[11] | 0x0005u); break; // ORI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f050u || pending_tgt >= 0x0011f06cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f1c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f1c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f1c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f1c0u || pending_tgt >= 0x0011f1c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f2e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f2e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f2e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0011f2e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011f2e8u: cpu.set_reg(31, 0x0011f2f0u); dispatch_func(cpu, hle, 0x00101270u); /* JAL */ break; // JAL
            case 0x0011f2ecu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011f2f0u: cpu.set_reg(31, 0x0011f2f8u); dispatch_func(cpu, hle, 0x00101538u); /* JAL */ break; // JAL
            case 0x0011f2f4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x0011f2f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (256))); break; // ADDIU
            case 0x0011f2fcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x0011f300u: cpu.set_reg(31, 0x0011f308u); dispatch_func(cpu, hle, 0x00101360u); /* JAL */ break; // JAL
            case 0x0011f304u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (22), uint16_t(cpu.gpr[2])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f2e0u || pending_tgt >= 0x0011f308u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f320(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f320u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f320u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011f324u: cpu.set_reg(2, cpu.gpr[7] & 0x00ffu); break; // ANDI
            case 0x0011f328u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0011f33cu; break; // BNE
            case 0x0011f32cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011f330u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[4]) << (4 + 32))); break; // DSLL32
            case 0x0011f334u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011f344u; break; // BEQ
            case 0x0011f338u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[4]) >> (4 + 32))); break; // DSRL32
            case 0x0011f33cu: cpu.set_reg(2, int32_t(0x80000000u)); break; // LUI
            case 0x0011f340u: cpu.set_reg(4, cpu.gpr[4] | cpu.gpr[2]); break; // OR
            case 0x0011f344u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011f348u: cpu.set_reg(3, cpu.gpr[6] & 0x00ffu); break; // ANDI
            case 0x0011f34cu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x0011f38cu; break; // BNE
            case 0x0011f350u: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f354u: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f358u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-28640), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0011f35cu: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f360u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-28624), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0011f364u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x0011f368u: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f36cu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-8176), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0011f370u: cpu.set_reg(31, 0x0011f378u); dispatch_func(cpu, hle, 0x00102360u); /* JAL */ break; // JAL
            case 0x0011f374u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011f378u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (325))); break; // ADDIU
            case 0x0011f37cu: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f380u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011f3b8u; break; // BEQ
            case 0x0011f384u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-28672), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0011f388u: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f38cu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-24544), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0011f390u: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f394u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-24528), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0011f398u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x0011f39cu: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f3a0u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-8176), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0011f3a4u: cpu.set_reg(31, 0x0011f3acu); dispatch_func(cpu, hle, 0x00102360u); /* JAL */ break; // JAL
            case 0x0011f3a8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0011f3acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (325))); break; // ADDIU
            case 0x0011f3b0u: cpu.set_reg(1, int32_t(0x10010000u)); break; // LUI
            case 0x0011f3b4u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-24576), uint32_t(cpu.gpr[3])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f320u || pending_tgt >= 0x0011f3b8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f410(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f410u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f410u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f414u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 1)); break; // SLL
            case 0x0011f418u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0011f41cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0011f420u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011f424u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[6])); break; // SH
            case 0x0011f428u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (2), uint16_t(cpu.gpr[7])); break; // SH
            case 0x0011f42cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011f430u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (4), uint16_t(cpu.gpr[8])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f410u || pending_tgt >= 0x0011f434u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f440(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f440u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f440u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f444u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0011f448u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011f44cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011f450u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0011f454u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0011f458u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011f45cu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (4))); break; // LHU
            case 0x0011f460u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x0011f464u: if (cpu.gpr[2] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011f474u; break; // BNE
            case 0x0011f468u: /* nop */ break; // NOP
            case 0x0011f46cu: cpu.set_reg(31, 0x0011f474u); dispatch_func(cpu, hle, 0x0011f480u); /* JAL */ break; // JAL
            case 0x0011f470u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f440u || pending_tgt >= 0x0011f474u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f480(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f480u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f480u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011f484u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f488u: cpu.set_reg(2, cpu.gpr[6] & 0xffffu); break; // ANDI
            case 0x0011f48cu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x0011f4d0u; break; // BEQ
            case 0x0011f490u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0011f494u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0011f498u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011f49cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0011f4a0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0011f4a4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (2))); break; // LHU
            case 0x0011f4a8u: cpu.set_reg(2, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x0011f4acu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x0011f4c8u; break; // BNE
            case 0x0011f4b0u: cpu.set_reg(4, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x0011f4b4u: cpu.set_reg(31, 0x0011f4bcu); dispatch_func(cpu, hle, 0x0011f480u); /* JAL */ break; // JAL
            case 0x0011f4b8u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[4]) + (0))); break; // LHU
            case 0x0011f4bcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011f4d8u; break; // BEQ
            case 0x0011f4c0u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0011f4c4u: cpu.set_reg(4, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x0011f4c8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011f4dcu; break; // BEQ
            case 0x0011f4ccu: cpu.read_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // LQ
            case 0x0011f4d0u: cpu.set_reg(2, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x0011f4d4u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0011f4d8u: cpu.read_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // LQ
            case 0x0011f4dcu: cpu.mmi_paddub(2, 4, 0); break; // PADDUB
            case 0x0011f4e0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011f4e4u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f480u || pending_tgt >= 0x0011f4e8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f4f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f4f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f4f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f4f0u || pending_tgt >= 0x0011f4f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f5e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f5e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f5e0u: cpu.set_reg(3, cpu.gpr[6] & 0x00ffu); break; // ANDI
            case 0x0011f5e4u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f5e8u: cpu.set_reg(5, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f5ecu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[5]) << 3)); break; // SLL
            case 0x0011f5f0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) - uint32_t(cpu.gpr[5]))); break; // SUBU
            case 0x0011f5f4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[4]) << 6)); break; // SLL
            case 0x0011f5f8u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011f5fcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x0011f600u: if (cpu.gpr[3] != cpu.gpr[7]) branch_pending = true; branch_target = 0x0011f620u; break; // BNE
            case 0x0011f604u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[7])); break; // SH
            case 0x0011f608u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f60cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011f610u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x0011f614u: cpu.set_reg(3, cpu.gpr[3] | 0x0010u); break; // ORI
            case 0x0011f618u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011f634u; break; // BEQ
            case 0x0011f61cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0011f620u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f624u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011f628u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x0011f62cu: cpu.set_reg(3, cpu.gpr[3] & 0xffefu); break; // ANDI
            case 0x0011f630u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0011f634u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011f638u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f5e0u || pending_tgt >= 0x0011f63cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f640(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f640u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f640u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0011f644u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011f648u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011f64cu: cpu.set_reg(12, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f650u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f654u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011f658u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0011f65cu: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x0011f660u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[12]))); break; // ADDU
            case 0x0011f664u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (312), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0011f668u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f66cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0011f670u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f674u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (316), uint32_t(cpu.gpr[6])); break; // SW
            case 0x0011f678u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f67cu: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x0011f680u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f684u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (320), uint32_t(cpu.gpr[7])); break; // SW
            case 0x0011f688u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f68cu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x0011f690u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f694u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (324), uint32_t(cpu.gpr[8])); break; // SW
            case 0x0011f698u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f69cu: cpu.mmi_paddub(8, 0, 0); break; // PADDUB
            case 0x0011f6a0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f6a4u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (328), uint32_t(cpu.gpr[9])); break; // SW
            case 0x0011f6a8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f6acu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f6b0u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (332), uint32_t(cpu.gpr[10])); break; // SW
            case 0x0011f6b4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f6b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f6bcu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (368), uint32_t(cpu.gpr[11])); break; // SW
            case 0x0011f6c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f6c4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x0011f6c8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f6ccu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (372), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0011f6d0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f6d4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x0011f6d8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f6dcu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (376), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0011f6e0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f6e4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (64)))); break; // LW
            case 0x0011f6e8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f6ecu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (380), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0011f6f0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f6f4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (72)))); break; // LW
            case 0x0011f6f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f6fcu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (384), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0011f700u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f704u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (80)))); break; // LW
            case 0x0011f708u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f70cu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (388), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0011f710u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f714u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (88))); break; // LHU
            case 0x0011f718u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f71cu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (406), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0011f720u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f724u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x0011f728u: cpu.set_reg(31, 0x0011f730u); dispatch_func(cpu, hle, 0x00121970u); /* JAL */ break; // JAL
            case 0x0011f72cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (256))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f640u || pending_tgt >= 0x0011f730u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f770(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f770u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f770u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011f774u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011f778u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011f77cu: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f780u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f784u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011f788u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0011f78cu: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x0011f790u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[7]))); break; // ADDU
            case 0x0011f794u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (420), uint32_t(cpu.gpr[6])); break; // SW
            case 0x0011f798u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f79cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f7a0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (430), uint16_t(cpu.gpr[0])); break; // SH
            case 0x0011f7a4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f7a8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0011f7acu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (416), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0011f7b0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f7b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x0011f7b8u: cpu.set_reg(31, 0x0011f7c0u); dispatch_func(cpu, hle, 0x00128060u); /* JAL */ break; // JAL
            case 0x0011f7bcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (144))); break; // ADDIU
            case 0x0011f7c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f7c4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x0011f7c8u: cpu.set_reg(31, 0x0011f7d0u); dispatch_func(cpu, hle, 0x00128870u); /* JAL */ break; // JAL
            case 0x0011f7ccu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f770u || pending_tgt >= 0x0011f7d0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f800(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f800u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f800u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x0011f804u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f800u || pending_tgt >= 0x0011f808u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f920(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f920u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f920u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011f924u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011f928u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011f92cu: cpu.set_reg(9, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f930u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f934u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0011f938u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x0011f93cu: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0011f940u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[9]))); break; // ADDU
            case 0x0011f944u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (406))); break; // LHU
            case 0x0011f948u: cpu.set_reg(1, uint64_t(cpu.gpr[5]) < uint64_t(cpu.gpr[3]) ? 1 : 0); break; // SLTU
            case 0x0011f94cu: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011f9c0u; break; // BEQ
            case 0x0011f950u: /* nop */ break; // NOP
            case 0x0011f954u: cpu.set_reg(31, 0x0011f95cu); dispatch_func(cpu, hle, 0x00121970u); /* JAL */ break; // JAL
            case 0x0011f958u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (256))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f920u || pending_tgt >= 0x0011f95cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011f9d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011f9d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011f9d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011f9d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011f9d8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011f9dcu: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x0011f9e0u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f9e4u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011f9e8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011f9ecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0011f9f0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x0011f9f4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011f9f8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011f9fcu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[3]) + (446))); break; // LHU
            case 0x0011fa00u: cpu.set_reg(2, cpu.gpr[2] & 0xfffbu); break; // ANDI
            case 0x0011fa04u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (446), uint16_t(cpu.gpr[2])); break; // SH
            case 0x0011fa08u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30888)))); break; // LW
            case 0x0011fa0cu: cpu.set_reg(31, 0x0011fa14u); dispatch_func(cpu, hle, 0x0011f440u); /* JAL */ break; // JAL
            case 0x0011fa10u: cpu.mmi_paddub(6, 16, 0); break; // PADDUB
            case 0x0011fa14u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0011fa18u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x0011fa1cu: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011f9e8u; break; // BNE
            case 0x0011fa20u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011f9d0u || pending_tgt >= 0x0011fa24u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fa80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fa80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fa80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011fa84u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011fa88u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011fa8cu: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x0011fa90u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fa94u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fa98u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011fa9cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0011faa0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011faa4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x0011faa8u: cpu.set_reg(2, cpu.gpr[0] | 0x8000u); break; // ORI
            case 0x0011faacu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0011fab0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + (446))); break; // ADDIU
            case 0x0011fab4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[3]) + (446))); break; // LHU
            case 0x0011fab8u: cpu.set_reg(3, cpu.gpr[3] & 0x8000u); break; // ANDI
            case 0x0011fabcu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x0011fad0u; break; // BEQ
            case 0x0011fac0u: /* nop */ break; // NOP
            case 0x0011fac4u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[5]) + (0))); break; // LHU
            case 0x0011fac8u: cpu.set_reg(2, cpu.gpr[2] | 0x0008u); break; // ORI
            case 0x0011faccu: cpu.write_u16(uint32_t(cpu.gpr[5]) + (0), uint16_t(cpu.gpr[2])); break; // SH
            case 0x0011fad0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30888)))); break; // LW
            case 0x0011fad4u: cpu.set_reg(31, 0x0011fadcu); dispatch_func(cpu, hle, 0x0011f440u); /* JAL */ break; // JAL
            case 0x0011fad8u: cpu.mmi_paddub(6, 16, 0); break; // PADDUB
            case 0x0011fadcu: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0011fae0u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x0011fae4u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011fa98u; break; // BNE
            case 0x0011fae8u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fa80u || pending_tgt >= 0x0011faecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fb00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fb00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fb00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0011fb04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011fb08u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011fb0cu: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x0011fb10u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fb14u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fb18u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011fb1cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0011fb20u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x0011fb24u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fb28u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011fb2cu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[3]) + (446))); break; // LHU
            case 0x0011fb30u: cpu.set_reg(2, cpu.gpr[2] & 0xfff7u); break; // ANDI
            case 0x0011fb34u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (446), uint16_t(cpu.gpr[2])); break; // SH
            case 0x0011fb38u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30888)))); break; // LW
            case 0x0011fb3cu: cpu.set_reg(31, 0x0011fb44u); dispatch_func(cpu, hle, 0x0011f440u); /* JAL */ break; // JAL
            case 0x0011fb40u: cpu.mmi_paddub(6, 16, 0); break; // PADDUB
            case 0x0011fb44u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0011fb48u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x0011fb4cu: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011fb18u; break; // BNE
            case 0x0011fb50u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fb00u || pending_tgt >= 0x0011fb54u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fb70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fb70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fb70u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fb74u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fb78u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011fb7cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0011fb80u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x0011fb84u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0011fb88u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (446))); break; // LHU
            case 0x0011fb8cu: cpu.set_reg(2, cpu.gpr[2] & 0x0080u); break; // ANDI
            case 0x0011fb90u: cpu.set_reg(2, cpu.gpr[2] ^ 0x0080u); break; // XORI
            case 0x0011fb94u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011fb98u: cpu.set_reg(2, uint64_t(cpu.gpr[2]) < uint64_t(int64_t(1)) ? 1 : 0); break; // SLTIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fb70u || pending_tgt >= 0x0011fb9cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fba0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fba0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fba0u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fba4u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fba8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011fbacu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0011fbb0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x0011fbb4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x0011fbb8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0011fbbcu: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[2]) + (446))); break; // LHU
            case 0x0011fbc0u: cpu.set_reg(2, cpu.gpr[4] & 0x0004u); break; // ANDI
            case 0x0011fbc4u: cpu.set_reg(2, cpu.gpr[2] ^ 0x0004u); break; // XORI
            case 0x0011fbc8u: cpu.set_reg(4, cpu.gpr[4] & 0x0008u); break; // ANDI
            case 0x0011fbccu: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011fbd8u; break; // BNE
            case 0x0011fbd0u: cpu.set_reg(2, uint64_t(cpu.gpr[2]) < uint64_t(int64_t(1)) ? 1 : 0); break; // SLTIU
            case 0x0011fbd4u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x0011fbd8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011fbdcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fba0u || pending_tgt >= 0x0011fbe0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fbe0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fbe0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fbe0u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fbe4u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fbe8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011fbecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0011fbf0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x0011fbf4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x0011fbf8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0011fbfcu: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[2]) + (446))); break; // LHU
            case 0x0011fc00u: cpu.set_reg(2, cpu.gpr[4] & 0x8000u); break; // ANDI
            case 0x0011fc04u: cpu.set_reg(2, cpu.gpr[2] ^ 0x8000u); break; // XORI
            case 0x0011fc08u: cpu.set_reg(4, cpu.gpr[4] & 0x0008u); break; // ANDI
            case 0x0011fc0cu: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011fc18u; break; // BNE
            case 0x0011fc10u: cpu.set_reg(2, uint64_t(cpu.gpr[2]) < uint64_t(int64_t(1)) ? 1 : 0); break; // SLTIU
            case 0x0011fc14u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x0011fc18u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011fc1cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fbe0u || pending_tgt >= 0x0011fc20u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fc40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fc40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fc40u: cpu.set_reg(3, cpu.gpr[6] & 0x00ffu); break; // ANDI
            case 0x0011fc44u: cpu.set_reg(5, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x0011fc48u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0011fc4cu: cpu.set_reg(5, cpu.gpr[5] | cpu.gpr[3]); break; // OR
            case 0x0011fc50u: cpu.set_reg(3, cpu.gpr[7] & 0x00ffu); break; // ANDI
            case 0x0011fc54u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x0011fc58u: cpu.set_reg(5, cpu.gpr[3] | cpu.gpr[5]); break; // OR
            case 0x0011fc5cu: cpu.set_reg(3, cpu.gpr[8] & 0x00ffu); break; // ANDI
            case 0x0011fc60u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 5)); break; // SLL
            case 0x0011fc64u: cpu.set_reg(5, cpu.gpr[3] | cpu.gpr[5]); break; // OR
            case 0x0011fc68u: cpu.set_reg(3, cpu.gpr[9] & 0x00ffu); break; // ANDI
            case 0x0011fc6cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0011fc70u: cpu.set_reg(6, cpu.gpr[3] | cpu.gpr[5]); break; // OR
            case 0x0011fc74u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fc78u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fc7cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0011fc80u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x0011fc84u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0011fc88u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0011fc8cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011fc90u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (424), uint32_t(cpu.gpr[6])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fc40u || pending_tgt >= 0x0011fc94u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fca0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fca0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fca0u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fca4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fca8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0011fcacu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x0011fcb0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0011fcb4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x0011fcb8u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (445), uint8_t(cpu.gpr[5])); break; // SB
            case 0x0011fcbcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fcc0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011fcc4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x0011fcc8u: cpu.set_reg(3, cpu.gpr[3] | 0x0100u); break; // ORI
            case 0x0011fcccu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011fcd0u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fca0u || pending_tgt >= 0x0011fcd4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fd50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fd50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fd50u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fd54u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30888)))); break; // LW
            case 0x0011fd58u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0011fd5cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011fd60u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0011fd64u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0011fd68u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011fd6cu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (2))); break; // LHU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fd50u || pending_tgt >= 0x0011fd70u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fd90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fd90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fd90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fd90u || pending_tgt >= 0x0011fd94u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011fe00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011fe00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011fe00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0011fe04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0011fe08u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0011fe0cu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fe10u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0011fe14u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0011fe18u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x0011fe1cu: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0011fe20u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x0011fe24u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0011fe28u: cpu.set_reg(5, cpu.read_u16(uint32_t(cpu.gpr[6]) + (446))); break; // LHU
            case 0x0011fe2cu: cpu.set_reg(4, cpu.gpr[5] & 0x0004u); break; // ANDI
            case 0x0011fe30u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011feb4u; break; // BNE
            case 0x0011fe34u: /* nop */ break; // NOP
            case 0x0011fe38u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x0011fe3cu: cpu.set_reg(4, cpu.gpr[5] & 0x0008u); break; // ANDI
            case 0x0011fe40u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x0011feb4u; break; // BEQ
            case 0x0011fe44u: /* nop */ break; // NOP
            case 0x0011fe48u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[6]) + (256))); break; // ADDIU
            case 0x0011fe4cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[6]) + (144))); break; // ADDIU
            case 0x0011fe50u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (128))); break; // ADDIU
            case 0x0011fe54u: cpu.set_reg(31, 0x0011fe5cu); dispatch_func(cpu, hle, 0x00121ba0u); /* JAL */ break; // JAL
            case 0x0011fe58u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[29]) + (47))); break; // ADDIU
            case 0x0011fe5cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011fe78u; break; // BEQ
            case 0x0011fe60u: /* nop */ break; // NOP
            case 0x0011fe64u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fe68u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011fe6cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x0011fe70u: cpu.set_reg(3, cpu.gpr[3] & 0xfffbu); break; // ANDI
            case 0x0011fe74u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0011fe78u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (47))); break; // LBU
            case 0x0011fe7cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0011fe80u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011fea0u; break; // BNE
            case 0x0011fe84u: /* nop */ break; // NOP
            case 0x0011fe88u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fe8cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011fe90u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x0011fe94u: cpu.set_reg(3, cpu.gpr[3] | 0x0080u); break; // ORI
            case 0x0011fe98u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011feb4u; break; // BEQ
            case 0x0011fe9cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0011fea0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011fea4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0011fea8u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x0011feacu: cpu.set_reg(3, cpu.gpr[3] & 0xff7fu); break; // ANDI
            case 0x0011feb0u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0011feb4u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0011feb8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x0011febcu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0011fec0u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[5]) + (392))); break; // LBU
            case 0x0011fec4u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x0011fedcu; break; // BNE
            case 0x0011fec8u: /* nop */ break; // NOP
            case 0x0011feccu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[5]) + (446))); break; // LHU
            case 0x0011fed0u: cpu.set_reg(3, cpu.gpr[3] & 0xffdfu); break; // ANDI
            case 0x0011fed4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011fee8u; break; // BEQ
            case 0x0011fed8u: cpu.write_u16(uint32_t(cpu.gpr[5]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0011fedcu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[5]) + (446))); break; // LHU
            case 0x0011fee0u: cpu.set_reg(3, cpu.gpr[3] | 0x0020u); break; // ORI
            case 0x0011fee4u: cpu.write_u16(uint32_t(cpu.gpr[5]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011fe00u || pending_tgt >= 0x0011fee8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0011ff00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0011ff00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0011ff00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            case 0x0011ff04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0011ff00u || pending_tgt >= 0x0011ff08u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00120230(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00120230u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00120230u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00120230u || pending_tgt >= 0x00120234u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001206d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001206d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001206d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001206d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001206d8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001206dcu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001206d0u || pending_tgt >= 0x001206e0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00120c50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00120c50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00120c50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x00120c54u: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            case 0x00120c58u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00120c5cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-30608))); break; // ADDIU
            case 0x00120c60u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00120c50u || pending_tgt >= 0x00120c64u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00120d30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00120d30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00120d30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00120d30u || pending_tgt >= 0x00120d34u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00120e20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00120e20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00120e20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            case 0x00120e24u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00120e20u || pending_tgt >= 0x00120e28u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001210c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001210c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001210c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-224))); break; // ADDIU
            case 0x001210c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001210c8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001210ccu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001210c0u || pending_tgt >= 0x001210d0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00121580(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00121580u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00121580u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00121584u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00121588u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012158cu: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (0)); break; // LWC1
            case 0x00121590u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (4)); break; // LWC1
            case 0x00121594u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (8)); break; // LWC1
            case 0x00121598u: cpu.set_reg(3, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x0012159cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (12)); break; // LWC1
            case 0x001215a0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001215a4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001215a8u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x001215acu: cpu.write_f32(uint32_t(cpu.gpr[5]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x001215b0u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x001215b4u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x00121680u; break; // BNE
            case 0x001215b8u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001215bcu: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x001215c0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001215c4u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001215c8u: cpu.fpr[0] = cpu.fpr[0] / cpu.fpr[15]; break; // DIV.S
            case 0x001215ccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001215d0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001215d4u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x001215d8u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x001215dcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x001215e0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (48))); break; // ADDIU
            case 0x001215e4u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (432), cpu.fpr[0]); break; // SWC1
            case 0x001215e8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x001215ecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001215f0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (432)); break; // LWC1
            case 0x001215f4u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (436), cpu.fpr[0]); break; // SWC1
            case 0x001215f8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x001215fcu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (48), cpu.fpr[12]); break; // SWC1
            case 0x00121600u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (52), cpu.fpr[13]); break; // SWC1
            case 0x00121604u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (56), cpu.fpr[14]); break; // SWC1
            case 0x00121608u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (60), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012160cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00121610u: cpu.set_reg(31, 0x00121618u); dispatch_func(cpu, hle, 0x00128830u); /* JAL */ break; // JAL
            case 0x00121614u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (192))); break; // ADDIU
            case 0x00121618u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0012161cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (512))); break; // ADDIU
            case 0x00121620u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121624u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x00121628u: cpu.set_reg(3, cpu.gpr[3] & 0x0200u); break; // ANDI
            case 0x0012162cu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x00121640u; break; // BEQ
            case 0x00121630u: /* nop */ break; // NOP
            case 0x00121634u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (176))); break; // ADDIU
            case 0x00121638u: cpu.set_reg(31, 0x00121640u); dispatch_func(cpu, hle, 0x00128830u); /* JAL */ break; // JAL
            case 0x0012163cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00121640u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x00121644u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00121648u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (208))); break; // ADDIU
            case 0x0012164cu: cpu.set_reg(31, 0x00121654u); dispatch_func(cpu, hle, 0x00128070u); /* JAL */ break; // JAL
            case 0x00121650u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (176))); break; // ADDIU
            case 0x00121654u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x00121658u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012165cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x00121660u: cpu.set_reg(3, cpu.gpr[3] | 0x0200u); break; // ORI
            case 0x00121664u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00121668u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0012166cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121670u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x00121674u: cpu.set_reg(3, cpu.gpr[3] & 0xfbffu); break; // ANDI
            case 0x00121678u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012170cu; break; // BEQ
            case 0x0012167cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (446), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00121680u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00121684u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x00121688u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012168cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00121690u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00121694u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1024))); break; // ADDIU
            case 0x00121698u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012169cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (446))); break; // LHU
            case 0x001216a0u: cpu.set_reg(3, cpu.gpr[3] & 0x0400u); break; // ANDI
            case 0x001216a4u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001216d0u; break; // BEQ
            case 0x001216a8u: /* nop */ break; // NOP
            case 0x001216acu: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x001216b0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001216b4u: /* nop */ break; // NOP
            case 0x001216b8u: cpu.fpr[0] = cpu.fpr[0] / cpu.fpr[15]; break; // DIV.S
            case 0x001216bcu: cpu.write_f32(uint32_t(cpu.gpr[4]) + (432), cpu.fpr[0]); break; // SWC1
            case 0x001216c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x001216c4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001216c8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (432)); break; // LWC1
            case 0x001216ccu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (436), cpu.fpr[0]); break; // SWC1
            case 0x001216d0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x001216d4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001216d8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001216dcu: cpu.set_reg(31, 0x001216e4u); dispatch_func(cpu, hle, 0x00128830u); /* JAL */ break; // JAL
            case 0x001216e0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (192))); break; // ADDIU
            case 0x001216e4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x001216e8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001216ecu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (208))); break; // ADDIU
            case 0x001216f0u: cpu.set_reg(31, 0x001216f8u); dispatch_func(cpu, hle, 0x00128070u); /* JAL */ break; // JAL
            case 0x001216f4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00121580u || pending_tgt >= 0x001216f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00121720(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00121720u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00121720u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x00121724u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00121728u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012172cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00121730u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00121734u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00121738u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (224), cpu.fpr[12]); break; // SWC1
            case 0x0012173cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x00121740u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121744u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (228), cpu.fpr[13]); break; // SWC1
            case 0x00121748u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x0012174cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121750u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (232), cpu.fpr[14]); break; // SWC1
            case 0x00121754u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x00121758u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012175cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00121760u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (236), uint32_t(cpu.gpr[0])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00121720u || pending_tgt >= 0x00121764u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001217d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001217d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001217d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001217d4u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001217d8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001217dcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001217e0u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001217e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001217e8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30892)))); break; // LW
            case 0x001217ecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x001217f0u: cpu.mmi_paddub(16, 5, 0); break; // PADDUB
            case 0x001217f4u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001217f8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[6]) + (252)))); break; // LW
            case 0x001217fcu: cpu.set_reg(31, 0x00121804u); dispatch_func(cpu, hle, 0x001289d0u); /* JAL */ break; // JAL
            case 0x00121800u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00121804u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (80)); break; // LWC1
            case 0x00121808u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x0012180cu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x00121810u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (84)); break; // LWC1
            case 0x00121814u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00121818u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x0012181cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (88)); break; // LWC1
            case 0x00121820u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (8), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001217d0u || pending_tgt >= 0x00121824u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00121840(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00121840u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00121840u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00121840u || pending_tgt >= 0x00121844u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00121950(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00121950u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00121950u: cpu.mmi_paddub(2, 6, 0); break; // PADDUB
            case 0x00121954u: cpu.mmi_paddub(6, 5, 0); break; // PADDUB
            case 0x00121958u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30888)))); break; // LW
            case 0x0012195cu: cpu.mmi_paddub(8, 7, 0); break; // PADDUB
            case 0x00121960u: branch_pending = true; branch_target = 0x0011f410u; break; // J
            case 0x00121964u: cpu.mmi_paddub(7, 2, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00121950u || pending_tgt >= 0x00121968u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00121970(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00121970u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00121970u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00121974u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00121978u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012197cu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (96), uint32_t(cpu.gpr[5])); break; // SW
            case 0x00121980u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[6]) + (1))); break; // ADDIU
            case 0x00121984u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (144), uint16_t(cpu.gpr[7])); break; // SH
            case 0x00121988u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (146), uint16_t(cpu.gpr[2])); break; // SH
            case 0x0012198cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (148), uint16_t(cpu.gpr[8])); break; // SH
            case 0x00121990u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (80), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00121994u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (100), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00121998u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (84), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012199cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (138), uint16_t(cpu.gpr[0])); break; // SH
            case 0x001219a0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (96)))); break; // LW
            case 0x001219a4u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (56)))); break; // LW
            case 0x001219a8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[29]) + (46))); break; // ADDIU
            case 0x001219acu: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x001219b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x001219b4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001219b8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001219bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001219c0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001219c4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (44), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001219c8u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (44))); break; // LHU
            case 0x001219ccu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (32), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001219d0u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[2]) + (0))); break; // LHU
            case 0x001219d4u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (34), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001219d8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (60)))); break; // LW
            case 0x001219dcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (0)))); break; // LW
            case 0x001219e0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001219e4u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (44), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001219e8u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (104), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001219ecu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (88), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001219f0u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (140), uint16_t(cpu.gpr[0])); break; // SH
            case 0x001219f4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (96)))); break; // LW
            case 0x001219f8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (64)))); break; // LW
            case 0x001219fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x00121a00u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121a04u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00121a08u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121a0cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00121a10u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (44), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00121a14u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (44))); break; // LHU
            case 0x00121a18u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (36), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00121a1cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[2]) + (0))); break; // LHU
            case 0x00121a20u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (38), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00121a24u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (68)))); break; // LW
            case 0x00121a28u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (0)))); break; // LW
            case 0x00121a2cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121a30u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (48), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00121a34u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (108), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00121a38u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (92), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00121a3cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (142), uint16_t(cpu.gpr[0])); break; // SH
            case 0x00121a40u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (96)))); break; // LW
            case 0x00121a44u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (72)))); break; // LW
            case 0x00121a48u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x00121a4cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121a50u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00121a54u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121a58u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00121a5cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (44), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00121a60u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (44))); break; // LHU
            case 0x00121a64u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (40), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00121a68u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (0))); break; // LHU
            case 0x00121a6cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (42), uint16_t(cpu.gpr[2])); break; // SH
            case 0x00121a70u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (76)))); break; // LW
            case 0x00121a74u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00121a78u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00121a7cu: cpu.set_reg(31, 0x00121a84u); dispatch_func(cpu, hle, 0x00128060u); /* JAL */ break; // JAL
            case 0x00121a80u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (52), uint32_t(cpu.gpr[2])); break; // SW
            case 0x00121a84u: cpu.set_reg(31, 0x00121a8cu); dispatch_func(cpu, hle, 0x00128870u); /* JAL */ break; // JAL
            case 0x00121a88u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + (16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00121970u || pending_tgt >= 0x00121a8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00121ba0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00121ba0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00121ba0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00121ba4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00121ba0u || pending_tgt >= 0x00121ba8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00121cd0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00121cd0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00121cd0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00121cd0u || pending_tgt >= 0x00121cd4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00121e00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00121e00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00121e00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00121e04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00121e08u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00121e0cu: cpu.set_reg(10, cpu.read_u16(uint32_t(cpu.gpr[4]) + (36))); break; // LHU
            case 0x00121e10u: cpu.set_reg(9, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (104)))); break; // LW
            case 0x00121e14u: cpu.set_reg(3, int32_t(0x70000000u)); break; // LUI
            case 0x00121e18u: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (48)))); break; // LW
            case 0x00121e1cu: cpu.set_reg(7, cpu.gpr[3] | 0x0e40u); break; // ORI
            case 0x00121e20u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (88)))); break; // LW
            case 0x00121e24u: cpu.set_reg(1, int32_t(0x70000000u)); break; // LUI
            case 0x00121e28u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[10]) + uint32_t(cpu.gpr[9]))); break; // ADDU
            case 0x00121e2cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x00121e30u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00121e34u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[6]) + (1))); break; // ADDIU
            case 0x00121e38u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (88), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00121e3cu: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (0)); break; // LWC1
            case 0x00121e40u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (4)); break; // LWC1
            case 0x00121e44u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (8)); break; // LWC1
            case 0x00121e48u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (12)); break; // LWC1
            case 0x00121e4cu: cpu.write_f32(uint32_t(cpu.gpr[7]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x00121e50u: cpu.write_f32(uint32_t(cpu.gpr[7]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x00121e54u: cpu.write_f32(uint32_t(cpu.gpr[7]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x00121e58u: cpu.write_f32(uint32_t(cpu.gpr[7]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x00121e5cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[8]) + (12)))); break; // LW
            case 0x00121e60u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (44), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00121e64u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (44))); break; // LHU
            case 0x00121e68u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (1))); break; // ADDIU
            case 0x00121e6cu: cpu.write_u16(uint32_t(cpu.gpr[1]) + (3664), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00121e70u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (88)); break; // LWC1
            case 0x00121e74u: cpu.set_reg(1, int32_t(0x70000000u)); break; // LUI
            case 0x00121e78u: cpu.set_reg(6, cpu.read_u16(uint32_t(cpu.gpr[1]) + (3664))); break; // LHU
            case 0x00121e7cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (140))); break; // LHU
            case 0x00121e80u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (16)); break; // LWC1
            case 0x00121e84u: cpu.fpr[2] = float(int32_t(cpu.get_fpr_bits(1))); break; // CVT.S.W
            case 0x00121e88u: cpu.set_reg(1, int32_t(0x70000000u)); break; // LUI
            case 0x00121e8cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00121e90u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (3648)); break; // LWC1
            case 0x00121e94u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[6])); break; // MTC1
            case 0x00121e98u: /* nop */ break; // NOP
            case 0x00121e9cu: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(1))); break; // CVT.S.W
            case 0x00121ea0u: cpu.set_reg(1, int32_t(0x70000000u)); break; // LUI
            case 0x00121ea4u: cpu.fpr[1] = cpu.fpr[2] / cpu.fpr[1]; break; // DIV.S
            case 0x00121ea8u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[3]; break; // SUB.S
            case 0x00121eacu: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x00121eb0u: cpu.fpr[0] = cpu.fpr[3] + cpu.fpr[0]; break; // ADD.S
            case 0x00121eb4u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x00121eb8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (3652)); break; // LWC1
            case 0x00121ebcu: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (20)); break; // LWC1
            case 0x00121ec0u: cpu.set_reg(1, int32_t(0x70000000u)); break; // LUI
            case 0x00121ec4u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[2]; break; // SUB.S
            case 0x00121ec8u: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x00121eccu: cpu.fpr[0] = cpu.fpr[2] + cpu.fpr[0]; break; // ADD.S
            case 0x00121ed0u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x00121ed4u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (24)); break; // LWC1
            case 0x00121ed8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (3656)); break; // LWC1
            case 0x00121edcu: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[2]; break; // SUB.S
            case 0x00121ee0u: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x00121ee4u: cpu.fpr[0] = cpu.fpr[2] + cpu.fpr[0]; break; // ADD.S
            case 0x00121ee8u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x00121eecu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (88)))); break; // LW
            case 0x00121ef0u: if (cpu.gpr[3] != cpu.gpr[6]) branch_pending = true; branch_target = 0x00121f44u; break; // BNE
            case 0x00121ef4u: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x00121ef8u: cpu.write_u32(uint32_t(cpu.gpr[16]) + (88), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00121efcu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[16]) + (36))); break; // LHU
            case 0x00121f00u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[16]) + (104)))); break; // LW
            case 0x00121f04u: cpu.set_reg(5, cpu.read_u16(uint32_t(cpu.gpr[16]) + (38))); break; // LHU
            case 0x00121f08u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00121f0cu: if (cpu.gpr[5] == cpu.gpr[3]) branch_pending = true; branch_target = 0x00121f38u; break; // BEQ
            case 0x00121f10u: /* nop */ break; // NOP
            case 0x00121f14u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[4]) + (1))); break; // ADDIU
            case 0x00121f18u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + (16))); break; // ADDIU
            case 0x00121f1cu: cpu.write_u32(uint32_t(cpu.gpr[16]) + (104), uint32_t(cpu.gpr[2])); break; // SW
            case 0x00121f20u: cpu.set_reg(31, 0x00121f28u); dispatch_func(cpu, hle, 0x00128970u); /* JAL */ break; // JAL
            case 0x00121f24u: cpu.mmi_paddub(5, 7, 0); break; // PADDUB
            case 0x00121f28u: cpu.set_reg(1, int32_t(0x70000000u)); break; // LUI
            case 0x00121f2cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (3664))); break; // LHU
            case 0x00121f30u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00121f44u; break; // BEQ
            case 0x00121f34u: cpu.write_u16(uint32_t(cpu.gpr[16]) + (140), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00121f38u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[16]) + (148))); break; // LHU
            case 0x00121f3cu: cpu.set_reg(3, cpu.gpr[3] | 0x0004u); break; // ORI
            case 0x00121f40u: cpu.write_u16(uint32_t(cpu.gpr[16]) + (148), uint16_t(cpu.gpr[3])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00121e00u || pending_tgt >= 0x00121f44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122020(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122020u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122020u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122020u || pending_tgt >= 0x00122024u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122240(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122240u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122240u: cpu.set_reg(3, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x00122244u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122248u: cpu.set_reg(6, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x0012224cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[6]) << 3)); break; // SLL
            case 0x00122250u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) - uint32_t(cpu.gpr[6]))); break; // SUBU
            case 0x00122254u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[4]) << 6)); break; // SLL
            case 0x00122258u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0012225cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00122260u: if (cpu.gpr[3] != cpu.gpr[7]) branch_pending = true; branch_target = 0x00122280u; break; // BNE
            case 0x00122264u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[7])); break; // SH
            case 0x00122268u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012226cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122270u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x00122274u: cpu.set_reg(3, cpu.gpr[3] | 0x2000u); break; // ORI
            case 0x00122278u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00122294u; break; // BEQ
            case 0x0012227cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00122280u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122284u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122288u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x0012228cu: cpu.set_reg(3, cpu.gpr[3] & 0xdfffu); break; // ANDI
            case 0x00122290u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00122294u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00122298u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122240u || pending_tgt >= 0x0012229cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001222a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001222a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001222a0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001222a4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001222a8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001222acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001222b0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001222b4u: cpu.set_reg(6, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x001222b8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x001222bcu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (420), uint16_t(cpu.gpr[6])); break; // SH
            case 0x001222c0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001222c4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001222c8u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (440), uint16_t(cpu.gpr[0])); break; // SH
            case 0x001222ccu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001222d0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001222d4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001222d8u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (447), uint8_t(cpu.gpr[0])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001222a0u || pending_tgt >= 0x001222dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001222e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001222e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001222e0u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001222e4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001222e8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001222ecu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001222f0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001222f4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x001222f8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001222fcu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (442), uint8_t(cpu.gpr[5])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001222e0u || pending_tgt >= 0x00122300u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122300(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122300u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122300u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00122304u: cpu.set_reg(5, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x00122308u: if (cpu.gpr[5] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00122338u; break; // BNE
            case 0x0012230cu: /* nop */ break; // NOP
            case 0x00122310u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122314u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122318u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012231cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122320u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122324u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00122328u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x0012232cu: cpu.set_reg(3, cpu.gpr[3] | 0x0040u); break; // ORI
            case 0x00122330u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012235cu; break; // BEQ
            case 0x00122334u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00122338u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012233cu: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122340u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00122344u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122348u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0012234cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00122350u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x00122354u: cpu.set_reg(3, cpu.gpr[3] & 0xffbfu); break; // ANDI
            case 0x00122358u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0012235cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00122360u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122300u || pending_tgt >= 0x00122364u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122370(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122370u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122370u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122374u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122378u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012237cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122380u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122384u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x00122388u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012238cu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (420), uint16_t(cpu.gpr[5])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122370u || pending_tgt >= 0x00122390u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001223b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001223b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001223b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001223b4u: cpu.set_reg(5, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x001223b8u: if (cpu.gpr[5] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001223e8u; break; // BNE
            case 0x001223bcu: /* nop */ break; // NOP
            case 0x001223c0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001223c4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001223c8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001223ccu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001223d0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001223d4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x001223d8u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x001223dcu: cpu.set_reg(3, cpu.gpr[3] | 0x0004u); break; // ORI
            case 0x001223e0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012240cu; break; // BEQ
            case 0x001223e4u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001223e8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001223ecu: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001223f0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001223f4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001223f8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001223fcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00122400u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x00122404u: cpu.set_reg(3, cpu.gpr[3] & 0xfffbu); break; // ANDI
            case 0x00122408u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0012240cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00122410u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001223b0u || pending_tgt >= 0x00122414u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122420(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122420u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122420u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122424u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122428u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012242cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122430u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122434u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x00122438u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (443), uint8_t(cpu.gpr[5])); break; // SB
            case 0x0012243cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122440u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122444u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (392), cpu.fpr[12]); break; // SWC1
            case 0x00122448u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012244cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122450u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00122454u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (396), cpu.fpr[13]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122420u || pending_tgt >= 0x00122458u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122460(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122460u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122460u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122464u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122468u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012246cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122470u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122474u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x00122478u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x0012247cu: cpu.write_u8(uint32_t(cpu.gpr[4]) + (446), uint8_t(cpu.gpr[5])); break; // SB
            case 0x00122480u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122484u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00122488u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[5]) + (446))); break; // LBU
            case 0x0012248cu: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001224a4u; break; // BNE
            case 0x00122490u: /* nop */ break; // NOP
            case 0x00122494u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[5]) + (440))); break; // LHU
            case 0x00122498u: cpu.set_reg(3, cpu.gpr[3] | 0x0010u); break; // ORI
            case 0x0012249cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001224b0u; break; // BEQ
            case 0x001224a0u: cpu.write_u16(uint32_t(cpu.gpr[5]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001224a4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[5]) + (440))); break; // LHU
            case 0x001224a8u: cpu.set_reg(3, cpu.gpr[3] & 0xffefu); break; // ANDI
            case 0x001224acu: cpu.write_u16(uint32_t(cpu.gpr[5]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001224b0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001224b4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122460u || pending_tgt >= 0x001224b8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001224c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001224c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001224c0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001224c4u: cpu.set_reg(5, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x001224c8u: if (cpu.gpr[5] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001224f8u; break; // BNE
            case 0x001224ccu: /* nop */ break; // NOP
            case 0x001224d0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001224d4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001224d8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001224dcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001224e0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001224e4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x001224e8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (447))); break; // LBU
            case 0x001224ecu: cpu.set_reg(3, cpu.gpr[3] | 0x0004u); break; // ORI
            case 0x001224f0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012251cu; break; // BEQ
            case 0x001224f4u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (447), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001224f8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001224fcu: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122500u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00122504u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122508u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0012250cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00122510u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (447))); break; // LBU
            case 0x00122514u: cpu.set_reg(3, cpu.gpr[3] & 0x00fbu); break; // ANDI
            case 0x00122518u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (447), uint8_t(cpu.gpr[3])); break; // SB
            case 0x0012251cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00122520u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001224c0u || pending_tgt >= 0x00122524u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122530(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122530u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122530u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00122534u: cpu.set_reg(6, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x00122538u: if (cpu.gpr[6] == cpu.gpr[3]) branch_pending = true; branch_target = 0x0012254cu; break; // BEQ
            case 0x0012253cu: /* nop */ break; // NOP
            case 0x00122540u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x00122544u: if (cpu.gpr[6] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001225a8u; break; // BNE
            case 0x00122548u: /* nop */ break; // NOP
            case 0x0012254cu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122550u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122554u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00122558u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x0012255cu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122560u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x00122564u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00122568u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[5]) + (447))); break; // LBU
            case 0x0012256cu: cpu.set_reg(4, cpu.gpr[4] | 0x0008u); break; // ORI
            case 0x00122570u: if (cpu.gpr[6] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00122590u; break; // BNE
            case 0x00122574u: cpu.write_u8(uint32_t(cpu.gpr[5]) + (447), uint8_t(cpu.gpr[4])); break; // SB
            case 0x00122578u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012257cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122580u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (447))); break; // LBU
            case 0x00122584u: cpu.set_reg(3, cpu.gpr[3] | 0x0010u); break; // ORI
            case 0x00122588u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001225ccu; break; // BEQ
            case 0x0012258cu: cpu.write_u8(uint32_t(cpu.gpr[4]) + (447), uint8_t(cpu.gpr[3])); break; // SB
            case 0x00122590u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122594u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122598u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (447))); break; // LBU
            case 0x0012259cu: cpu.set_reg(3, cpu.gpr[3] & 0x00efu); break; // ANDI
            case 0x001225a0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001225ccu; break; // BEQ
            case 0x001225a4u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (447), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001225a8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001225acu: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001225b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001225b4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001225b8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001225bcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x001225c0u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (447))); break; // LBU
            case 0x001225c4u: cpu.set_reg(3, cpu.gpr[3] & 0x00f7u); break; // ANDI
            case 0x001225c8u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (447), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001225ccu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001225d0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122530u || pending_tgt >= 0x001225d4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122650(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122650u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122650u: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122654u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122658u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012265cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122660u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122664u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[7]))); break; // ADDU
            case 0x00122668u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (376), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012266cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122670u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122674u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00122678u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (380), uint16_t(cpu.gpr[6])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122650u || pending_tgt >= 0x0012267cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122680(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122680u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122680u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122684u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122688u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012268cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122690u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122694u: cpu.set_reg(4, int32_t(0x3f800000u)); break; // LUI
            case 0x00122698u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0012269cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (320), cpu.fpr[12]); break; // SWC1
            case 0x001226a0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001226a4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001226a8u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (324), cpu.fpr[13]); break; // SWC1
            case 0x001226acu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001226b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001226b4u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (328), cpu.fpr[14]); break; // SWC1
            case 0x001226b8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001226bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001226c0u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (332), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001226c4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001226c8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001226ccu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (336), cpu.fpr[15]); break; // SWC1
            case 0x001226d0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001226d4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001226d8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (447))); break; // LBU
            case 0x001226dcu: cpu.set_reg(3, cpu.gpr[3] | 0x0001u); break; // ORI
            case 0x001226e0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001226e4u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (447), uint8_t(cpu.gpr[3])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122680u || pending_tgt >= 0x001226e8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001226f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001226f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001226f0u: cpu.set_reg(11, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001226f4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001226f8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001226fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122700u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122704u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[11]))); break; // ADDU
            case 0x00122708u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (340), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012270cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122710u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122714u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (344), uint32_t(cpu.gpr[6])); break; // SW
            case 0x00122718u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012271cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122720u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (348), uint32_t(cpu.gpr[7])); break; // SW
            case 0x00122724u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122728u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012272cu: cpu.write_u32(uint32_t(cpu.gpr[3]) + (352), uint32_t(cpu.gpr[8])); break; // SW
            case 0x00122730u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122734u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122738u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (356), uint32_t(cpu.gpr[9])); break; // SW
            case 0x0012273cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122740u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122744u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (360), uint16_t(cpu.gpr[10])); break; // SH
            case 0x00122748u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012274cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122750u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (447))); break; // LBU
            case 0x00122754u: cpu.set_reg(3, cpu.gpr[3] | 0x0002u); break; // ORI
            case 0x00122758u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012275cu: cpu.write_u8(uint32_t(cpu.gpr[4]) + (447), uint8_t(cpu.gpr[3])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001226f0u || pending_tgt >= 0x00122760u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122760(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122760u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122760u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122764u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122768u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012276cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122770u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122774u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x00122778u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012277cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (444), uint8_t(cpu.gpr[5])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122760u || pending_tgt >= 0x00122780u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001227f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001227f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001227f0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001227f4u: cpu.set_reg(5, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x001227f8u: if (cpu.gpr[5] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00122828u; break; // BNE
            case 0x001227fcu: /* nop */ break; // NOP
            case 0x00122800u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122804u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122808u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012280cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122810u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122814u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00122818u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x0012281cu: cpu.set_reg(3, cpu.gpr[3] & 0x7fffu); break; // ANDI
            case 0x00122820u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012284cu; break; // BEQ
            case 0x00122824u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00122828u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012282cu: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122830u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00122834u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00122838u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0012283cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00122840u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x00122844u: cpu.set_reg(3, cpu.gpr[3] | 0x8000u); break; // ORI
            case 0x00122848u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0012284cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00122850u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001227f0u || pending_tgt >= 0x00122854u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122860(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122860u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122860u: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122864u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122868u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012286cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00122870u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00122874u: cpu.set_reg(2, cpu.gpr[5] & 0xffffu); break; // ANDI
            case 0x00122878u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[7]))); break; // ADDU
            case 0x0012287cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[3]) + (420))); break; // LHU
            case 0x00122880u: cpu.mmi_paddub(5, 6, 0); break; // PADDUB
            case 0x00122884u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00122888u: branch_pending = true; branch_target = 0x0011fca0u; break; // J
            case 0x0012288cu: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122860u || pending_tgt >= 0x00122890u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122890(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122890u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122890u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122894u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00122898u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012289cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001228a0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001228a4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001228a8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x001228acu: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x001228b0u: cpu.set_reg(4, cpu.gpr[4] & 0x0001u); break; // ANDI
            case 0x001228b4u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001228c0u; break; // BNE
            case 0x001228b8u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001228bcu: cpu.set_reg(2, cpu.gpr[0] + (1)); break; // DADDIU
            case 0x001228c0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001228c4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122890u || pending_tgt >= 0x001228c8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001228d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001228d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001228d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001228d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001228d8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001228dcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00122910u; break; // BEQ
            case 0x001228e0u: cpu.set_reg(16, cpu.read_u16(uint32_t(cpu.gpr[28]) + (-30864))); break; // LHU
            case 0x001228e4u: cpu.set_reg(31, 0x001228ecu); dispatch_func(cpu, hle, 0x00125160u); /* JAL */ break; // JAL
            case 0x001228e8u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001228ecu: cpu.set_reg(4, cpu.gpr[16] & 0xffffu); break; // ANDI
            case 0x001228f0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001228f4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001228f8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001228fcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122900u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00122904u: cpu.set_reg(16, cpu.read_u16(uint32_t(cpu.gpr[3]) + (434))); break; // LHU
            case 0x00122908u: /* nop */ break; // NOP
            case 0x0012290cu: /* nop */ break; // NOP
            case 0x00122910u: cpu.set_reg(4, cpu.gpr[16] & 0xffffu); break; // ANDI
            case 0x00122914u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x00122918u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001228e4u; break; // BNE
            case 0x0012291cu: /* nop */ break; // NOP
            case 0x00122920u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00122950u; break; // BEQ
            case 0x00122924u: cpu.set_reg(16, cpu.read_u16(uint32_t(cpu.gpr[28]) + (-30864))); break; // LHU
            case 0x00122928u: cpu.set_reg(31, 0x00122930u); dispatch_func(cpu, hle, 0x00124ec0u); /* JAL */ break; // JAL
            case 0x0012292cu: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00122930u: cpu.set_reg(4, cpu.gpr[16] & 0xffffu); break; // ANDI
            case 0x00122934u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00122938u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x0012293cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00122940u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00122944u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00122948u: cpu.set_reg(16, cpu.read_u16(uint32_t(cpu.gpr[3]) + (434))); break; // LHU
            case 0x0012294cu: /* nop */ break; // NOP
            case 0x00122950u: cpu.set_reg(4, cpu.gpr[16] & 0xffffu); break; // ANDI
            case 0x00122954u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x00122958u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00122928u; break; // BNE
            case 0x0012295cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001228d0u || pending_tgt >= 0x00122960u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00122b60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00122b60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00122b60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            case 0x00122b64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (176), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00122b60u || pending_tgt >= 0x00122b68u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001230c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001230c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001230c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            case 0x001230c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001230c8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001230ccu: cpu.set_reg(31, 0x001230d4u); dispatch_func(cpu, hle, 0x001234f0u); /* JAL */ break; // JAL
            case 0x001230d0u: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x001230d4u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001230d8u: cpu.set_reg(3, cpu.gpr[16] & 0xffffu); break; // ANDI
            case 0x001230dcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001230e0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001230e4u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x001230e8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001230ecu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001230f0u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (444))); break; // LBU
            case 0x001230f4u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001231c4u; break; // BEQ
            case 0x001230f8u: /* nop */ break; // NOP
            case 0x001230fcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00123100u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x00123188u; break; // BEQ
            case 0x00123104u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[4]) + (96))); break; // ADDIU
            case 0x00123108u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012311cu; break; // BEQ
            case 0x0012310cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[4]) + (96))); break; // ADDIU
            case 0x00123110u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123224u; break; // BEQ
            case 0x00123114u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123118u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[4]) + (96))); break; // ADDIU
            case 0x0012311cu: cpu.set_reg(31, 0x00123124u); dispatch_func(cpu, hle, 0x00128210u); /* JAL */ break; // JAL
            case 0x00123120u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00123124u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123128u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x0012312cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (64))); break; // ADDIU
            case 0x00123130u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (144))); break; // ADDIU
            case 0x00123134u: cpu.set_reg(31, 0x0012313cu); dispatch_func(cpu, hle, 0x00128880u); /* JAL */ break; // JAL
            case 0x00123138u: cpu.mmi_paddub(5, 4, 0); break; // PADDUB
            case 0x0012313cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123140u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00123144u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123148u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (176))); break; // ADDIU
            case 0x0012314cu: cpu.set_reg(31, 0x00123154u); dispatch_func(cpu, hle, 0x00128f40u); /* JAL */ break; // JAL
            case 0x00123150u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (64))); break; // ADDIU
            case 0x00123154u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123158u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (96))); break; // ADDIU
            case 0x0012315cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123160u: cpu.set_reg(31, 0x00123168u); dispatch_func(cpu, hle, 0x00129280u); /* JAL */ break; // JAL
            case 0x00123164u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (80))); break; // ADDIU
            case 0x00123168u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012316cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00123170u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (96))); break; // ADDIU
            case 0x00123174u: cpu.set_reg(31, 0x0012317cu); dispatch_func(cpu, hle, 0x001289d0u); /* JAL */ break; // JAL
            case 0x00123178u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x0012317cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123220u; break; // BEQ
            case 0x00123180u: /* nop */ break; // NOP
            case 0x00123184u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[4]) + (96))); break; // ADDIU
            case 0x00123188u: cpu.set_reg(31, 0x00123190u); dispatch_func(cpu, hle, 0x00128210u); /* JAL */ break; // JAL
            case 0x0012318cu: /* nop */ break; // NOP
            case 0x00123190u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123194u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123198u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (64))); break; // ADDIU
            case 0x0012319cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (144))); break; // ADDIU
            case 0x001231a0u: cpu.set_reg(31, 0x001231a8u); dispatch_func(cpu, hle, 0x00128880u); /* JAL */ break; // JAL
            case 0x001231a4u: cpu.mmi_paddub(5, 4, 0); break; // PADDUB
            case 0x001231a8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001231acu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001231b0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[4]) + (176))); break; // ADDIU
            case 0x001231b4u: cpu.set_reg(31, 0x001231bcu); dispatch_func(cpu, hle, 0x00128f40u); /* JAL */ break; // JAL
            case 0x001231b8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[4]) + (64))); break; // ADDIU
            case 0x001231bcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123220u; break; // BEQ
            case 0x001231c0u: /* nop */ break; // NOP
            case 0x001231c4u: cpu.set_reg(31, 0x001231ccu); dispatch_func(cpu, hle, 0x00128f90u); /* JAL */ break; // JAL
            case 0x001231c8u: /* nop */ break; // NOP
            case 0x001231ccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001231d0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001231d4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001231d8u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x001231dcu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001231e0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001231e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001231e8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (20)); break; // LWC1
            case 0x001231ecu: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x001231f0u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (20), cpu.fpr[0]); break; // SWC1
            case 0x001231f4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001231f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001231fcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (64))); break; // ADDIU
            case 0x00123200u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (144))); break; // ADDIU
            case 0x00123204u: cpu.set_reg(31, 0x0012320cu); dispatch_func(cpu, hle, 0x00128880u); /* JAL */ break; // JAL
            case 0x00123208u: cpu.mmi_paddub(5, 4, 0); break; // PADDUB
            case 0x0012320cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123210u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123214u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[4]) + (176))); break; // ADDIU
            case 0x00123218u: cpu.set_reg(31, 0x00123220u); dispatch_func(cpu, hle, 0x00128f40u); /* JAL */ break; // JAL
            case 0x0012321cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[4]) + (64))); break; // ADDIU
            case 0x00123220u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123224u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123228u: cpu.set_reg(31, 0x00123230u); dispatch_func(cpu, hle, 0x00128870u); /* JAL */ break; // JAL
            case 0x0012322cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001230c0u || pending_tgt >= 0x00123230u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123240(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123240u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123240u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123240u || pending_tgt >= 0x00123244u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001234c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001234c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001234c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001234c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001234c8u: cpu.set_reg(31, 0x001234d0u); dispatch_func(cpu, hle, 0x00123240u); /* JAL */ break; // JAL
            case 0x001234ccu: /* nop */ break; // NOP
            case 0x001234d0u: cpu.set_reg(31, 0x001234d8u); dispatch_func(cpu, hle, 0x001228d0u); /* JAL */ break; // JAL
            case 0x001234d4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001234c0u || pending_tgt >= 0x001234d8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001234f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001234f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001234f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x001234f4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001234f8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001234fcu: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123500u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00123504u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123508u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012350cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00123510u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00123514u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00123518u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[3]) + (440))); break; // LHU
            case 0x0012351cu: cpu.set_reg(2, cpu.gpr[2] & 0xefffu); break; // ANDI
            case 0x00123520u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (440), uint16_t(cpu.gpr[2])); break; // SH
            case 0x00123524u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123528u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0012352cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (388)); break; // LWC1
            case 0x00123530u: cpu.set_fpu_cond(cpu.fpr[0] == cpu.fpr[1]); break; // C.EQ.S
            case 0x00123534u: /* nop */ break; // NOP
            case 0x00123538u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x00123644u; break; // BC1T
            case 0x0012353cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            case 0x00123540u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (128))); break; // ADDIU
            case 0x00123544u: cpu.set_reg(31, 0x0012354cu); dispatch_func(cpu, hle, 0x00128830u); /* JAL */ break; // JAL
            case 0x00123548u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (96))); break; // ADDIU
            case 0x0012354cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123550u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (96))); break; // ADDIU
            case 0x00123554u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123558u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (388)); break; // LWC1
            case 0x0012355cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            case 0x00123560u: cpu.set_reg(31, 0x00123568u); dispatch_func(cpu, hle, 0x001285b0u); /* JAL */ break; // JAL
            case 0x00123564u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (160))); break; // ADDIU
            case 0x00123568u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012356cu: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x00123570u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x00123574u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123578u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (384)); break; // LWC1
            case 0x0012357cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (388)); break; // LWC1
            case 0x00123580u: cpu.fpr[1] = cpu.fpr[1] + cpu.fpr[2]; break; // ADD.S
            case 0x00123584u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (388), cpu.fpr[1]); break; // SWC1
            case 0x00123588u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012358cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123590u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (388)); break; // LWC1
            case 0x00123594u: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x00123598u: /* nop */ break; // NOP
            case 0x0012359cu: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001235e8u; break; // BC1T
            case 0x001235a0u: /* nop */ break; // NOP
            case 0x001235a4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (112))); break; // ADDIU
            case 0x001235a8u: cpu.set_reg(31, 0x001235b0u); dispatch_func(cpu, hle, 0x00128970u); /* JAL */ break; // JAL
            case 0x001235acu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + (128))); break; // ADDIU
            case 0x001235b0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001235b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001235b8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            case 0x001235bcu: cpu.set_reg(31, 0x001235c4u); dispatch_func(cpu, hle, 0x00128830u); /* JAL */ break; // JAL
            case 0x001235c0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (112))); break; // ADDIU
            case 0x001235c4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001235c8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001235ccu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (160))); break; // ADDIU
            case 0x001235d0u: cpu.set_reg(31, 0x001235d8u); dispatch_func(cpu, hle, 0x00128070u); /* JAL */ break; // JAL
            case 0x001235d4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            case 0x001235d8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001235dcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001235e0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123660u; break; // BEQ
            case 0x001235e4u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (388), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001235e8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (112), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001235ecu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (116), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001235f0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (112))); break; // ADDIU
            case 0x001235f4u: cpu.set_reg(31, 0x001235fcu); dispatch_func(cpu, hle, 0x00128900u); /* JAL */ break; // JAL
            case 0x001235f8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (120), uint32_t(cpu.gpr[2])); break; // SW
            case 0x001235fcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123600u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00123604u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123608u: cpu.set_reg(31, 0x00123610u); dispatch_func(cpu, hle, 0x00128210u); /* JAL */ break; // JAL
            case 0x0012360cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            case 0x00123610u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123614u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00123618u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (112))); break; // ADDIU
            case 0x0012361cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123620u: cpu.set_reg(31, 0x00123628u); dispatch_func(cpu, hle, 0x00128a70u); /* JAL */ break; // JAL
            case 0x00123624u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (112))); break; // ADDIU
            case 0x00123628u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012362cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123630u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x00123634u: cpu.set_reg(3, cpu.gpr[3] | 0x1000u); break; // ORI
            case 0x00123638u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123660u; break; // BEQ
            case 0x0012363cu: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00123640u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            case 0x00123644u: cpu.set_reg(31, 0x0012364cu); dispatch_func(cpu, hle, 0x00128830u); /* JAL */ break; // JAL
            case 0x00123648u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (112))); break; // ADDIU
            case 0x0012364cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123650u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00123654u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (160))); break; // ADDIU
            case 0x00123658u: cpu.set_reg(31, 0x00123660u); dispatch_func(cpu, hle, 0x00128070u); /* JAL */ break; // JAL
            case 0x0012365cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001234f0u || pending_tgt >= 0x00123660u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123670(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123670u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123670u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123674u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123678u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012367cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123680u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123684u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x00123688u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0012368cu: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x00123690u: cpu.set_reg(4, cpu.gpr[4] & 0x0008u); break; // ANDI
            case 0x00123694u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001236a0u; break; // BNE
            case 0x00123698u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x0012369cu: cpu.set_reg(2, cpu.gpr[0] + (1)); break; // DADDIU
            case 0x001236a0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001236a4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123670u || pending_tgt >= 0x001236a8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001236f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001236f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001236f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001236f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001236f8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001236fcu: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123700u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00123704u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123708u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x0012370cu: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x00123710u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123714u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[5]) + (420))); break; // LHU
            case 0x00123718u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x0012373cu; break; // BEQ
            case 0x0012371cu: /* nop */ break; // NOP
            case 0x00123720u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[5]) + (440))); break; // LHU
            case 0x00123724u: cpu.set_reg(2, cpu.gpr[2] | 0x0008u); break; // ORI
            case 0x00123728u: cpu.write_u16(uint32_t(cpu.gpr[5]) + (440), uint16_t(cpu.gpr[2])); break; // SH
            case 0x0012372cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123730u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[6]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00123734u: cpu.set_reg(31, 0x0012373cu); dispatch_func(cpu, hle, 0x0011fd90u); /* JAL */ break; // JAL
            case 0x00123738u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[2]) + (420))); break; // LHU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001236f0u || pending_tgt >= 0x0012373cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123750(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123750u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123750u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123754u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123758u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012375cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123760u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123764u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123768u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x0012376cu: cpu.set_reg(3, cpu.gpr[3] & 0xfff7u); break; // ANDI
            case 0x00123770u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00123774u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123750u || pending_tgt >= 0x00123778u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123780(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123780u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123780u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123784u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123788u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012378cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123790u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123794u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x00123798u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012379cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (309), uint8_t(cpu.gpr[5])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123780u || pending_tgt >= 0x001237a0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001237a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001237a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001237a0u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001237a4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001237a8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001237acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001237b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001237b4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x001237b8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001237bcu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (308), uint8_t(cpu.gpr[5])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001237a0u || pending_tgt >= 0x001237c0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123830(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123830u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123830u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123834u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123838u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012383cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123840u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123844u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x00123848u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012384cu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (430), uint16_t(cpu.gpr[5])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123830u || pending_tgt >= 0x00123850u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123930(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123930u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123930u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123934u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123938u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012393cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123940u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123944u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123948u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012394cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (412), cpu.fpr[12]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123930u || pending_tgt >= 0x00123950u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123950(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123950u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123950u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x00123954u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123950u || pending_tgt >= 0x00123958u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123a40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123a40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123a40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00123a44u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x00123a48u: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123a4cu: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123a50u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00123a54u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123a58u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123a5cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[8]))); break; // ADDU
            case 0x00123a60u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (380))); break; // LHU
            case 0x00123a64u: cpu.set_reg(1, cpu.gpr[6] < cpu.gpr[3] ? 1 : 0); break; // SLT
            case 0x00123a68u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123ae8u; break; // BEQ
            case 0x00123a6cu: /* nop */ break; // NOP
            case 0x00123a70u: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (376)))); break; // LW
            case 0x00123a74u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[6]) << 2)); break; // SLL
            case 0x00123a78u: cpu.set_reg(2, cpu.gpr[5] & 0xffffu); break; // ANDI
            case 0x00123a7cu: cpu.mmi_paddub(5, 6, 0); break; // PADDUB
            case 0x00123a80u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[8]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123a84u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00123a88u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[8]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123a8cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[6]) + (0)))); break; // LW
            case 0x00123a90u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00123a94u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (24))); break; // LHU
            case 0x00123a98u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (368), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00123a9cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123aa0u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (26))); break; // LHU
            case 0x00123aa4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123aa8u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (370), uint16_t(cpu.gpr[4])); break; // SH
            case 0x00123aacu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[6]) + (4)))); break; // LW
            case 0x00123ab0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123ab4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (28), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00123ab8u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (28))); break; // LHU
            case 0x00123abcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123ac0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (372), uint16_t(cpu.gpr[4])); break; // SH
            case 0x00123ac4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123ac8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123accu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (420))); break; // LHU
            case 0x00123ad0u: cpu.set_reg(6, cpu.read_u16(uint32_t(cpu.gpr[4]) + (368))); break; // LHU
            case 0x00123ad4u: cpu.set_reg(7, cpu.read_u16(uint32_t(cpu.gpr[4]) + (370))); break; // LHU
            case 0x00123ad8u: cpu.set_reg(8, cpu.read_u16(uint32_t(cpu.gpr[4]) + (372))); break; // LHU
            case 0x00123adcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123ae0u: cpu.set_reg(31, 0x00123ae8u); dispatch_func(cpu, hle, 0x0011f920u); /* JAL */ break; // JAL
            case 0x00123ae4u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123a40u || pending_tgt >= 0x00123ae8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123b90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123b90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123b90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00123b94u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00123b98u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00123b9cu: cpu.set_reg(2, cpu.gpr[5] & 0xffffu); break; // ANDI
            case 0x00123ba0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123ba4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123ba8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00123bacu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123bb0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123bb4u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x00123bb8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123bbcu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[3]) + (420))); break; // LHU
            case 0x00123bc0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123bc4u: cpu.set_reg(31, 0x00123bccu); dispatch_func(cpu, hle, 0x0011fbe0u); /* JAL */ break; // JAL
            case 0x00123bc8u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x00123bccu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123bdcu; break; // BEQ
            case 0x00123bd0u: cpu.mmi_paddub(2, 16, 0); break; // PADDUB
            case 0x00123bd4u: cpu.set_reg(16, cpu.gpr[0] + (1)); break; // DADDIU
            case 0x00123bd8u: cpu.mmi_paddub(2, 16, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123b90u || pending_tgt >= 0x00123bdcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123bf0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123bf0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123bf0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00123bf4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00123bf8u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123bfcu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00123c00u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123c04u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x00123c08u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00123c0cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00123c10u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00123c14u: cpu.set_reg(16, cpu.read_u16(uint32_t(cpu.gpr[2]) + (420))); break; // LHU
            case 0x00123c18u: /* nop */ break; // NOP
            case 0x00123c1cu: cpu.set_reg(31, 0x00123c24u); dispatch_func(cpu, hle, 0x0011f9d0u); /* JAL */ break; // JAL
            case 0x00123c20u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00123c24u: cpu.set_reg(31, 0x00123c2cu); dispatch_func(cpu, hle, 0x0011fd50u); /* JAL */ break; // JAL
            case 0x00123c28u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00123c2cu: cpu.set_reg(16, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x00123c30u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x00123c34u: if (cpu.gpr[16] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00123c1cu; break; // BNE
            case 0x00123c38u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123bf0u || pending_tgt >= 0x00123c3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123c50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123c50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123c50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00123c54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00123c58u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123c5cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00123c60u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123c64u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x00123c68u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00123c6cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00123c70u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00123c74u: cpu.set_reg(16, cpu.read_u16(uint32_t(cpu.gpr[2]) + (420))); break; // LHU
            case 0x00123c78u: /* nop */ break; // NOP
            case 0x00123c7cu: cpu.set_reg(31, 0x00123c84u); dispatch_func(cpu, hle, 0x0011fa80u); /* JAL */ break; // JAL
            case 0x00123c80u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00123c84u: cpu.set_reg(31, 0x00123c8cu); dispatch_func(cpu, hle, 0x0011fd50u); /* JAL */ break; // JAL
            case 0x00123c88u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00123c8cu: cpu.set_reg(16, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x00123c90u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x00123c94u: if (cpu.gpr[16] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00123c7cu; break; // BNE
            case 0x00123c98u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123c50u || pending_tgt >= 0x00123c9cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123cb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123cb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123cb0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00123cb4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00123cb8u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123cbcu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00123cc0u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123cc4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x00123cc8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00123cccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00123cd0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00123cd4u: cpu.set_reg(16, cpu.read_u16(uint32_t(cpu.gpr[2]) + (420))); break; // LHU
            case 0x00123cd8u: /* nop */ break; // NOP
            case 0x00123cdcu: cpu.set_reg(31, 0x00123ce4u); dispatch_func(cpu, hle, 0x0011fb00u); /* JAL */ break; // JAL
            case 0x00123ce0u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00123ce4u: cpu.set_reg(31, 0x00123cecu); dispatch_func(cpu, hle, 0x0011fd50u); /* JAL */ break; // JAL
            case 0x00123ce8u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00123cecu: cpu.set_reg(16, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x00123cf0u: cpu.set_reg(3, cpu.gpr[0] | 0xffffu); break; // ORI
            case 0x00123cf4u: if (cpu.gpr[16] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00123cdcu; break; // BNE
            case 0x00123cf8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123cb0u || pending_tgt >= 0x00123cfcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123d10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123d10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123d10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00123d14u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00123d18u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00123d1cu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123d20u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123d24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x00123d28u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00123d2cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00123d30u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123d34u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[2]) + (420))); break; // LHU
            case 0x00123d38u: cpu.set_reg(31, 0x00123d40u); dispatch_func(cpu, hle, 0x0011fb70u); /* JAL */ break; // JAL
            case 0x00123d3cu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x00123d40u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123d50u; break; // BEQ
            case 0x00123d44u: cpu.mmi_paddub(2, 16, 0); break; // PADDUB
            case 0x00123d48u: cpu.set_reg(16, cpu.gpr[0] + (1)); break; // DADDIU
            case 0x00123d4cu: cpu.mmi_paddub(2, 16, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123d10u || pending_tgt >= 0x00123d50u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123d60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123d60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123d60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123d60u || pending_tgt >= 0x00123d64u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123de0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123de0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123de0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00123de4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00123de8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00123decu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123df0u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123df4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x00123df8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00123dfcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00123e00u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123e04u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[2]) + (420))); break; // LHU
            case 0x00123e08u: cpu.set_reg(31, 0x00123e10u); dispatch_func(cpu, hle, 0x0011fba0u); /* JAL */ break; // JAL
            case 0x00123e0cu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x00123e10u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00123e20u; break; // BEQ
            case 0x00123e14u: cpu.mmi_paddub(2, 16, 0); break; // PADDUB
            case 0x00123e18u: cpu.set_reg(16, cpu.gpr[0] + (1)); break; // DADDIU
            case 0x00123e1cu: cpu.mmi_paddub(2, 16, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123de0u || pending_tgt >= 0x00123e20u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123e30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123e30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123e30u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123e34u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123e38u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00123e3cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123e40u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123e44u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123e48u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[4]) + (440))); break; // LHU
            case 0x00123e4cu: cpu.set_reg(3, cpu.gpr[3] | 0x0002u); break; // ORI
            case 0x00123e50u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00123e54u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (440), uint16_t(cpu.gpr[3])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123e30u || pending_tgt >= 0x00123e58u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123e80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123e80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123e80u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123e84u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123e88u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00123e8cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123e90u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123e94u: cpu.fpr[1] = -cpu.fpr[12]; break; // NEG.S
            case 0x00123e98u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123e9cu: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x00123ea0u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (176), cpu.fpr[1]); break; // SWC1
            case 0x00123ea4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123ea8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123eacu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (180), cpu.fpr[0]); break; // SWC1
            case 0x00123eb0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123eb4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123eb8u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (184), cpu.fpr[14]); break; // SWC1
            case 0x00123ebcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123ec0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123ec4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00123ec8u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (188), uint32_t(cpu.gpr[0])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123e80u || pending_tgt >= 0x00123eccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123ed0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123ed0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123ed0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00123ed4u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123ed0u || pending_tgt >= 0x00123ed8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123f50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123f50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123f50u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123f54u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123f58u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00123f5cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123f60u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123f64u: cpu.fpr[1] = -cpu.fpr[12]; break; // NEG.S
            case 0x00123f68u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00123f6cu: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x00123f70u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (64), cpu.fpr[1]); break; // SWC1
            case 0x00123f74u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123f78u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123f7cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (68), cpu.fpr[0]); break; // SWC1
            case 0x00123f80u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123f84u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123f88u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (72), cpu.fpr[14]); break; // SWC1
            case 0x00123f8cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123f90u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123f94u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00123f98u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (76), uint32_t(cpu.gpr[0])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123f50u || pending_tgt >= 0x00123f9cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00123fa0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00123fa0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00123fa0u: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123fa4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00123fa8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00123facu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00123fb0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00123fb4u: cpu.fpr[1] = -cpu.fpr[12]; break; // NEG.S
            case 0x00123fb8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[8]))); break; // ADDU
            case 0x00123fbcu: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x00123fc0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (422), uint16_t(cpu.gpr[5])); break; // SH
            case 0x00123fc4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123fc8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123fccu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (424), uint16_t(cpu.gpr[6])); break; // SH
            case 0x00123fd0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123fd4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123fd8u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (64), cpu.fpr[1]); break; // SWC1
            case 0x00123fdcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123fe0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123fe4u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (68), cpu.fpr[0]); break; // SWC1
            case 0x00123fe8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123fecu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123ff0u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (72), cpu.fpr[14]); break; // SWC1
            case 0x00123ff4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00123ff8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00123ffcu: cpu.write_u32(uint32_t(cpu.gpr[3]) + (76), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00124000u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124004u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124008u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012400cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (445), uint8_t(cpu.gpr[7])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00123fa0u || pending_tgt >= 0x00124010u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124010(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124010u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124010u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124014u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00124018u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012401cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00124020u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00124024u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00124028u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (80), cpu.fpr[12]); break; // SWC1
            case 0x0012402cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124030u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124034u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (84), cpu.fpr[13]); break; // SWC1
            case 0x00124038u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012403cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124040u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (88), cpu.fpr[14]); break; // SWC1
            case 0x00124044u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124048u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012404cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00124050u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (92), uint32_t(cpu.gpr[0])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124010u || pending_tgt >= 0x00124054u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124060(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124060u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124060u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00124064u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00124068u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (0), cpu.fpr[20]); break; // SWC1
            case 0x0012406cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (32), cpu.fpr[12]); break; // SWC1
            case 0x00124070u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (36), cpu.fpr[13]); break; // SWC1
            case 0x00124074u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (40), cpu.fpr[14]); break; // SWC1
            case 0x00124078u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x0012407cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00124080u: cpu.fpr[20] = cpu.fpr[15]; break; // MOV.S
            case 0x00124084u: cpu.set_reg(31, 0x0012408cu); dispatch_func(cpu, hle, 0x00128900u); /* JAL */ break; // JAL
            case 0x00124088u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (44), uint32_t(cpu.gpr[2])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124060u || pending_tgt >= 0x0012408cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124120(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124120u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124120u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124124u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00124128u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012412cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00124130u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00124134u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00124138u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (144)); break; // LWC1
            case 0x0012413cu: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[12]; break; // SUB.S
            case 0x00124140u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (144), cpu.fpr[0]); break; // SWC1
            case 0x00124144u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124148u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012414cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (148)); break; // LWC1
            case 0x00124150u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[13]; break; // SUB.S
            case 0x00124154u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (148), cpu.fpr[0]); break; // SWC1
            case 0x00124158u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012415cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124160u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (152)); break; // LWC1
            case 0x00124164u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[14]; break; // ADD.S
            case 0x00124168u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (152), cpu.fpr[0]); break; // SWC1
            case 0x0012416cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124170u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124174u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00124178u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (156), uint32_t(cpu.gpr[0])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124120u || pending_tgt >= 0x0012417cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124180(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124180u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124180u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            case 0x00124184u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x00124188u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x0012418cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124180u || pending_tgt >= 0x00124190u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124450(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124450u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124450u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124454u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00124458u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x0012445cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00124460u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00124464u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x00124468u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (144)); break; // LWC1
            case 0x0012446cu: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00124470u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x00124474u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124478u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012447cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (148)); break; // LWC1
            case 0x00124480u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00124484u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x00124488u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012448cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124490u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (152)); break; // LWC1
            case 0x00124494u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x00124498u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012449cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001244a0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (156)); break; // LWC1
            case 0x001244a4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001244a8u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (12), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124450u || pending_tgt >= 0x001244acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001244b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001244b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001244b0u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001244b4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001244b8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001244bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x001244c0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x001244c4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x001244c8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (112)); break; // LWC1
            case 0x001244ccu: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x001244d0u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001244d4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001244d8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001244dcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (116)); break; // LWC1
            case 0x001244e0u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x001244e4u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x001244e8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001244ecu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001244f0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (120)); break; // LWC1
            case 0x001244f4u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x001244f8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001244fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124500u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (124)); break; // LWC1
            case 0x00124504u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00124508u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (12), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001244b0u || pending_tgt >= 0x0012450cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124510(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124510u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124510u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            case 0x00124514u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            case 0x00124518u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x0012451cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 18); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124510u || pending_tgt >= 0x00124520u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001245f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001245f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001245f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            case 0x001245f4u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            case 0x001245f8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001245fcu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 18); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001245f0u || pending_tgt >= 0x00124600u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001246f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001246f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001246f0u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001246f4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001246f8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001246fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00124700u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00124704u: cpu.fpr[1] = -cpu.fpr[12]; break; // NEG.S
            case 0x00124708u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x0012470cu: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x00124710u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (112), cpu.fpr[1]); break; // SWC1
            case 0x00124714u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124718u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012471cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (116), cpu.fpr[0]); break; // SWC1
            case 0x00124720u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124724u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124728u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (120), cpu.fpr[14]); break; // SWC1
            case 0x0012472cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124730u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124734u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (124), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00124738u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012473cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00124740u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00124744u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (428), uint16_t(cpu.gpr[5])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001246f0u || pending_tgt >= 0x00124748u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124750(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124750u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124750u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00124754u: cpu.fpr[2] = -cpu.fpr[12]; break; // NEG.S
            case 0x00124758u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0012475cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00124760u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124764u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00124768u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012476cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00124770u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00124774u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x00124778u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x0012477cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x00124780u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (128), cpu.fpr[2]); break; // SWC1
            case 0x00124784u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124788u: cpu.fpr[0] = cpu.fpr[0] / cpu.fpr[15]; break; // DIV.S
            case 0x0012478cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00124790u: cpu.fpr[1] = -cpu.fpr[13]; break; // NEG.S
            case 0x00124794u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (132), cpu.fpr[1]); break; // SWC1
            case 0x00124798u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x0012479cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001247a0u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (136), cpu.fpr[14]); break; // SWC1
            case 0x001247a4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001247a8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001247acu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (140), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001247b0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001247b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001247b8u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (384), cpu.fpr[0]); break; // SWC1
            case 0x001247bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001247c0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001247c4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (384)); break; // LWC1
            case 0x001247c8u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (388), cpu.fpr[0]); break; // SWC1
            case 0x001247ccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001247d0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001247d4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            case 0x001247d8u: cpu.set_reg(31, 0x001247e0u); dispatch_func(cpu, hle, 0x00128830u); /* JAL */ break; // JAL
            case 0x001247dcu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (112))); break; // ADDIU
            case 0x001247e0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001247e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001247e8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (160))); break; // ADDIU
            case 0x001247ecu: cpu.set_reg(31, 0x001247f4u); dispatch_func(cpu, hle, 0x00128070u); /* JAL */ break; // JAL
            case 0x001247f0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124750u || pending_tgt >= 0x001247f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124810(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124810u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124810u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-288))); break; // ADDIU
            case 0x00124814u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x00124818u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 19); break; // SQ
            case 0x0012481cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 18); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124810u || pending_tgt >= 0x00124820u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001249e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001249e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001249e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-320))); break; // ADDIU
            case 0x001249e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001249e0u || pending_tgt >= 0x001249e8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124be0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124be0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124be0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124be0u || pending_tgt >= 0x00124be4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124c90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124c90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124c90u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00124c94u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124c98u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x00124c9cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00124ca0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00124ca4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00124ca8u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (440))); break; // LHU
            case 0x00124cacu: cpu.set_reg(2, cpu.gpr[2] & 0x1000u); break; // ANDI
            case 0x00124cb0u: cpu.set_reg(2, cpu.gpr[2] ^ 0x1000u); break; // XORI
            case 0x00124cb4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00124cb8u: cpu.set_reg(2, uint64_t(cpu.gpr[2]) < uint64_t(int64_t(1)) ? 1 : 0); break; // SLTIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124c90u || pending_tgt >= 0x00124cbcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124cc0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124cc0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124cc0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00124cc4u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            case 0x00124cc8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00124cccu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00124cd0u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x00124cd4u: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x00124cd8u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x00124cdcu: cpu.mmi_paddub(16, 5, 0); break; // PADDUB
            case 0x00124ce0u: cpu.write_f32(uint32_t(cpu.gpr[5]) + (8), cpu.fpr[14]); break; // SWC1
            case 0x00124ce4u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00124ce8u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00124cecu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00124cf0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x00124cf4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00124cf8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x00124cfcu: cpu.set_reg(11, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00124d00u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[11]) + (447))); break; // LBU
            case 0x00124d04u: cpu.set_reg(4, cpu.gpr[4] & 0x0002u); break; // ANDI
            case 0x00124d08u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00124d80u; break; // BNE
            case 0x00124d0cu: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00124d10u: cpu.fpr[0] = cpu.fpr[13] - cpu.fpr[15]; break; // SUB.S
            case 0x00124d14u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (32), cpu.fpr[12]); break; // SWC1
            case 0x00124d18u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (48), cpu.fpr[12]); break; // SWC1
            case 0x00124d1cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (36), cpu.fpr[13]); break; // SWC1
            case 0x00124d20u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (52), cpu.fpr[0]); break; // SWC1
            case 0x00124d24u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (40), cpu.fpr[14]); break; // SWC1
            case 0x00124d28u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x00124d2cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (56), cpu.fpr[14]); break; // SWC1
            case 0x00124d30u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (44), uint32_t(cpu.gpr[2])); break; // SW
            case 0x00124d34u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (60), uint32_t(cpu.gpr[2])); break; // SW
            case 0x00124d38u: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[11]) + (348)))); break; // LW
            case 0x00124d3cu: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[11]) + (344)))); break; // LW
            case 0x00124d40u: cpu.set_reg(9, int32_t(cpu.read_u32(uint32_t(cpu.gpr[11]) + (340)))); break; // LW
            case 0x00124d44u: cpu.set_reg(10, int32_t(cpu.read_u32(uint32_t(cpu.gpr[11]) + (352)))); break; // LW
            case 0x00124d48u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00124d4cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (48))); break; // ADDIU
            case 0x00124d50u: cpu.set_reg(11, int32_t(cpu.read_u32(uint32_t(cpu.gpr[11]) + (356)))); break; // LW
            case 0x00124d54u: cpu.set_reg(31, 0x00124d5cu); dispatch_func(cpu, hle, 0x0012aa50u); /* JAL */ break; // JAL
            case 0x00124d58u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00124d5cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[16]) + (0)); break; // LWC1
            case 0x00124d60u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x00124d64u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00124d68u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x00124d6cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[16]) + (4)); break; // LWC1
            case 0x00124d70u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00124d74u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x00124d78u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[16]) + (8)); break; // LWC1
            case 0x00124d7cu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (8), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124cc0u || pending_tgt >= 0x00124d80u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124d90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124d90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124d90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            case 0x00124d94u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            case 0x00124d98u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x00124d9cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x00124da0u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124d90u || pending_tgt >= 0x00124da4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00124ec0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00124ec0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00124ec0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            case 0x00124ec4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x00124ec8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x00124eccu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00124ec0u || pending_tgt >= 0x00124ed0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00125160(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00125160u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00125160u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00125164u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00125168u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012516cu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125170u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00125174u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x00125178u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[4]))); break; // SUBU
            case 0x0012517cu: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[3]) << 6)); break; // SLL
            case 0x00125180u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x00125184u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[5]))); break; // ADDU
            case 0x00125188u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[5]) + (447))); break; // LBU
            case 0x0012518cu: cpu.set_reg(4, cpu.gpr[4] & 0x0002u); break; // ANDI
            case 0x00125190u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00125208u; break; // BNE
            case 0x00125194u: /* nop */ break; // NOP
            case 0x00125198u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (336)); break; // LWC1
            case 0x0012519cu: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (348)))); break; // LW
            case 0x001251a0u: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (344)))); break; // LW
            case 0x001251a4u: cpu.set_reg(9, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (340)))); break; // LW
            case 0x001251a8u: cpu.set_reg(10, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (352)))); break; // LW
            case 0x001251acu: cpu.set_reg(11, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (356)))); break; // LW
            case 0x001251b0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001251b4u: cpu.set_reg(31, 0x001251bcu); dispatch_func(cpu, hle, 0x00129dc0u); /* JAL */ break; // JAL
            case 0x001251b8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[5]) + (320))); break; // ADDIU
            case 0x001251bcu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00125208u; break; // BEQ
            case 0x001251c0u: /* nop */ break; // NOP
            case 0x001251c4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001251c8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001251ccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001251d0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (64))); break; // ADDIU
            case 0x001251d4u: cpu.set_reg(31, 0x001251dcu); dispatch_func(cpu, hle, 0x001288c0u); /* JAL */ break; // JAL
            case 0x001251d8u: cpu.mmi_paddub(5, 4, 0); break; // PADDUB
            case 0x001251dcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001251e0u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001251e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001251e8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (192))); break; // ADDIU
            case 0x001251ecu: cpu.set_reg(31, 0x001251f4u); dispatch_func(cpu, hle, 0x001288c0u); /* JAL */ break; // JAL
            case 0x001251f0u: cpu.mmi_paddub(5, 4, 0); break; // PADDUB
            case 0x001251f4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x001251f8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001251fcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00125200u: cpu.set_reg(31, 0x00125208u); dispatch_func(cpu, hle, 0x001288e0u); /* JAL */ break; // JAL
            case 0x00125204u: cpu.mmi_paddub(5, 4, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00125160u || pending_tgt >= 0x00125208u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00125220(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00125220u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00125220u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            case 0x00125224u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x00125228u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00125220u || pending_tgt >= 0x0012522cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00125b50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00125b50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00125b50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-288))); break; // ADDIU
            case 0x00125b54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00125b58u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x00125b5cu: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125b60u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00125b64u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x00125b68u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x00125b6cu: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00125b70u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00125b74u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[6]))); break; // ADDU
            case 0x00125b78u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[2]) + (442))); break; // LBU
            case 0x00125b7cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (96))); break; // ADDIU
            case 0x00125b80u: cpu.set_reg(31, 0x00125b88u); dispatch_func(cpu, hle, 0x00125fb0u); /* JAL */ break; // JAL
            case 0x00125b84u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[29]) + (160))); break; // ADDIU
            case 0x00125b88u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125b8cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (32)); break; // LWC1
            case 0x00125b90u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (224))); break; // ADDIU
            case 0x00125b94u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00125b98u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x00125b9cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125ba0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (48)); break; // LWC1
            case 0x00125ba4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00125ba8u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x00125bacu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125bb0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (64)); break; // LWC1
            case 0x00125bb4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00125bb8u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x00125bbcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125bc0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (36)); break; // LWC1
            case 0x00125bc4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00125bc8u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00125bccu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (16), cpu.fpr[0]); break; // SWC1
            case 0x00125bd0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125bd4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (52)); break; // LWC1
            case 0x00125bd8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00125bdcu: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00125be0u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (20), cpu.fpr[0]); break; // SWC1
            case 0x00125be4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125be8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (68)); break; // LWC1
            case 0x00125becu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00125bf0u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00125bf4u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (24), cpu.fpr[0]); break; // SWC1
            case 0x00125bf8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125bfcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (40)); break; // LWC1
            case 0x00125c00u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00125c04u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (32), cpu.fpr[0]); break; // SWC1
            case 0x00125c08u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125c0cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x00125c10u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00125c14u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (36), cpu.fpr[0]); break; // SWC1
            case 0x00125c18u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125c1cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (72)); break; // LWC1
            case 0x00125c20u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00125c24u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (40), cpu.fpr[0]); break; // SWC1
            case 0x00125c28u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125c2cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00125c30u: cpu.set_reg(31, 0x00125c38u); dispatch_func(cpu, hle, 0x00129280u); /* JAL */ break; // JAL
            case 0x00125c34u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (80))); break; // ADDIU
            case 0x00125c38u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30880)))); break; // LW
            case 0x00125c3cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (224))); break; // ADDIU
            case 0x00125c40u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x00125c44u: cpu.set_reg(31, 0x00125c4cu); dispatch_func(cpu, hle, 0x001289d0u); /* JAL */ break; // JAL
            case 0x00125c48u: cpu.mmi_paddub(5, 4, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00125b50u || pending_tgt >= 0x00125c4cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00125e20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00125e20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00125e20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00125e20u || pending_tgt >= 0x00125e24u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00125fb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00125fb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00125fb0u: cpu.set_reg(9, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30856)))); break; // LW
            case 0x00125fb4u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x00125fb8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 5)); break; // SLL
            case 0x00125fbcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00125fc0u: cpu.set_reg(10, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x00125fc4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[10]) + uint32_t(cpu.gpr[9]))); break; // ADDU
            case 0x00125fc8u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x00125fccu: cpu.set_reg(9, int32_t(uint32_t(cpu.gpr[3]) + (176))); break; // ADDIU
            case 0x00125fd0u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[9]) + (0)))); break; // LW
            case 0x00125fd4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[9]) + (4)))); break; // LW
            case 0x00125fd8u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) + (-1))); break; // ADDIU
            case 0x00125fdcu: cpu.write_u32(uint32_t(cpu.gpr[5]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00125fe0u: cpu.write_u32(uint32_t(cpu.gpr[5]) + (4), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00125fe4u: cpu.set_reg(9, int32_t(uint32_t(cpu.gpr[9]) + (8))); break; // ADDIU
            case 0x00125fe8u: if (cpu.gpr[8] > 0) branch_pending = true; branch_target = 0x00125fd0u; break; // BGTZ
            case 0x00125fecu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (8))); break; // ADDIU
            case 0x00125ff0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30856)))); break; // LW
            case 0x00125ff4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x00125ff8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[10]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x00125ffcu: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[3]) + (240))); break; // ADDIU
            case 0x00126000u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[8]) + (0)))); break; // LW
            case 0x00126004u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[8]) + (4)))); break; // LW
            case 0x00126008u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (-1))); break; // ADDIU
            case 0x0012600cu: cpu.write_u32(uint32_t(cpu.gpr[6]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00126010u: cpu.write_u32(uint32_t(cpu.gpr[6]) + (4), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00126014u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) + (8))); break; // ADDIU
            case 0x00126018u: if (cpu.gpr[5] > 0) branch_pending = true; branch_target = 0x00126000u; break; // BGTZ
            case 0x0012601cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (8))); break; // ADDIU
            case 0x00126020u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30856)))); break; // LW
            case 0x00126024u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x00126028u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[10]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012602cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) + (304))); break; // ADDIU
            case 0x00126030u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[6]) + (0)))); break; // LW
            case 0x00126034u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[6]) + (4)))); break; // LW
            case 0x00126038u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (-1))); break; // ADDIU
            case 0x0012603cu: cpu.write_u32(uint32_t(cpu.gpr[7]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00126040u: cpu.write_u32(uint32_t(cpu.gpr[7]) + (4), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00126044u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (8))); break; // ADDIU
            case 0x00126048u: if (cpu.gpr[5] > 0) branch_pending = true; branch_target = 0x00126030u; break; // BGTZ
            case 0x0012604cu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (8))); break; // ADDIU
            case 0x00126050u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126054u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00125fb0u || pending_tgt >= 0x00126058u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001260c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001260c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001260c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001260c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001260c8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001260ccu: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (0)); break; // LWC1
            case 0x001260d0u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (4)); break; // LWC1
            case 0x001260d4u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (8)); break; // LWC1
            case 0x001260d8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (12)); break; // LWC1
            case 0x001260dcu: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001260e0u: cpu.set_reg(3, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001260e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 5)); break; // SLL
            case 0x001260e8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001260ecu: cpu.write_f32(uint32_t(cpu.gpr[8]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x001260f0u: cpu.write_f32(uint32_t(cpu.gpr[8]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x001260f4u: cpu.write_f32(uint32_t(cpu.gpr[8]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x001260f8u: cpu.write_f32(uint32_t(cpu.gpr[8]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001260fcu: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[7]) + (0)); break; // LWC1
            case 0x00126100u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[7]) + (4)); break; // LWC1
            case 0x00126104u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[7]) + (8)); break; // LWC1
            case 0x00126108u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[7]) + (12)); break; // LWC1
            case 0x0012610cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (48))); break; // ADDIU
            case 0x00126110u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x00126114u: cpu.write_f32(uint32_t(cpu.gpr[6]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x00126118u: cpu.write_f32(uint32_t(cpu.gpr[6]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x0012611cu: cpu.write_f32(uint32_t(cpu.gpr[6]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x00126120u: cpu.write_f32(uint32_t(cpu.gpr[6]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x00126124u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30856)))); break; // LW
            case 0x00126128u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (0)); break; // LWC1
            case 0x0012612cu: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (4)); break; // LWC1
            case 0x00126130u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (8)); break; // LWC1
            case 0x00126134u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (12)); break; // LWC1
            case 0x00126138u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0012613cu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (448), cpu.fpr[3]); break; // SWC1
            case 0x00126140u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (452), cpu.fpr[2]); break; // SWC1
            case 0x00126144u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (456), cpu.fpr[1]); break; // SWC1
            case 0x00126148u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (460), cpu.fpr[0]); break; // SWC1
            case 0x0012614cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30856)))); break; // LW
            case 0x00126150u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (0)); break; // LWC1
            case 0x00126154u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (4)); break; // LWC1
            case 0x00126158u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (8)); break; // LWC1
            case 0x0012615cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (12)); break; // LWC1
            case 0x00126160u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00126164u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (464), cpu.fpr[3]); break; // SWC1
            case 0x00126168u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (468), cpu.fpr[2]); break; // SWC1
            case 0x0012616cu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (472), cpu.fpr[1]); break; // SWC1
            case 0x00126170u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (476), cpu.fpr[0]); break; // SWC1
            case 0x00126174u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30856)))); break; // LW
            case 0x00126178u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (0)); break; // LWC1
            case 0x0012617cu: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (4)); break; // LWC1
            case 0x00126180u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (8)); break; // LWC1
            case 0x00126184u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (12)); break; // LWC1
            case 0x00126188u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0012618cu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (480), cpu.fpr[3]); break; // SWC1
            case 0x00126190u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (484), cpu.fpr[2]); break; // SWC1
            case 0x00126194u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (488), cpu.fpr[1]); break; // SWC1
            case 0x00126198u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (492), cpu.fpr[0]); break; // SWC1
            case 0x0012619cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30856)))); break; // LW
            case 0x001261a0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001261a4u: cpu.set_reg(31, 0x001261acu); dispatch_func(cpu, hle, 0x00128900u); /* JAL */ break; // JAL
            case 0x001261a8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (448))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001260c0u || pending_tgt >= 0x001261acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126410(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126410u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126410u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00126414u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x00126418u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (-4496))); break; // ADDIU
            case 0x0012641cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00126420u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126424u: cpu.set_reg(31, 0x0012642cu); dispatch_func(cpu, hle, 0x00128870u); /* JAL */ break; // JAL
            case 0x00126428u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[0])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126410u || pending_tgt >= 0x0012642cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001265b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001265b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001265b0u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            case 0x001265b4u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001265b8u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4576), cpu.fpr[0]); break; // SWC1
            case 0x001265bcu: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x001265c0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001265c4u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4572), cpu.fpr[0]); break; // SWC1
            case 0x001265c8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001265ccu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4568), cpu.fpr[14]); break; // SWC1
            case 0x001265d0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001265d4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001265d8u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4564), uint32_t(cpu.gpr[0])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001265b0u || pending_tgt >= 0x001265dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001265e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001265e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001265e0u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            case 0x001265e4u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001265e8u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4528), cpu.fpr[0]); break; // SWC1
            case 0x001265ecu: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x001265f0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001265f4u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4524), cpu.fpr[0]); break; // SWC1
            case 0x001265f8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001265fcu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4520), cpu.fpr[14]); break; // SWC1
            case 0x00126600u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126604u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126608u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4516), uint32_t(cpu.gpr[0])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001265e0u || pending_tgt >= 0x0012660cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126610(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126610u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126610u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            case 0x00126614u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126618u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4512), cpu.fpr[0]); break; // SWC1
            case 0x0012661cu: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x00126620u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126624u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4508), cpu.fpr[0]); break; // SWC1
            case 0x00126628u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012662cu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4504), cpu.fpr[14]); break; // SWC1
            case 0x00126630u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126634u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126638u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4500), uint32_t(cpu.gpr[0])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126610u || pending_tgt >= 0x0012663cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126650(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126650u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126650u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00126654u: cpu.set_reg(4, cpu.gpr[4] & 0x00ffu); break; // ANDI
            case 0x00126658u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00126678u; break; // BNE
            case 0x0012665cu: /* nop */ break; // NOP
            case 0x00126660u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126664u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x00126668u: cpu.set_reg(3, cpu.gpr[3] | 0x0004u); break; // ORI
            case 0x0012666cu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126670u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012668cu; break; // BEQ
            case 0x00126674u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00126678u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012667cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x00126680u: cpu.set_reg(3, cpu.gpr[3] & 0xfffbu); break; // ANDI
            case 0x00126684u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126688u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x0012668cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126690u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126650u || pending_tgt >= 0x00126694u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001266a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001266a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001266a0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001266a4u: cpu.set_reg(4, cpu.gpr[4] & 0x00ffu); break; // ANDI
            case 0x001266a8u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001266c8u; break; // BNE
            case 0x001266acu: /* nop */ break; // NOP
            case 0x001266b0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001266b4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x001266b8u: cpu.set_reg(3, cpu.gpr[3] | 0x0020u); break; // ORI
            case 0x001266bcu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001266c0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001266dcu; break; // BEQ
            case 0x001266c4u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001266c8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001266ccu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x001266d0u: cpu.set_reg(3, cpu.gpr[3] & 0xffdfu); break; // ANDI
            case 0x001266d4u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001266d8u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001266dcu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001266e0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001266a0u || pending_tgt >= 0x001266e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001266f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001266f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001266f0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001266f4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001266f8u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4464), cpu.fpr[12]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001266f0u || pending_tgt >= 0x001266fcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126750(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126750u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126750u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126754u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4452), cpu.fpr[12]); break; // SWC1
            case 0x00126758u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012675cu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4448), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00126760u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126764u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4444), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00126768u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012676cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x00126770u: cpu.set_reg(3, cpu.gpr[3] & 0xffbfu); break; // ANDI
            case 0x00126774u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126778u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012677cu: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126750u || pending_tgt >= 0x00126780u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126780(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126780u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126780u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x00126784u: /* nop */ break; // NOP
            case 0x00126788u: cpu.set_fpu_cond(cpu.fpr[12] == cpu.fpr[0]); break; // C.EQ.S
            case 0x0012678cu: /* nop */ break; // NOP
            case 0x00126790u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001267d8u; break; // BC1T
            case 0x00126794u: cpu.set_reg(3, int32_t(0x3f800000u)); break; // LUI
            case 0x00126798u: cpu.set_reg(3, int32_t(0x3f800000u)); break; // LUI
            case 0x0012679cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x001267a0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267a4u: cpu.fpr[0] = cpu.fpr[0] / cpu.fpr[12]; break; // DIV.S
            case 0x001267a8u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4452), cpu.fpr[0]); break; // SWC1
            case 0x001267acu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267b0u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4448), cpu.fpr[12]); break; // SWC1
            case 0x001267b4u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267b8u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4444), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001267bcu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267c0u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x001267c4u: cpu.set_reg(3, cpu.gpr[3] | 0x0040u); break; // ORI
            case 0x001267c8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267ccu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00126804u; break; // BEQ
            case 0x001267d0u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001267d4u: cpu.set_reg(3, int32_t(0x3f800000u)); break; // LUI
            case 0x001267d8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267dcu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4452), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001267e0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267e4u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4448), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001267e8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267ecu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4444), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001267f0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001267f4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x001267f8u: cpu.set_reg(3, cpu.gpr[3] | 0x0040u); break; // ORI
            case 0x001267fcu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126800u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00126804u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126808u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126780u || pending_tgt >= 0x0012680cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126810(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126810u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126810u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126814u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4440), cpu.fpr[12]); break; // SWC1
            case 0x00126818u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012681cu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4436), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00126820u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126824u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4432), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00126828u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012682cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x00126830u: cpu.set_reg(3, cpu.gpr[3] & 0xff7fu); break; // ANDI
            case 0x00126834u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126838u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012683cu: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126810u || pending_tgt >= 0x00126840u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126840(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126840u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126840u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x00126844u: /* nop */ break; // NOP
            case 0x00126848u: cpu.set_fpu_cond(cpu.fpr[12] == cpu.fpr[0]); break; // C.EQ.S
            case 0x0012684cu: /* nop */ break; // NOP
            case 0x00126850u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x00126898u; break; // BC1T
            case 0x00126854u: cpu.set_reg(3, int32_t(0x3f800000u)); break; // LUI
            case 0x00126858u: cpu.set_reg(3, int32_t(0x3f800000u)); break; // LUI
            case 0x0012685cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x00126860u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126864u: cpu.fpr[0] = cpu.fpr[0] / cpu.fpr[12]; break; // DIV.S
            case 0x00126868u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4440), cpu.fpr[0]); break; // SWC1
            case 0x0012686cu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126870u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4436), cpu.fpr[12]); break; // SWC1
            case 0x00126874u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126878u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4432), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012687cu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126880u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x00126884u: cpu.set_reg(3, cpu.gpr[3] | 0x0080u); break; // ORI
            case 0x00126888u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012688cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001268c4u; break; // BEQ
            case 0x00126890u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00126894u: cpu.set_reg(3, int32_t(0x3f800000u)); break; // LUI
            case 0x00126898u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012689cu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4440), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001268a0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001268a4u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4436), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001268a8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001268acu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4432), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001268b0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001268b4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x001268b8u: cpu.set_reg(3, cpu.gpr[3] | 0x0080u); break; // ORI
            case 0x001268bcu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001268c0u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001268c4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001268c8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126840u || pending_tgt >= 0x001268ccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001268d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001268d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001268d0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001268d4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001268d8u: cpu.write_u8(uint32_t(cpu.gpr[1]) + (-4410), uint8_t(cpu.gpr[4])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001268d0u || pending_tgt >= 0x001268dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001268e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001268e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001268e0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001268e4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001268e8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[1]) + (-4410))); break; // LBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001268e0u || pending_tgt >= 0x001268ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001268f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001268f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001268f0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001268f4u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x001268f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001268fcu: cpu.set_reg(3, cpu.gpr[4] & 0x0002u); break; // ANDI
            case 0x00126900u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x00126930u; break; // BNE
            case 0x00126904u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00126908u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x0012690cu: cpu.set_reg(3, cpu.gpr[4] & 0x0008u); break; // ANDI
            case 0x00126910u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x00126924u; break; // BNE
            case 0x00126914u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00126918u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00126930u; break; // BEQ
            case 0x0012691cu: cpu.set_reg(2, cpu.gpr[0] + (1)); break; // DADDIU
            case 0x00126920u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00126924u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00126930u; break; // BEQ
            case 0x00126928u: /* nop */ break; // NOP
            case 0x0012692cu: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00126930u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126934u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001268f0u || pending_tgt >= 0x00126938u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126940(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126940u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126940u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126944u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x00126948u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x0012694cu: cpu.set_reg(3, cpu.gpr[4] & 0x0002u); break; // ANDI
            case 0x00126950u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x00126980u; break; // BNE
            case 0x00126954u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00126958u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x0012695cu: cpu.set_reg(3, cpu.gpr[4] & 0x0010u); break; // ANDI
            case 0x00126960u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x00126974u; break; // BNE
            case 0x00126964u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00126968u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00126980u; break; // BEQ
            case 0x0012696cu: cpu.set_reg(2, cpu.gpr[0] + (1)); break; // DADDIU
            case 0x00126970u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00126974u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00126980u; break; // BEQ
            case 0x00126978u: /* nop */ break; // NOP
            case 0x0012697cu: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x00126980u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126984u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126940u || pending_tgt >= 0x00126988u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001269f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001269f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001269f0u: cpu.fpr[0] = -cpu.fpr[12]; break; // NEG.S
            case 0x001269f4u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x001269f8u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4480), cpu.fpr[0]); break; // SWC1
            case 0x001269fcu: cpu.fpr[0] = -cpu.fpr[13]; break; // NEG.S
            case 0x00126a00u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126a04u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4476), cpu.fpr[0]); break; // SWC1
            case 0x00126a08u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126a0cu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-4472), cpu.fpr[14]); break; // SWC1
            case 0x00126a10u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x00126a14u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126a18u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-4468), uint32_t(cpu.gpr[2])); break; // SW
            case 0x00126a1cu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x00126a20u: branch_pending = true; branch_target = 0x00128900u; break; // J
            case 0x00126a24u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (-4480))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001269f0u || pending_tgt >= 0x00126a28u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126a90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126a90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126a90u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126a94u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4608)); break; // LWC1
            case 0x00126a98u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00126a9cu: cpu.write_f32(uint32_t(cpu.gpr[4]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x00126aa0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126aa4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4604)); break; // LWC1
            case 0x00126aa8u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00126aacu: cpu.write_f32(uint32_t(cpu.gpr[4]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x00126ab0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126ab4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4600)); break; // LWC1
            case 0x00126ab8u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x00126abcu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126ac0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4596)); break; // LWC1
            case 0x00126ac4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126ac8u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (12), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126a90u || pending_tgt >= 0x00126accu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126ad0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126ad0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126ad0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126ad4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4560)); break; // LWC1
            case 0x00126ad8u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00126adcu: cpu.write_f32(uint32_t(cpu.gpr[4]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x00126ae0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126ae4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4556)); break; // LWC1
            case 0x00126ae8u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00126aecu: cpu.write_f32(uint32_t(cpu.gpr[4]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x00126af0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126af4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4552)); break; // LWC1
            case 0x00126af8u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x00126afcu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126b00u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4548)); break; // LWC1
            case 0x00126b04u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126b08u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (12), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126ad0u || pending_tgt >= 0x00126b0cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126b10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126b10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126b10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-288))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126b10u || pending_tgt >= 0x00126b14u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126d20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126d20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126d20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-256))); break; // ADDIU
            case 0x00126d24u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x00126d28u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 18); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126d20u || pending_tgt >= 0x00126d2cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126ea0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126ea0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126ea0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00126ea4u: cpu.set_reg(4, cpu.gpr[4] & 0x00ffu); break; // ANDI
            case 0x00126ea8u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x00126ec8u; break; // BNE
            case 0x00126eacu: /* nop */ break; // NOP
            case 0x00126eb0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126eb4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x00126eb8u: cpu.set_reg(3, cpu.gpr[3] | 0x0100u); break; // ORI
            case 0x00126ebcu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126ec0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00126edcu; break; // BEQ
            case 0x00126ec4u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00126ec8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126eccu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (-4412))); break; // LHU
            case 0x00126ed0u: cpu.set_reg(3, cpu.gpr[3] & 0xfeffu); break; // ANDI
            case 0x00126ed4u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00126ed8u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-4412), uint16_t(cpu.gpr[3])); break; // SH
            case 0x00126edcu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00126ee0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126ea0u || pending_tgt >= 0x00126ee4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00126f50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00126f50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00126f50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-288))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00126f50u || pending_tgt >= 0x00126f54u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001271f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001271f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001271f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            case 0x001271f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001271f0u || pending_tgt >= 0x001271f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00127300(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00127300u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00127300u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-432))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00127300u || pending_tgt >= 0x00127304u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00127f60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00127f60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00127f60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00127f64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x00127f68u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00127f6cu: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4496)); break; // LWC1
            case 0x00127f70u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x00127f74u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00127f78u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4492)); break; // LWC1
            case 0x00127f7cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (16), cpu.fpr[2]); break; // SWC1
            case 0x00127f80u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x00127f84u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-4488)); break; // LWC1
            case 0x00127f88u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (20), cpu.fpr[1]); break; // SWC1
            case 0x00127f8cu: cpu.set_reg(31, 0x00127f94u); dispatch_func(cpu, hle, 0x00128900u); /* JAL */ break; // JAL
            case 0x00127f90u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00127f60u || pending_tgt >= 0x00127f94u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128060(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128060u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128060u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128064u: cpu.store_vu0_q128(0, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128060u || pending_tgt >= 0x00128068u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128070(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128070u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128070u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128074u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128078u: cpu.store_vu0_q128(2, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128070u || pending_tgt >= 0x0012807cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128170(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128170u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128170u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128170u || pending_tgt >= 0x00128174u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128210(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128210u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128210u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (0)); break; // LWC1
            case 0x00128214u: cpu.fpr[4] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (4)); break; // LWC1
            case 0x00128218u: cpu.fpr[5] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (8)); break; // LWC1
            case 0x0012821cu: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (12)); break; // LWC1
            case 0x00128220u: cpu.set_reg(3, int32_t(0x40000000u)); break; // LUI
            case 0x00128224u: cpu.set_fpr_bits(6, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x00128228u: cpu.fpr[2] = cpu.fpr[0] * cpu.fpr[0]; break; // MUL.S
            case 0x0012822cu: cpu.set_reg(3, int32_t(0x3f800000u)); break; // LUI
            case 0x00128230u: cpu.fpr[3] = cpu.fpr[4] * cpu.fpr[4]; break; // MUL.S
            case 0x00128234u: cpu.fpr[1] = cpu.fpr[5] * cpu.fpr[5]; break; // MUL.S
            case 0x00128238u: cpu.fpr[7] = cpu.fpr[0] * cpu.fpr[4]; break; // MUL.S
            case 0x0012823cu: cpu.fpr[8] = cpu.fpr[0] * cpu.fpr[5]; break; // MUL.S
            case 0x00128240u: cpu.fpr[10] = cpu.fpr[12] * cpu.fpr[0]; break; // MUL.S
            case 0x00128244u: cpu.fpr[11] = cpu.fpr[12] * cpu.fpr[4]; break; // MUL.S
            case 0x00128248u: cpu.fpr[0] = cpu.fpr[3] + cpu.fpr[1]; break; // ADD.S
            case 0x0012824cu: cpu.fpr[9] = cpu.fpr[4] * cpu.fpr[5]; break; // MUL.S
            case 0x00128250u: cpu.fpr[4] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x00128254u: cpu.fpr[12] = cpu.fpr[12] * cpu.fpr[5]; break; // MUL.S
            case 0x00128258u: cpu.fpr[0] = cpu.fpr[2] + cpu.fpr[3]; break; // ADD.S
            case 0x0012825cu: cpu.fpr[1] = cpu.fpr[2] + cpu.fpr[1]; break; // ADD.S
            case 0x00128260u: cpu.fpr[3] = cpu.fpr[7] - cpu.fpr[12]; break; // SUB.S
            case 0x00128264u: cpu.set_fpr_bits(5, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x00128268u: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x0012826cu: cpu.fpr[4] = cpu.fpr[5] - cpu.fpr[4]; break; // SUB.S
            case 0x00128270u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (0), cpu.fpr[4]); break; // SWC1
            case 0x00128274u: cpu.fpr[3] = cpu.fpr[6] * cpu.fpr[3]; break; // MUL.S
            case 0x00128278u: cpu.fpr[4] = cpu.fpr[8] + cpu.fpr[11]; break; // ADD.S
            case 0x0012827cu: cpu.write_f32(uint32_t(cpu.gpr[4]) + (16), cpu.fpr[3]); break; // SWC1
            case 0x00128280u: cpu.fpr[2] = cpu.fpr[7] + cpu.fpr[12]; break; // ADD.S
            case 0x00128284u: cpu.fpr[4] = cpu.fpr[6] * cpu.fpr[4]; break; // MUL.S
            case 0x00128288u: cpu.fpr[1] = cpu.fpr[6] * cpu.fpr[1]; break; // MUL.S
            case 0x0012828cu: cpu.write_f32(uint32_t(cpu.gpr[4]) + (32), cpu.fpr[4]); break; // SWC1
            case 0x00128290u: cpu.fpr[3] = cpu.fpr[6] * cpu.fpr[2]; break; // MUL.S
            case 0x00128294u: cpu.fpr[2] = cpu.fpr[5] - cpu.fpr[1]; break; // SUB.S
            case 0x00128298u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (4), cpu.fpr[3]); break; // SWC1
            case 0x0012829cu: cpu.fpr[3] = cpu.fpr[9] - cpu.fpr[10]; break; // SUB.S
            case 0x001282a0u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (20), cpu.fpr[2]); break; // SWC1
            case 0x001282a4u: cpu.fpr[1] = cpu.fpr[8] - cpu.fpr[11]; break; // SUB.S
            case 0x001282a8u: cpu.fpr[2] = cpu.fpr[6] * cpu.fpr[1]; break; // MUL.S
            case 0x001282acu: cpu.fpr[1] = cpu.fpr[9] + cpu.fpr[10]; break; // ADD.S
            case 0x001282b0u: cpu.fpr[3] = cpu.fpr[6] * cpu.fpr[3]; break; // MUL.S
            case 0x001282b4u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (36), cpu.fpr[3]); break; // SWC1
            case 0x001282b8u: cpu.fpr[1] = cpu.fpr[6] * cpu.fpr[1]; break; // MUL.S
            case 0x001282bcu: cpu.write_f32(uint32_t(cpu.gpr[4]) + (8), cpu.fpr[2]); break; // SWC1
            case 0x001282c0u: cpu.fpr[0] = cpu.fpr[5] - cpu.fpr[0]; break; // SUB.S
            case 0x001282c4u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (24), cpu.fpr[1]); break; // SWC1
            case 0x001282c8u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (40), cpu.fpr[0]); break; // SWC1
            case 0x001282ccu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (44), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001282d0u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (28), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001282d4u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (12), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001282d8u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (56), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001282dcu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (52), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001282e0u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (48), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001282e4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001282e8u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (60), uint32_t(cpu.gpr[3])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128210u || pending_tgt >= 0x001282ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001282f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001282f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001282f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001282f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001282f8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 17); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001282f0u || pending_tgt >= 0x001282fcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001285b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001285b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001285b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001285b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001285b8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 18); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001285b0u || pending_tgt >= 0x001285bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128730(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128730u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128730u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00128734u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x00128738u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128730u || pending_tgt >= 0x0012873cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128830(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128830u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128830u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x00128834u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x00128838u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012883cu: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x00128840u: cpu.set_reg(31, 0x00128848u); dispatch_func(cpu, hle, 0x00128940u); /* JAL */ break; // JAL
            case 0x00128844u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00128848u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (48))); break; // ADDIU
            case 0x0012884cu: cpu.set_reg(31, 0x00128854u); dispatch_func(cpu, hle, 0x00128e40u); /* JAL */ break; // JAL
            case 0x00128850u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x00128854u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (48))); break; // ADDIU
            case 0x00128858u: cpu.set_reg(31, 0x00128860u); dispatch_func(cpu, hle, 0x001282f0u); /* JAL */ break; // JAL
            case 0x0012885cu: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128830u || pending_tgt >= 0x00128860u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128870(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128870u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128870u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128874u: cpu.store_vu0_q128(0, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128870u || pending_tgt >= 0x00128878u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128880(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128880u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128880u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128884u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x00128888u: cpu.vu0_exec_macro(0x4bc31128u); break; // COP2
            case 0x0012888cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128890u: cpu.store_vu0_q128(4, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128880u || pending_tgt >= 0x00128894u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001288c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001288c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001288c0u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x001288c4u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x001288c8u: cpu.vu0_exec_macro(0x4bc3112cu); break; // COP2
            case 0x001288ccu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001288d0u: cpu.store_vu0_q128(4, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001288c0u || pending_tgt >= 0x001288d4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001288e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001288e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001288e0u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (48)); break; // LQC2
            case 0x001288e4u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x001288e8u: cpu.vu0_exec_macro(0x4bc310acu); break; // COP2
            case 0x001288ecu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001288f0u: cpu.store_vu0_q128(2, uint32_t(cpu.gpr[4]) + (48)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001288e0u || pending_tgt >= 0x001288f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128900(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128900u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128900u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[4]) + (0)); break; // LQC2
            case 0x00128904u: cpu.vu0_exec_macro(0x4bc210eau); break; // COP2
            case 0x00128908u: cpu.vu0_exec_macro(0x4b0318c1u); break; // COP2
            case 0x0012890cu: cpu.vu0_exec_macro(0x4b0318c2u); break; // COP2
            case 0x00128910u: cpu.vu0_exec_macro(0x4a0303bdu); break; // COP2
            case 0x00128914u: cpu.vu0_exec_macro(0x4a0003bfu); break; // COP2
            case 0x00128918u: cpu.vu0_exec_macro(0x4b0000e0u); break; // COP2
            case 0x0012891cu: cpu.vu0_exec_macro(0x4a6303bcu); break; // COP2
            case 0x00128920u: cpu.vu0_exec_macro(0x4be0012cu); break; // COP2
            case 0x00128924u: cpu.vu0_exec_macro(0x4a0003bfu); break; // COP2
            case 0x00128928u: cpu.vu0_exec_macro(0x4bc0111cu); break; // COP2
            case 0x0012892cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128930u: cpu.store_vu0_q128(4, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128900u || pending_tgt >= 0x00128934u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128940(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128940u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128940u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128944u: cpu.vu0_exec_macro(0x4bc210eau); break; // COP2
            case 0x00128948u: cpu.vu0_exec_macro(0x4b0318c1u); break; // COP2
            case 0x0012894cu: cpu.vu0_exec_macro(0x4b0318c2u); break; // COP2
            case 0x00128950u: cpu.vu0_exec_macro(0x4a6303beu); break; // COP2
            case 0x00128954u: cpu.vu0_exec_macro(0x4a0003bfu); break; // COP2
            case 0x00128958u: cpu.vu0_exec_macro(0x4bc0109cu); break; // COP2
            case 0x0012895cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128960u: cpu.store_vu0_q128(2, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128940u || pending_tgt >= 0x00128964u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128970(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128970u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128970u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128974u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128978u: cpu.store_vu0_q128(2, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128970u || pending_tgt >= 0x0012897cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128980(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128980u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128980u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128984u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x00128988u: cpu.vu0_exec_macro(0x4bc3112au); break; // COP2
            case 0x0012898cu: cpu.vu0_exec_macro(0x4b042101u); break; // COP2
            case 0x00128990u: cpu.vu0_exec_macro(0x4b042102u); break; // COP2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128980u || pending_tgt >= 0x00128994u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001289d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001289d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001289d0u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x001289d4u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[5]) + (16)); break; // LQC2
            case 0x001289d8u: cpu.load_vu0_q128(4, uint32_t(cpu.gpr[5]) + (32)); break; // LQC2
            case 0x001289dcu: cpu.load_vu0_q128(5, uint32_t(cpu.gpr[5]) + (48)); break; // LQC2
            case 0x001289e0u: cpu.load_vu0_q128(6, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x001289e4u: cpu.load_vu0_q128(7, uint32_t(cpu.gpr[6]) + (16)); break; // LQC2
            case 0x001289e8u: cpu.load_vu0_q128(8, uint32_t(cpu.gpr[6]) + (32)); break; // LQC2
            case 0x001289ecu: cpu.load_vu0_q128(9, uint32_t(cpu.gpr[6]) + (48)); break; // LQC2
            case 0x001289f0u: cpu.vu0_exec_macro(0x4be611bcu); break; // COP2
            case 0x001289f4u: cpu.vu0_exec_macro(0x4be618bdu); break; // COP2
            case 0x001289f8u: cpu.vu0_exec_macro(0x4be620beu); break; // COP2
            case 0x001289fcu: cpu.vu0_exec_macro(0x4be62a8bu); break; // COP2
            case 0x00128a00u: cpu.vu0_exec_macro(0x4be711bcu); break; // COP2
            case 0x00128a04u: cpu.vu0_exec_macro(0x4be718bdu); break; // COP2
            case 0x00128a08u: cpu.vu0_exec_macro(0x4be720beu); break; // COP2
            case 0x00128a0cu: cpu.vu0_exec_macro(0x4be72acbu); break; // COP2
            case 0x00128a10u: cpu.vu0_exec_macro(0x4be811bcu); break; // COP2
            case 0x00128a14u: cpu.vu0_exec_macro(0x4be818bdu); break; // COP2
            case 0x00128a18u: cpu.vu0_exec_macro(0x4be820beu); break; // COP2
            case 0x00128a1cu: cpu.vu0_exec_macro(0x4be82b0bu); break; // COP2
            case 0x00128a20u: cpu.vu0_exec_macro(0x4be911bcu); break; // COP2
            case 0x00128a24u: cpu.vu0_exec_macro(0x4be918bdu); break; // COP2
            case 0x00128a28u: cpu.vu0_exec_macro(0x4be920beu); break; // COP2
            case 0x00128a2cu: cpu.vu0_exec_macro(0x4be92b4bu); break; // COP2
            case 0x00128a30u: cpu.store_vu0_q128(10, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            case 0x00128a34u: cpu.store_vu0_q128(11, uint32_t(cpu.gpr[4]) + (16)); break; // SQC2
            case 0x00128a38u: cpu.store_vu0_q128(12, uint32_t(cpu.gpr[4]) + (32)); break; // SQC2
            case 0x00128a3cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128a40u: cpu.store_vu0_q128(13, uint32_t(cpu.gpr[4]) + (48)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001289d0u || pending_tgt >= 0x00128a44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128a70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128a70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128a70u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128a74u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[5]) + (16)); break; // LQC2
            case 0x00128a78u: cpu.load_vu0_q128(4, uint32_t(cpu.gpr[5]) + (32)); break; // LQC2
            case 0x00128a7cu: cpu.load_vu0_q128(5, uint32_t(cpu.gpr[5]) + (48)); break; // LQC2
            case 0x00128a80u: cpu.load_vu0_q128(6, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x00128a84u: cpu.vu0_exec_macro(0x4be611bcu); break; // COP2
            case 0x00128a88u: cpu.vu0_exec_macro(0x4be618bdu); break; // COP2
            case 0x00128a8cu: cpu.vu0_exec_macro(0x4be620beu); break; // COP2
            case 0x00128a90u: cpu.vu0_exec_macro(0x4be629cbu); break; // COP2
            case 0x00128a94u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128a98u: cpu.store_vu0_q128(7, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128a70u || pending_tgt >= 0x00128a9cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128b50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128b50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128b50u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128b54u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x00128b58u: cpu.vu0_exec_macro(0x4be2192cu); break; // COP2
            case 0x00128b5cu: cpu.vu0_exec_macro(0x4bc4216au); break; // COP2
            case 0x00128b60u: cpu.vu0_exec_macro(0x4b052981u); break; // COP2
            case 0x00128b64u: cpu.vu0_exec_macro(0x4b0531c2u); break; // COP2
            case 0x00128b68u: cpu.vu0_exec_macro(0x4a0703bdu); break; // COP2
            case 0x00128b6cu: cpu.vu0_exec_macro(0x4b000203u); break; // COP2
            case 0x00128b70u: cpu.vu0_exec_macro(0x4a0003bfu); break; // COP2
            case 0x00128b74u: cpu.vu0_exec_macro(0x4b00425cu); break; // COP2
            case 0x00128b78u: cpu.vu0_exec_macro(0x4b0a49fdu); break; // COP2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128b50u || pending_tgt >= 0x00128b7cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128b90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128b90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128b90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x00128b94u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[29]) + (0))); break; // ADDIU
            case 0x00128b98u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (48)); break; // LQC2
            case 0x00128b9cu: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x00128ba0u: cpu.vu0_exec_macro(0x4be2192cu); break; // COP2
            case 0x00128ba4u: cpu.vu0_exec_macro(0x4bc4216au); break; // COP2
            case 0x00128ba8u: cpu.vu0_exec_macro(0x4b052941u); break; // COP2
            case 0x00128bacu: cpu.vu0_exec_macro(0x4b052942u); break; // COP2
            case 0x00128bb0u: cpu.vu0_exec_macro(0x4a0503bdu); break; // COP2
            case 0x00128bb4u: cpu.vu0_exec_macro(0x4a0003bfu); break; // COP2
            case 0x00128bb8u: cpu.vu0_exec_macro(0x4a20019cu); break; // COP2
            case 0x00128bbcu: cpu.store_vu0_q128(6, uint32_t(cpu.gpr[3]) + (0)); break; // SQC2
            case 0x00128bc0u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x00128bc4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x00128bc8u: /* nop */ break; // NOP
            case 0x00128bccu: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x00128bd0u: /* nop */ break; // NOP
            case 0x00128bd4u: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x00128be4u; break; // BC1F
            case 0x00128bd8u: /* nop */ break; // NOP
            case 0x00128bdcu: cpu.fpr[0] = -cpu.fpr[1]; break; // NEG.S
            case 0x00128be0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x00128be4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x00128be8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x00128becu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128bf0u: cpu.write_f32(uint32_t(cpu.gpr[4]) + (0), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128b90u || pending_tgt >= 0x00128bf4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128c00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128c00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128c00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00128c04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x00128c08u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x00128c0cu: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128c10u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[7]) + (0)); break; // LQC2
            case 0x00128c14u: cpu.vu0_exec_macro(0x4bc3112cu); break; // COP2
            case 0x00128c18u: cpu.store_vu0_q128(4, uint32_t(cpu.gpr[2]) + (0)); break; // SQC2
            case 0x00128c1cu: cpu.set_reg(31, 0x00128c24u); dispatch_func(cpu, hle, 0x00128980u); /* JAL */ break; // JAL
            case 0x00128c20u: cpu.mmi_paddub(5, 2, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128c00u || pending_tgt >= 0x00128c24u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128c30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128c30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128c30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128c30u || pending_tgt >= 0x00128c34u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128cd0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128cd0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128cd0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            case 0x00128cd4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (128), 31); break; // SQ
            case 0x00128cd8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 22); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128cd0u || pending_tgt >= 0x00128cdcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128e40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128e40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128e40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x00128e44u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128e40u || pending_tgt >= 0x00128e48u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128f40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128f40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128f40u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128f44u: cpu.load_vu0_q128(3, uint32_t(cpu.gpr[6]) + (0)); break; // LQC2
            case 0x00128f48u: cpu.load_vu0_q128(4, uint32_t(cpu.gpr[4]) + (48)); break; // LQC2
            case 0x00128f4cu: cpu.vu0_exec_macro(0x4bc31128u); break; // COP2
            case 0x00128f50u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128f54u: cpu.store_vu0_q128(4, uint32_t(cpu.gpr[4]) + (48)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128f40u || pending_tgt >= 0x00128f58u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128f80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128f80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128f80u: cpu.load_vu0_q128(4, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00128f84u: cpu.vu0_exec_macro(0x4be5217cu); break; // COP2
            case 0x00128f88u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128f8cu: cpu.store_vu0_q128(5, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128f80u || pending_tgt >= 0x00128f90u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00128f90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00128f90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00128f90u: cpu.set_reg(3, int32_t(0x3f800000u)); break; // LUI
            case 0x00128f94u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (0), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00128f98u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (4), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128f9cu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (8), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fa0u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (12), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fa4u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (16), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fa8u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (20), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00128facu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (24), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fb0u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (28), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fb4u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (32), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fb8u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (36), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fbcu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (40), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00128fc0u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (44), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fc4u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (48), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fc8u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (52), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fccu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (56), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00128fd0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00128fd4u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (60), uint32_t(cpu.gpr[3])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00128f90u || pending_tgt >= 0x00128fd8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00129020(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00129020u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00129020u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00129024u: cpu.set_reg(2, int32_t(0x3c8e0000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00129020u || pending_tgt >= 0x00129028u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001290c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001290c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001290c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-256))); break; // ADDIU
            case 0x001290c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001290c0u || pending_tgt >= 0x001290c8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00129280(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00129280u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00129280u: cpu.load_vu0_q128(2, uint32_t(cpu.gpr[5]) + (0)); break; // LQC2
            case 0x00129284u: cpu.vu0_exec_macro(0x4be018d8u); break; // COP2
            case 0x00129288u: cpu.vu0_exec_macro(0x4be02118u); break; // COP2
            case 0x0012928cu: cpu.vu0_exec_macro(0x4be02958u); break; // COP2
            case 0x00129290u: cpu.vu0_exec_macro(0x4be001aau); break; // COP2
            case 0x00129294u: cpu.vu0_exec_macro(0x4b0010c0u); break; // COP2
            case 0x00129298u: cpu.vu0_exec_macro(0x4a801100u); break; // COP2
            case 0x0012929cu: cpu.vu0_exec_macro(0x4a401140u); break; // COP2
            case 0x001292a0u: cpu.store_vu0_q128(3, uint32_t(cpu.gpr[4]) + (0)); break; // SQC2
            case 0x001292a4u: cpu.store_vu0_q128(4, uint32_t(cpu.gpr[4]) + (16)); break; // SQC2
            case 0x001292a8u: cpu.store_vu0_q128(5, uint32_t(cpu.gpr[4]) + (32)); break; // SQC2
            case 0x001292acu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001292b0u: cpu.store_vu0_q128(6, uint32_t(cpu.gpr[4]) + (48)); break; // SQC2
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00129280u || pending_tgt >= 0x001292b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001292c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001292c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001292c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            case 0x001292c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001292c8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 16); break; // SQ
            case 0x001292ccu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (32), cpu.fpr[28]); break; // SWC1
            case 0x001292d0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (28), cpu.fpr[27]); break; // SWC1
            case 0x001292d4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[26]); break; // SWC1
            case 0x001292d8u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (20), cpu.fpr[25]); break; // SWC1
            case 0x001292dcu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (16), cpu.fpr[24]); break; // SWC1
            case 0x001292e0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[23]); break; // SWC1
            case 0x001292e4u: cpu.fpr[23] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (208)); break; // LWC1
            case 0x001292e8u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (8), cpu.fpr[22]); break; // SWC1
            case 0x001292ecu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (4), cpu.fpr[21]); break; // SWC1
            case 0x001292f0u: cpu.mmi_paddub(16, 4, 0); break; // PADDUB
            case 0x001292f4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (0), cpu.fpr[20]); break; // SWC1
            case 0x001292f8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (80))); break; // ADDIU
            case 0x001292fcu: cpu.fpr[28] = cpu.fpr[12]; break; // MOV.S
            case 0x00129300u: cpu.fpr[27] = cpu.fpr[13]; break; // MOV.S
            case 0x00129304u: cpu.fpr[26] = cpu.fpr[14]; break; // MOV.S
            case 0x00129308u: cpu.fpr[22] = cpu.fpr[15]; break; // MOV.S
            case 0x0012930cu: cpu.fpr[21] = cpu.fpr[16]; break; // MOV.S
            case 0x00129310u: cpu.fpr[20] = cpu.fpr[17]; break; // MOV.S
            case 0x00129314u: cpu.fpr[25] = cpu.fpr[18]; break; // MOV.S
            case 0x00129318u: cpu.set_reg(31, 0x00129320u); dispatch_func(cpu, hle, 0x00128f90u); /* JAL */ break; // JAL
            case 0x0012931cu: cpu.fpr[24] = cpu.fpr[19]; break; // MOV.S
            case 0x00129320u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (80), cpu.fpr[28]); break; // SWC1
            case 0x00129324u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (100), cpu.fpr[28]); break; // SWC1
            case 0x00129328u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (120), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012932cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (140), uint32_t(cpu.gpr[0])); break; // SW
            case 0x00129330u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x00129334u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (136), uint32_t(cpu.gpr[2])); break; // SW
            case 0x00129338u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (144))); break; // ADDIU
            case 0x0012933cu: cpu.set_reg(31, 0x00129344u); dispatch_func(cpu, hle, 0x00128f90u); /* JAL */ break; // JAL
            case 0x00129340u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (124), uint32_t(cpu.gpr[2])); break; // SW
            case 0x00129344u: cpu.fpr[0] = -cpu.fpr[20]; break; // NEG.S
            case 0x00129348u: cpu.fpr[1] = cpu.fpr[23] * cpu.fpr[24]; break; // MUL.S
            case 0x0012934cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (144), cpu.fpr[27]); break; // SWC1
            case 0x00129350u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (164), cpu.fpr[26]); break; // SWC1
            case 0x00129354u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (144))); break; // ADDIU
            case 0x00129358u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[25]; break; // ADD.S
            case 0x0012935cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (80))); break; // ADDIU
            case 0x00129360u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x00129364u: cpu.fpr[1] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x00129368u: cpu.fpr[0] = -cpu.fpr[25]; break; // NEG.S
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001292c0u || pending_tgt >= 0x0012936cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001293e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001293e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001293e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001293e0u || pending_tgt >= 0x001293e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001294c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001294c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001294c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001294c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001294c8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 18); break; // SQ
            case 0x001294ccu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 17); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001294c0u || pending_tgt >= 0x001294d0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001296f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001296f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001296f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            case 0x001296f4u: cpu.set_fpu_cond(cpu.fpr[12] < cpu.fpr[13]); break; // C.LT.S
            case 0x001296f8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001296fcu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x00129700u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001296f0u || pending_tgt >= 0x00129704u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00129820(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00129820u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00129820u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-224))); break; // ADDIU
            case 0x00129824u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00129820u || pending_tgt >= 0x00129828u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00129a90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00129a90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00129a90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x00129a94u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x00129a98u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 19); break; // SQ
            case 0x00129a9cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 18); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00129a90u || pending_tgt >= 0x00129aa0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00129b60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00129b60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00129b60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00129b60u || pending_tgt >= 0x00129b64u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00129c90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00129c90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00129c90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x00129c94u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x00129c98u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 19); break; // SQ
            case 0x00129c9cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 18); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00129c90u || pending_tgt >= 0x00129ca0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00129d60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00129d60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00129d60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00129d60u || pending_tgt >= 0x00129d64u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00129dc0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00129dc0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00129dc0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-464))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00129dc0u || pending_tgt >= 0x00129dc4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012a3d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012a3d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012a3d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-352))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012a3d0u || pending_tgt >= 0x0012a3d4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012a690(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012a690u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012a690u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-352))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012a690u || pending_tgt >= 0x0012a694u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012a990(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012a990u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012a990u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x0012a994u: cpu.mmi_paddub(2, 8, 0); break; // PADDUB
            case 0x0012a998u: cpu.mmi_paddub(8, 7, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012a990u || pending_tgt >= 0x0012a99cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012aa50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012aa50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012aa50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x0012aa54u: cpu.mmi_paddub(12, 9, 0); break; // PADDUB
            case 0x0012aa58u: cpu.mmi_paddub(9, 8, 0); break; // PADDUB
            case 0x0012aa5cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012aa50u || pending_tgt >= 0x0012aa60u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012ab10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012ab10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012ab10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012ab10u || pending_tgt >= 0x0012ab14u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012abe0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012abe0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012abe0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012abe0u || pending_tgt >= 0x0012abe4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012ac40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012ac40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012ac40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            case 0x0012ac44u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (176), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012ac40u || pending_tgt >= 0x0012ac48u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012ae60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012ae60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012ae60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x0012ae64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x0012ae68u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 19); break; // SQ
            case 0x0012ae6cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 18); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012ae60u || pending_tgt >= 0x0012ae70u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012b0b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012b0b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012b0b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-288))); break; // ADDIU
            case 0x0012b0b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (128), 31); break; // SQ
            case 0x0012b0b8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 23); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012b0b0u || pending_tgt >= 0x0012b0bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012b3a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012b3a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012b3a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012b3a0u || pending_tgt >= 0x0012b3a4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012b620(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012b620u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012b620u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-304))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012b620u || pending_tgt >= 0x0012b624u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012b990(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012b990u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012b990u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            case 0x0012b994u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (176), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012b990u || pending_tgt >= 0x0012b998u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012bc40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012bc40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012bc40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x0012bc44u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012bc48u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (32), uint16_t(cpu.gpr[4])); break; // SH
            case 0x0012bc4cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[5])); break; // SH
            case 0x0012bc50u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (48), uint16_t(cpu.gpr[6])); break; // SH
            case 0x0012bc54u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (56), uint16_t(cpu.gpr[7])); break; // SH
            case 0x0012bc58u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (64), uint16_t(cpu.gpr[8])); break; // SH
            case 0x0012bc5cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (72), uint16_t(cpu.gpr[9])); break; // SH
            case 0x0012bc60u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (80), uint16_t(cpu.gpr[10])); break; // SH
            case 0x0012bc64u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (88), uint16_t(cpu.gpr[11])); break; // SH
            case 0x0012bc68u: cpu.set_reg(31, 0x0012bc70u); dispatch_func(cpu, hle, 0x001002a8u); /* JAL */ break; // JAL
            case 0x0012bc6cu: /* nop */ break; // NOP
            case 0x0012bc70u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (32))); break; // LHU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012bc40u || pending_tgt >= 0x0012bc74u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012be20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012be20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012be20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x0012be24u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0012be28u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012be2cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012be30u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012be34u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (48), uint16_t(cpu.gpr[6])); break; // SH
            case 0x0012be38u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (56), uint16_t(cpu.gpr[7])); break; // SH
            case 0x0012be3cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (64), uint8_t(cpu.gpr[8])); break; // SB
            case 0x0012be40u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (72), uint32_t(cpu.gpr[9])); break; // SW
            case 0x0012be44u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (80), uint8_t(cpu.gpr[10])); break; // SB
            case 0x0012be48u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (88), uint8_t(cpu.gpr[11])); break; // SB
            case 0x0012be4cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (88))); break; // LBU
            case 0x0012be50u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x0012be54u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012be58u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-3392), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012be5cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (96))); break; // LBU
            case 0x0012be60u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x0012be64u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012be68u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-3388), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012be6cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (104))); break; // LBU
            case 0x0012be70u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x0012be74u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012be78u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-3384), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012be7cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (112))); break; // LBU
            case 0x0012be80u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x0012be84u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012be88u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-3380), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012be8cu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (48))); break; // LHU
            case 0x0012be90u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0012be94u: cpu.set_reg(3, int32_t(cpu.gpr[2]) >> 1); break; // SRA
            case 0x0012be98u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2048))); break; // ADDIU
            case 0x0012be9cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0012bea0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x0012bea4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x0012bea8u: /* nop */ break; // NOP
            case 0x0012beacu: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x0012beb0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012beb4u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-3456), cpu.fpr[0]); break; // SWC1
            case 0x0012beb8u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (56))); break; // LHU
            case 0x0012bebcu: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0012bec0u: cpu.set_reg(3, int32_t(cpu.gpr[2]) >> 1); break; // SRA
            case 0x0012bec4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2048))); break; // ADDIU
            case 0x0012bec8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0012beccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x0012bed0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x0012bed4u: /* nop */ break; // NOP
            case 0x0012bed8u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x0012bedcu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012bee0u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-3452), cpu.fpr[0]); break; // SWC1
            case 0x0012bee4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x0012bee8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012beecu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-3448), cpu.fpr[0]); break; // SWC1
            case 0x0012bef0u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x0012bef4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x0012bef8u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012befcu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-3444), cpu.fpr[0]); break; // SWC1
            case 0x0012bf00u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (48))); break; // LHU
            case 0x0012bf04u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0012bf08u: cpu.set_reg(3, int32_t(cpu.gpr[2]) >> 1); break; // SRA
            case 0x0012bf0cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2048))); break; // ADDIU
            case 0x0012bf10u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0012bf14u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (48))); break; // LHU
            case 0x0012bf18u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0012bf1cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0012bf20u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x0012bf24u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x0012bf28u: /* nop */ break; // NOP
            case 0x0012bf2cu: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x0012bf30u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012bf34u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-3440), cpu.fpr[0]); break; // SWC1
            case 0x0012bf38u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (56))); break; // LHU
            case 0x0012bf3cu: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0012bf40u: cpu.set_reg(3, int32_t(cpu.gpr[2]) >> 1); break; // SRA
            case 0x0012bf44u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2048))); break; // ADDIU
            case 0x0012bf48u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x0012bf4cu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (56))); break; // LHU
            case 0x0012bf50u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x0012bf54u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x0012bf58u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x0012bf5cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x0012bf60u: /* nop */ break; // NOP
            case 0x0012bf64u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x0012bf68u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012bf6cu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-3436), cpu.fpr[0]); break; // SWC1
            case 0x0012bf70u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x0012bf74u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012bf78u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-3432), cpu.fpr[0]); break; // SWC1
            case 0x0012bf7cu: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x0012bf80u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x0012bf84u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012bf88u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-3428), cpu.fpr[0]); break; // SWC1
            case 0x0012bf8cu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012bf90u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (-3424))); break; // ADDIU
            case 0x0012bf94u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012bf98u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (-3456))); break; // ADDIU
            case 0x0012bf9cu: cpu.set_reg(31, 0x0012bfa4u); dispatch_func(cpu, hle, 0x00128f80u); /* JAL */ break; // JAL
            case 0x0012bfa0u: /* nop */ break; // NOP
            case 0x0012bfa4u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012bfa8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (-3408))); break; // ADDIU
            case 0x0012bfacu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012bfb0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (-3440))); break; // ADDIU
            case 0x0012bfb4u: cpu.set_reg(31, 0x0012bfbcu); dispatch_func(cpu, hle, 0x00128f80u); /* JAL */ break; // JAL
            case 0x0012bfb8u: /* nop */ break; // NOP
            case 0x0012bfbcu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012bfc0u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) + (-3712))); break; // ADDIU
            case 0x0012bfc4u: cpu.write_q128(uint32_t(cpu.gpr[16]) + (0), 0); break; // SQ
            case 0x0012bfc8u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x0012bfccu: cpu.set_reg(2, cpu.gpr[2] | 0x000au); break; // ORI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012be20u || pending_tgt >= 0x0012bfd0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c390(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c390u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c390u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0012c394u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0012c398u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012c39cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012c3a0u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x0012c3a4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x0012c3a8u: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30844), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012c3acu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0012c3b0u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0012c3b4u: cpu.set_reg(31, 0x0012c3bcu); dispatch_func(cpu, hle, 0x00100e70u); /* JAL */ break; // JAL
            case 0x0012c3b8u: /* nop */ break; // NOP
            case 0x0012c3bcu: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x0012c3c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x0012c3c4u: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30848), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012c3c8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0012c3ccu: cpu.set_reg(31, 0x0012c3d4u); dispatch_func(cpu, hle, 0x00100dd8u); /* JAL */ break; // JAL
            case 0x0012c3d0u: /* nop */ break; // NOP
            case 0x0012c3d4u: cpu.set_reg(2, uint64_t(cpu.gpr[0]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x0012c3d8u: cpu.set_reg(2, cpu.gpr[2] ^ 0x0001u); break; // XORI
            case 0x0012c3dcu: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30840), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012c3e0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x0012c3e4u: cpu.set_reg(2, cpu.gpr[2] & 0x0001u); break; // ANDI
            case 0x0012c3e8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c400u; break; // BEQ
            case 0x0012c3ecu: /* nop */ break; // NOP
            case 0x0012c3f0u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012c3f4u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) + (-3936))); break; // ADDIU
            case 0x0012c3f8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c408u; break; // BEQ
            case 0x0012c3fcu: /* nop */ break; // NOP
            case 0x0012c400u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012c404u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[2]) + (-4176))); break; // ADDIU
            case 0x0012c408u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-30840)))); break; // LW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c390u || pending_tgt >= 0x0012c40cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c480(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c480u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c480u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0012c484u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012c488u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012c48cu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x0012c490u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0012c494u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x0012c498u: cpu.set_reg(31, 0x0012c4a0u); dispatch_func(cpu, hle, 0x001096a0u); /* JAL */ break; // JAL
            case 0x0012c49cu: /* nop */ break; // NOP
            case 0x0012c4a0u: if (cpu.gpr[2] < 0) branch_pending = true; branch_target = 0x0012c48cu; break; // BLTZ
            case 0x0012c4a4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c480u || pending_tgt >= 0x0012c4a8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c4c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c4c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c4c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0012c4c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0012c4c8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012c4ccu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012c4d0u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x0012c4d4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c4f0u; break; // BEQ
            case 0x0012c4d8u: /* nop */ break; // NOP
            case 0x0012c4dcu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0012c4e0u: cpu.set_reg(31, 0x0012c4e8u); dispatch_func(cpu, hle, 0x00100dd8u); /* JAL */ break; // JAL
            case 0x0012c4e4u: /* nop */ break; // NOP
            case 0x0012c4e8u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[16]) + (1))); break; // ADDIU
            case 0x0012c4ecu: /* nop */ break; // NOP
            case 0x0012c4f0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x0012c4f4u: cpu.set_reg(3, uint64_t(cpu.gpr[16]) < uint64_t(cpu.gpr[3]) ? 1 : 0); break; // SLTU
            case 0x0012c4f8u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c4dcu; break; // BNE
            case 0x0012c4fcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c4c0u || pending_tgt >= 0x0012c500u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c520(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c520u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c520u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x0012c524u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x0012c528u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x0012c52cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c520u || pending_tgt >= 0x0012c530u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c610(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c610u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c610u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012c614u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012c618u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0012c61cu: cpu.set_reg(31, 0x0012c624u); dispatch_func(cpu, hle, 0x00104978u); /* JAL */ break; // JAL
            case 0x0012c620u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c610u || pending_tgt >= 0x0012c624u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c640(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c640u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c640u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0012c644u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012c648u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012c64cu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x0012c650u: cpu.set_reg(31, 0x0012c658u); dispatch_func(cpu, hle, 0x00109ba0u); /* JAL */ break; // JAL
            case 0x0012c654u: /* nop */ break; // NOP
            case 0x0012c658u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c64cu; break; // BEQ
            case 0x0012c65cu: /* nop */ break; // NOP
            case 0x0012c660u: cpu.set_reg(31, 0x0012c668u); dispatch_func(cpu, hle, 0x00109b58u); /* JAL */ break; // JAL
            case 0x0012c664u: /* nop */ break; // NOP
            case 0x0012c668u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c660u; break; // BEQ
            case 0x0012c66cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c640u || pending_tgt >= 0x0012c670u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c680(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c680u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c680u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012c684u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012c688u: cpu.set_reg(31, 0x0012c690u); dispatch_func(cpu, hle, 0x00108e08u); /* JAL */ break; // JAL
            case 0x0012c68cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c680u || pending_tgt >= 0x0012c690u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c6a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c6a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c6a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0012c6a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0012c6a8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012c6acu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (56), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012c6b0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (64), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012c6b4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (72), uint32_t(cpu.gpr[6])); break; // SW
            case 0x0012c6b8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (64)))); break; // LW
            case 0x0012c6bcu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012c6c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x0012c6c4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (36), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012c6c8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (72)))); break; // LW
            case 0x0012c6ccu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012c6d0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (44), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012c6d4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0012c6d8u: cpu.set_reg(31, 0x0012c6e0u); dispatch_func(cpu, hle, 0x00102360u); /* JAL */ break; // JAL
            case 0x0012c6dcu: /* nop */ break; // NOP
            case 0x0012c6e0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x0012c6e4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0012c6e8u: cpu.set_reg(31, 0x0012c6f0u); dispatch_func(cpu, hle, 0x001024a0u); /* JAL */ break; // JAL
            case 0x0012c6ecu: /* nop */ break; // NOP
            case 0x0012c6f0u: cpu.mmi_paddub(16, 2, 0); break; // PADDUB
            case 0x0012c6f4u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x0012c6f8u: cpu.set_reg(31, 0x0012c700u); dispatch_func(cpu, hle, 0x00102480u); /* JAL */ break; // JAL
            case 0x0012c6fcu: /* nop */ break; // NOP
            case 0x0012c700u: if (cpu.gpr[2] >= 0) branch_pending = true; branch_target = 0x0012c6f4u; break; // BGEZ
            case 0x0012c704u: /* nop */ break; // NOP
            case 0x0012c708u: cpu.set_reg(3, cpu.gpr[16] ^ cpu.gpr[0]); break; // XOR
            case 0x0012c70cu: cpu.set_reg(3, uint64_t(cpu.gpr[3]) < uint64_t(int64_t(1)) ? 1 : 0); break; // SLTIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c6a0u || pending_tgt >= 0x0012c710u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c730(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c730u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c730u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x0012c734u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012c738u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x0012c73cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[5])); break; // SB
            case 0x0012c740u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[6])); break; // SB
            case 0x0012c744u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (48), uint8_t(cpu.gpr[7])); break; // SB
            case 0x0012c748u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (56), uint8_t(cpu.gpr[8])); break; // SB
            case 0x0012c74cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0012c750u: cpu.set_reg(31, 0x0012c758u); dispatch_func(cpu, hle, 0x0010cba0u); /* JAL */ break; // JAL
            case 0x0012c754u: /* nop */ break; // NOP
            case 0x0012c758u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x0012c75cu: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-30832), uint8_t(cpu.gpr[2])); break; // SB
            case 0x0012c760u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x0012c764u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x0012c768u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c78cu; break; // BNE
            case 0x0012c76cu: /* nop */ break; // NOP
            case 0x0012c770u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0012c774u: cpu.set_reg(31, 0x0012c77cu); dispatch_func(cpu, hle, 0x0010d590u); /* JAL */ break; // JAL
            case 0x0012c778u: /* nop */ break; // NOP
            case 0x0012c77cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2048))); break; // ADDIU
            case 0x0012c780u: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30828), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0012c784u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c7a0u; break; // BEQ
            case 0x0012c788u: /* nop */ break; // NOP
            case 0x0012c78cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x0012c790u: cpu.set_reg(31, 0x0012c798u); dispatch_func(cpu, hle, 0x0010d590u); /* JAL */ break; // JAL
            case 0x0012c794u: /* nop */ break; // NOP
            case 0x0012c798u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2048))); break; // ADDIU
            case 0x0012c79cu: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30828), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0012c7a0u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x0012c7a4u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-30836), uint8_t(cpu.gpr[3])); break; // SB
            case 0x0012c7a8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x0012c7acu: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-30835), uint8_t(cpu.gpr[3])); break; // SB
            case 0x0012c7b0u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            case 0x0012c7b4u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-30834), uint8_t(cpu.gpr[3])); break; // SB
            case 0x0012c7b8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (56))); break; // LBU
            case 0x0012c7bcu: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-30833), uint8_t(cpu.gpr[3])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c730u || pending_tgt >= 0x0012c7c0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c7d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c7d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c7d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012c7d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012c7d8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x0012c7dcu: cpu.set_reg(31, 0x0012c7e4u); dispatch_func(cpu, hle, 0x0010cba0u); /* JAL */ break; // JAL
            case 0x0012c7e0u: /* nop */ break; // NOP
            case 0x0012c7e4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30832))); break; // LBU
            case 0x0012c7e8u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x0012c7ecu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c808u; break; // BNE
            case 0x0012c7f0u: /* nop */ break; // NOP
            case 0x0012c7f4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0012c7f8u: cpu.set_reg(31, 0x0012c800u); dispatch_func(cpu, hle, 0x0010d590u); /* JAL */ break; // JAL
            case 0x0012c7fcu: /* nop */ break; // NOP
            case 0x0012c800u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012c814u; break; // BEQ
            case 0x0012c804u: /* nop */ break; // NOP
            case 0x0012c808u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x0012c80cu: cpu.set_reg(31, 0x0012c814u); dispatch_func(cpu, hle, 0x0010d590u); /* JAL */ break; // JAL
            case 0x0012c810u: /* nop */ break; // NOP
            case 0x0012c814u: cpu.set_reg(31, 0x0012c81cu); dispatch_func(cpu, hle, 0x001060a8u); /* JAL */ break; // JAL
            case 0x0012c818u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c7d0u || pending_tgt >= 0x0012c81cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c830(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c830u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c830u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x0012c834u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x0012c838u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c830u || pending_tgt >= 0x0012c83cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012c8f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012c8f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012c8f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x0012c8f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012c8f0u || pending_tgt >= 0x0012c8f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012cc40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012cc40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012cc40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012cc40u || pending_tgt >= 0x0012cc44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012ccd0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012ccd0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012ccd0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0012ccd4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012ccd8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012ccdcu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x0012cce0u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0012cce4u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x0012cce8u: cpu.set_reg(31, 0x0012ccf0u); dispatch_func(cpu, hle, 0x001096a0u); /* JAL */ break; // JAL
            case 0x0012ccecu: /* nop */ break; // NOP
            case 0x0012ccf0u: if (cpu.gpr[2] < 0) branch_pending = true; branch_target = 0x0012ccdcu; break; // BLTZ
            case 0x0012ccf4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012ccd0u || pending_tgt >= 0x0012ccf8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012cd10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012cd10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012cd10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012cd10u || pending_tgt >= 0x0012cd14u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e120(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e120u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e120u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012e124u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e128u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012e12cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e130u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e134u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e138u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0012e13cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e140u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x0012e144u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e148u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2784))); break; // ADDIU
            case 0x0012e14cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e150u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x0012e154u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (24)))); break; // LW
            case 0x0012e158u: cpu.set_reg(2, cpu.gpr[3] & cpu.gpr[2]); break; // AND
            case 0x0012e15cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x0012e160u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012e164u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e120u || pending_tgt >= 0x0012e168u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e170(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e170u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e170u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012e174u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e178u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012e17cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e180u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e184u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e188u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0012e18cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e190u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x0012e194u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e198u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2784))); break; // ADDIU
            case 0x0012e19cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e1a0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x0012e1a4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (32)))); break; // LW
            case 0x0012e1a8u: cpu.set_reg(2, cpu.gpr[3] & cpu.gpr[2]); break; // AND
            case 0x0012e1acu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x0012e1b0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012e1b4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e170u || pending_tgt >= 0x0012e1b8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e1c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e1c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e1c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012e1c4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e1c8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012e1ccu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e1d0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e1d4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e1d8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0012e1dcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e1e0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x0012e1e4u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e1e8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2784))); break; // ADDIU
            case 0x0012e1ecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e1f0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x0012e1f4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (36)))); break; // LW
            case 0x0012e1f8u: cpu.set_reg(2, cpu.gpr[3] & cpu.gpr[2]); break; // AND
            case 0x0012e1fcu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x0012e200u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012e204u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e1c0u || pending_tgt >= 0x0012e208u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e210(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e210u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e210u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012e214u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e218u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012e21cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e220u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e224u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e228u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0012e22cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e230u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x0012e234u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e238u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2784))); break; // ADDIU
            case 0x0012e23cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e240u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x0012e244u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (40)))); break; // LW
            case 0x0012e248u: cpu.set_reg(2, cpu.gpr[3] & cpu.gpr[2]); break; // AND
            case 0x0012e24cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x0012e250u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012e254u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e210u || pending_tgt >= 0x0012e258u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e260(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e260u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e260u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012e264u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e268u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x0012e26cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e270u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e274u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0012e278u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e27cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x0012e280u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e284u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2784))); break; // ADDIU
            case 0x0012e288u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e28cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (58)))); break; // LB
            case 0x0012e290u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x0012e294u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012e298u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e260u || pending_tgt >= 0x0012e29cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e2a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e2a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e2a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0012e2a4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e2a8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x0012e2acu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e2b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e2b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x0012e2b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e2bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x0012e2c0u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e2c4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2784))); break; // ADDIU
            case 0x0012e2c8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e2ccu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (59)))); break; // LB
            case 0x0012e2d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x0012e2d4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012e2d8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e2a0u || pending_tgt >= 0x0012e2dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e2e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e2e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e2e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0012e2e4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e2e8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (8), uint8_t(cpu.gpr[5])); break; // SB
            case 0x0012e2ecu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[6])); break; // SB
            case 0x0012e2f0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[7])); break; // SW
            case 0x0012e2f4u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x0012e2f8u: cpu.set_reg(4, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x0012e2fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0012e300u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x0012e318u; break; // BEQ
            case 0x0012e304u: /* nop */ break; // NOP
            case 0x0012e308u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x0012e30cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x0012e310u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0012e344u; break; // BNE
            case 0x0012e314u: /* nop */ break; // NOP
            case 0x0012e318u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x0012e31cu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e320u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 2)); break; // SLL
            case 0x0012e324u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e328u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0012e32cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e330u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012e334u: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            case 0x0012e338u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2784))); break; // ADDIU
            case 0x0012e33cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e340u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (56), uint8_t(cpu.gpr[5])); break; // SB
            case 0x0012e344u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x0012e348u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e34cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 2)); break; // SLL
            case 0x0012e350u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e354u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0012e358u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e35cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012e360u: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            case 0x0012e364u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2784))); break; // ADDIU
            case 0x0012e368u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e36cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (57), uint8_t(cpu.gpr[5])); break; // SB
            case 0x0012e370u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x0012e374u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e378u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 2)); break; // SLL
            case 0x0012e37cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e380u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0012e384u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e388u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012e38cu: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            case 0x0012e390u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2784))); break; // ADDIU
            case 0x0012e394u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e398u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (48), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012e39cu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e3a0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 2)); break; // SLL
            case 0x0012e3a4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e3a8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0012e3acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e3b0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012e3b4u: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            case 0x0012e3b8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2784))); break; // ADDIU
            case 0x0012e3bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e3c0u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (52), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012e3c4u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (0)))); break; // LW
            case 0x0012e3c8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 2)); break; // SLL
            case 0x0012e3ccu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e3d0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x0012e3d4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e3d8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x0012e3dcu: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            case 0x0012e3e0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2784))); break; // ADDIU
            case 0x0012e3e4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e3e8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[4]) + (86))); break; // LBU
            case 0x0012e3ecu: cpu.set_reg(3, cpu.gpr[3] | 0x0002u); break; // ORI
            case 0x0012e3f0u: cpu.write_u8(uint32_t(cpu.gpr[4]) + (86), uint8_t(cpu.gpr[3])); break; // SB
            case 0x0012e3f4u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x0012e3f8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0012e3fcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e2e0u || pending_tgt >= 0x0012e400u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e400(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e400u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e400u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0012e404u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x0012e408u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x0012e40cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e410u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x0012e414u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0012e440u; break; // BEQ
            case 0x0012e418u: /* nop */ break; // NOP
            case 0x0012e41cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x0012e420u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x0012e424u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x0012e428u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e42cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2608))); break; // ADDIU
            case 0x0012e430u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e434u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e438u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + (1))); break; // ADDIU
            case 0x0012e43cu: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x0012e440u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x0012e444u: cpu.set_reg(2, cpu.gpr[2] < (5) ? 1 : 0); break; // SLTI
            case 0x0012e448u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0012e41cu; break; // BNE
            case 0x0012e44cu: /* nop */ break; // NOP
            case 0x0012e450u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x0012e454u: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30784), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e458u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e45cu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2560), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012e460u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e464u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2564), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012e468u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e46cu: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2568), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012e470u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x0012e474u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e478u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2576), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e47cu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e480u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2544))); break; // ADDIU
            case 0x0012e484u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e488u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2572), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e48cu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e490u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2544), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012e494u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e498u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2540), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012e49cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0012e4a0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e4a4u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2536), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e4a8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[28]) + (-30792))); break; // ADDIU
            case 0x0012e4acu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e4b0u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-2532), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e4b4u: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30792), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012e4b8u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e4bcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2496))); break; // ADDIU
            case 0x0012e4c0u: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-30788), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e4c4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (256))); break; // ADDIU
            case 0x0012e4c8u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e4ccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2496))); break; // ADDIU
            case 0x0012e4d0u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (0), uint32_t(cpu.gpr[3])); break; // SW
            case 0x0012e4d4u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e4d8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2496))); break; // ADDIU
            case 0x0012e4dcu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (4), uint32_t(cpu.gpr[0])); break; // SW
            case 0x0012e4e0u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e4e4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (-2576))); break; // ADDIU
            case 0x0012e4e8u: cpu.set_reg(31, 0x0012e4f0u); dispatch_func(cpu, hle, 0x0010f978u); /* JAL */ break; // JAL
            case 0x0012e4ecu: /* nop */ break; // NOP
            case 0x0012e4f0u: cpu.set_reg(2, uint64_t(cpu.gpr[0]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x0012e4f4u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e4f8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (-2576))); break; // ADDIU
            case 0x0012e4fcu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x0012e500u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (192))); break; // ADDIU
            case 0x0012e504u: cpu.set_reg(31, 0x0012e50cu); dispatch_func(cpu, hle, 0x0010faa0u); /* JAL */ break; // JAL
            case 0x0012e508u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e400u || pending_tgt >= 0x0012e50cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e520(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e520u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e520u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0012e524u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012e528u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e52cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[5])); break; // SW
            case 0x0012e530u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[6])); break; // SW
            case 0x0012e534u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[7])); break; // SW
            case 0x0012e538u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (48), uint32_t(cpu.gpr[8])); break; // SW
            case 0x0012e53cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (56), uint32_t(cpu.gpr[9])); break; // SW
            case 0x0012e540u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (64), uint32_t(cpu.gpr[10])); break; // SW
            case 0x0012e544u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (72), uint32_t(cpu.gpr[11])); break; // SW
            case 0x0012e548u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x0012e54cu: cpu.set_reg(31, 0x0012e554u); dispatch_func(cpu, hle, 0x00108e90u); /* JAL */ break; // JAL
            case 0x0012e550u: /* nop */ break; // NOP
            case 0x0012e554u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (16)))); break; // LW
            case 0x0012e558u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e55cu: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            case 0x0012e560u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2608))); break; // ADDIU
            case 0x0012e564u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e568u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (0), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e56cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (16)))); break; // LW
            case 0x0012e570u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x0012e574u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e578u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2608))); break; // ADDIU
            case 0x0012e57cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e580u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x0012e584u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x0012e588u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x0012e58cu: cpu.set_reg(31, 0x0012e594u); dispatch_func(cpu, hle, 0x0012c6a0u); /* JAL */ break; // JAL
            case 0x0012e590u: /* nop */ break; // NOP
            case 0x0012e594u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x0012e598u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (64)))); break; // LW
            case 0x0012e59cu: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (72)))); break; // LW
            case 0x0012e5a0u: cpu.set_reg(31, 0x0012e5a8u); dispatch_func(cpu, hle, 0x0012f740u); /* JAL */ break; // JAL
            case 0x0012e5a4u: /* nop */ break; // NOP
            case 0x0012e5a8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (16)))); break; // LW
            case 0x0012e5acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x0012e5b0u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e5b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2608))); break; // ADDIU
            case 0x0012e5b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e5bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x0012e5c0u: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e5c4u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-64), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e5c8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (72)))); break; // LW
            case 0x0012e5ccu: cpu.set_reg(1, int32_t(0x00270000u)); break; // LUI
            case 0x0012e5d0u: cpu.write_u32(uint32_t(cpu.gpr[1]) + (-52), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0012e5d4u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e5d8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (-64))); break; // ADDIU
            case 0x0012e5dcu: cpu.set_reg(4, cpu.gpr[0] | 0x9030u); break; // ORI
            case 0x0012e5e0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (16)))); break; // LW
            case 0x0012e5e4u: cpu.set_reg(31, 0x0012e5ecu); dispatch_func(cpu, hle, 0x0012fb90u); /* JAL */ break; // JAL
            case 0x0012e5e8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e520u || pending_tgt >= 0x0012e5ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0012e630(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0012e630u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0012e630u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0012e634u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0012e638u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x0012e63cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x0012e640u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e644u: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            case 0x0012e648u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2608))); break; // ADDIU
            case 0x0012e64cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e650u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x0012e654u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x0012e658u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x0012e69cu; break; // BEQ
            case 0x0012e65cu: /* nop */ break; // NOP
            case 0x0012e660u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x0012e664u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x0012e668u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0012e66cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2608))); break; // ADDIU
            case 0x0012e670u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0012e674u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x0012e678u: cpu.set_reg(31, 0x0012e680u); dispatch_func(cpu, hle, 0x00108f00u); /* JAL */ break; // JAL
            case 0x0012e67cu: /* nop */ break; // NOP
            case 0x0012e680u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x0012e684u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x0012e688u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x0012e68cu: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            case 0x0012e690u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2608))); break; // ADDIU
            case 0x0012e694u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x0012e698u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (0), uint32_t(cpu.gpr[5])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0012e630u || pending_tgt >= 0x0012e69cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

} // namespace hmsth
