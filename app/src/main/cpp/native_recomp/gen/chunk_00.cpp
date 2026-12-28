#include "hmsth_recomp_funcs.hpp"

namespace hmsth {
void fn_00100008(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100008u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100008u: cpu.set_reg(2, int32_t(0x00260000u)); break; // LUI
            case 0x0010000cu: cpu.set_reg(3, int32_t(0x00860000u)); break; // LUI
            case 0x00100010u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (30208))); break; // ADDIU
            case 0x00100014u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2944))); break; // ADDIU
            case 0x00100018u: cpu.write_q128(uint32_t(cpu.gpr[2]) + (0), 0); break; // SQ
            case 0x0010001cu: cpu.set_reg(1, uint64_t(cpu.gpr[2]) < uint64_t(cpu.gpr[3]) ? 1 : 0); break; // SLTU
            case 0x00100020u: if (cpu.gpr[1] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100018u; break; // BNE
            case 0x00100024u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (16))); break; // ADDIU
            case 0x00100028u: cpu.set_reg(4, int32_t(0x00270000u)); break; // LUI
            case 0x0010002cu: cpu.set_reg(5, int32_t(0x00000000u)); break; // LUI
            case 0x00100030u: cpu.set_reg(6, int32_t(0x00100000u)); break; // LUI
            case 0x00100034u: cpu.set_reg(7, int32_t(0x00260000u)); break; // LUI
            case 0x00100038u: cpu.set_reg(8, int32_t(0x00100000u)); break; // LUI
            case 0x0010003cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (-4368))); break; // ADDIU
            case 0x00100040u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (-1))); break; // ADDIU
            case 0x00100044u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (0))); break; // ADDIU
            case 0x00100048u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (31488))); break; // ADDIU
            case 0x0010004cu: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) + (176))); break; // ADDIU
            case 0x00100050u: cpu.set_reg(28, cpu.gpr[4] | cpu.gpr[0]); break; // OR
            case 0x00100054u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (60))); break; // ADDIU
            case 0x00100058u: dispatch_ee_syscall(cpu, hle); break; // SYSCALL
            case 0x0010005cu: cpu.set_reg(29, cpu.gpr[2] | cpu.gpr[0]); break; // OR
            case 0x00100060u: cpu.set_reg(4, int32_t(0x00860000u)); break; // LUI
            case 0x00100064u: cpu.set_reg(5, int32_t(0x00000000u)); break; // LUI
            case 0x00100068u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (-2944))); break; // ADDIU
            case 0x0010006cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (-1))); break; // ADDIU
            case 0x00100070u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (61))); break; // ADDIU
            case 0x00100074u: dispatch_ee_syscall(cpu, hle); break; // SYSCALL
            case 0x00100078u: cpu.set_reg(31, 0x00100080u); dispatch_func(cpu, hle, 0x00102f30u); /* JAL */ break; // JAL
            case 0x0010007cu: /* nop */ break; // NOP
            case 0x00100080u: cpu.set_reg(31, 0x00100088u); dispatch_func(cpu, hle, 0x00102360u); /* JAL */ break; // JAL
            case 0x00100084u: cpu.set_reg(4, cpu.gpr[0] | cpu.gpr[0]); break; // OR
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100008u || pending_tgt >= 0x00100088u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100100(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100100u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100100u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x00100104u: if (cpu.gpr[4] <= 0) branch_pending = true; branch_target = 0x0010011cu; break; // BLEZ
            case 0x00100108u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x0010010cu: cpu.set_reg(31, 0x00100114u); dispatch_func(cpu, hle, 0x0011a530u); /* JAL */ break; // JAL
            case 0x00100110u: /* nop */ break; // NOP
            case 0x00100114u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010013cu; break; // BEQ
            case 0x00100118u: cpu.read_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // LQ
            case 0x0010011cu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[4]) >> 1)); break; // DSRL
            case 0x00100120u: cpu.set_reg(2, cpu.gpr[4] & 0x0001u); break; // ANDI
            case 0x00100124u: cpu.set_reg(31, 0x0010012cu); dispatch_func(cpu, hle, 0x0011a530u); /* JAL */ break; // JAL
            case 0x00100128u: cpu.set_reg(4, cpu.gpr[3] | cpu.gpr[2]); break; // OR
            case 0x0010012cu: cpu.mmi_paddub(4, 2, 0); break; // PADDUB
            case 0x00100130u: cpu.set_reg(31, 0x00100138u); dispatch_func(cpu, hle, 0x0011bc90u); /* JAL */ break; // JAL
            case 0x00100134u: cpu.mmi_paddub(5, 2, 0); break; // PADDUB
            case 0x00100138u: cpu.read_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // LQ
            case 0x0010013cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00100140u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100100u || pending_tgt >= 0x00100144u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100188(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100188u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100188u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0010018cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) << 16)); break; // SLL
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100188u || pending_tgt >= 0x00100190u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001002a8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001002a8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001002a8u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x001002acu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001002b0u: cpu.set_reg(2, cpu.gpr[2] | 0x3c10u); break; // ORI
            case 0x001002b4u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x001002b8u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (0), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001002bcu: cpu.set_reg(3, cpu.gpr[3] | 0x3c20u); break; // ORI
            case 0x001002c0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001002c4u: cpu.set_reg(4, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x001002c8u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (0), uint32_t(cpu.gpr[2])); break; // SW
            case 0x001002ccu: /* sync */ break; // SYNC
            case 0x001002d0u: cpu.set_reg(4, cpu.vu0_cfc2(28)); break; // CFC2
            case 0x001002d4u: cpu.set_reg(4, cpu.gpr[4] | 0x0200u); break; // ORI
            case 0x001002d8u: cpu.vu0_ctc2(28, int32_t(cpu.gpr[4])); break; // CTC2
            case 0x001002dcu: /* sync */ break; // SYNC
            case 0x001002e0u: cpu.set_reg(5, int32_t(0x00220000u)); break; // LUI
            case 0x001002e4u: cpu.set_reg(6, int32_t(0x10000000u)); break; // LUI
            case 0x001002e8u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (32288))); break; // ADDIU
            case 0x001002ecu: cpu.set_reg(6, cpu.gpr[6] | 0x5000u); break; // ORI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001002a8u || pending_tgt >= 0x001002f0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100310(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100310u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100310u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x00100314u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) << 16)); break; // SLL
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100310u || pending_tgt >= 0x00100318u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100580(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100580u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100580u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100580u || pending_tgt >= 0x00100584u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100640(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100640u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100640u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00100644u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) << 16)); break; // SLL
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100640u || pending_tgt >= 0x00100648u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100708(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100708u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100708u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x0010070cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) << 16)); break; // SLL
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100708u || pending_tgt >= 0x00100710u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001009f8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001009f8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001009f8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001009fcu: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001009f8u || pending_tgt >= 0x00100a00u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100ae0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100ae0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100ae0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            case 0x00100ae4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) << 16)); break; // SLL
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100ae0u || pending_tgt >= 0x00100ae8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100d78(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100d78u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100d78u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100d78u || pending_tgt >= 0x00100d7cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100dd8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100dd8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100dd8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100dd8u || pending_tgt >= 0x00100ddcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00100e70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00100e70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00100e70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x00100e74u: cpu.set_reg(5, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x00100e78u: if (cpu.gpr[4] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00101104u; break; // BNE
            case 0x00100e7cu: cpu.write_u64((uint32_t(cpu.gpr[29]) + (0)) & ~7u, uint64_t(cpu.gpr[31])); break; // SD
            case 0x00100e80u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x00100e84u: cpu.set_reg(2, cpu.gpr[2] | 0x9000u); break; // ORI
            case 0x00100e88u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x00100e8cu: cpu.set_reg(3, cpu.gpr[3] & 0x0100u); break; // ANDI
            case 0x00100e90u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00100ec4u; break; // BEQ
            case 0x00100e94u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00100e98u: cpu.set_reg(4, int32_t(0x01000000u)); break; // LUI
            case 0x00100e9cu: cpu.set_reg(3, cpu.gpr[3] | 0x9000u); break; // ORI
            case 0x00100ea0u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100ea4u: /* nop */ break; // NOP
            case 0x00100ea8u: cpu.set_reg(2, uint64_t(cpu.gpr[4]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x00100eacu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100fccu; break; // BNE
            case 0x00100eb0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (1))); break; // ADDIU
            case 0x00100eb4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00100eb8u: cpu.set_reg(2, cpu.gpr[2] & 0x0100u); break; // ANDI
            case 0x00100ebcu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100ea8u; break; // BNE
            case 0x00100ec0u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100ec4u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x00100ec8u: cpu.set_reg(2, cpu.gpr[2] | 0xa000u); break; // ORI
            case 0x00100eccu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x00100ed0u: cpu.set_reg(3, cpu.gpr[3] & 0x0100u); break; // ANDI
            case 0x00100ed4u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00100f04u; break; // BEQ
            case 0x00100ed8u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00100edcu: cpu.set_reg(4, int32_t(0x01000000u)); break; // LUI
            case 0x00100ee0u: cpu.set_reg(3, cpu.gpr[3] | 0xa000u); break; // ORI
            case 0x00100ee4u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100ee8u: cpu.set_reg(2, uint64_t(cpu.gpr[4]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x00100eecu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100fd8u; break; // BNE
            case 0x00100ef0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (1))); break; // ADDIU
            case 0x00100ef4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00100ef8u: cpu.set_reg(2, cpu.gpr[2] & 0x0100u); break; // ANDI
            case 0x00100efcu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100ee8u; break; // BNE
            case 0x00100f00u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100f04u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x00100f08u: cpu.set_reg(4, int32_t(0x1f000000u)); break; // LUI
            case 0x00100f0cu: cpu.set_reg(2, cpu.gpr[2] | 0x3c00u); break; // ORI
            case 0x00100f10u: cpu.set_reg(4, cpu.gpr[4] | 0x0003u); break; // ORI
            case 0x00100f14u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x00100f18u: cpu.set_reg(3, cpu.gpr[3] & cpu.gpr[4]); break; // AND
            case 0x00100f1cu: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00100f54u; break; // BEQ
            case 0x00100f20u: cpu.set_reg(3, int32_t(0x1f000000u)); break; // LUI
            case 0x00100f24u: cpu.set_reg(4, int32_t(0x10000000u)); break; // LUI
            case 0x00100f28u: cpu.set_reg(6, int32_t(0x01000000u)); break; // LUI
            case 0x00100f2cu: cpu.set_reg(4, cpu.gpr[4] | 0x3c00u); break; // ORI
            case 0x00100f30u: cpu.set_reg(3, cpu.gpr[3] | 0x0003u); break; // ORI
            case 0x00100f34u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100f38u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x00100f3cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100fe4u; break; // BNE
            case 0x00100f40u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (1))); break; // ADDIU
            case 0x00100f44u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (0)))); break; // LW
            case 0x00100f48u: cpu.set_reg(2, cpu.gpr[2] & cpu.gpr[3]); break; // AND
            case 0x00100f4cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100f38u; break; // BNE
            case 0x00100f50u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100f54u: cpu.set_reg(6, cpu.vu0_cfc2(29)); break; // CFC2
            case 0x00100f58u: cpu.set_reg(2, cpu.gpr[6] & 0x0100u); break; // ANDI
            case 0x00100f5cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00100f84u; break; // BEQ
            case 0x00100f60u: cpu.set_reg(3, int32_t(0x01000000u)); break; // LUI
            case 0x00100f64u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100f68u: cpu.set_reg(2, uint64_t(cpu.gpr[3]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x00100f6cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100ff0u; break; // BNE
            case 0x00100f70u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (1))); break; // ADDIU
            case 0x00100f74u: cpu.set_reg(6, cpu.vu0_cfc2(29)); break; // CFC2
            case 0x00100f78u: cpu.set_reg(2, cpu.gpr[6] & 0x0100u); break; // ANDI
            case 0x00100f7cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100f68u; break; // BNE
            case 0x00100f80u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100f84u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x00100f88u: cpu.set_reg(2, cpu.gpr[2] | 0x3020u); break; // ORI
            case 0x00100f8cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x00100f90u: cpu.set_reg(3, cpu.gpr[3] & 0x0c00u); break; // ANDI
            case 0x00100f94u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00100fc4u; break; // BEQ
            case 0x00100f98u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00100f9cu: cpu.set_reg(4, int32_t(0x01000000u)); break; // LUI
            case 0x00100fa0u: cpu.set_reg(3, cpu.gpr[3] | 0x3020u); break; // ORI
            case 0x00100fa4u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100fa8u: cpu.set_reg(2, uint64_t(cpu.gpr[4]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x00100facu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100ffcu; break; // BNE
            case 0x00100fb0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (1))); break; // ADDIU
            case 0x00100fb4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00100fb8u: cpu.set_reg(2, cpu.gpr[2] & 0x0c00u); break; // ANDI
            case 0x00100fbcu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00100fa8u; break; // BNE
            case 0x00100fc0u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00100fc4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00101178u; break; // BEQ
            case 0x00100fc8u: cpu.set_reg(2, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x00100fccu: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x00100fd0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00101004u; break; // BEQ
            case 0x00100fd4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13800))); break; // ADDIU
            case 0x00100fd8u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x00100fdcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00101004u; break; // BEQ
            case 0x00100fe0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (14024))); break; // ADDIU
            case 0x00100fe4u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x00100fe8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00101004u; break; // BEQ
            case 0x00100fecu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (14072))); break; // ADDIU
            case 0x00100ff0u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x00100ff4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00101004u; break; // BEQ
            case 0x00100ff8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (14120))); break; // ADDIU
            case 0x00100ffcu: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x00101000u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (14160))); break; // ADDIU
            case 0x00101004u: cpu.set_reg(31, 0x0010100cu); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x00101008u: /* nop */ break; // NOP
            case 0x0010100cu: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101010u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x00101014u: cpu.set_reg(3, cpu.gpr[3] | 0x9000u); break; // ORI
            case 0x00101018u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13848))); break; // ADDIU
            case 0x0010101cu: cpu.set_reg(31, 0x00101024u); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x00101020u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00101024u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101028u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x0010102cu: cpu.set_reg(3, cpu.gpr[3] | 0x9030u); break; // ORI
            case 0x00101030u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13864))); break; // ADDIU
            case 0x00101034u: cpu.set_reg(31, 0x0010103cu); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x00101038u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x0010103cu: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101040u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x00101044u: cpu.set_reg(3, cpu.gpr[3] | 0x9010u); break; // ORI
            case 0x00101048u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13880))); break; // ADDIU
            case 0x0010104cu: cpu.set_reg(31, 0x00101054u); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x00101050u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00101054u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101058u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x0010105cu: cpu.set_reg(3, cpu.gpr[3] | 0x9020u); break; // ORI
            case 0x00101060u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13896))); break; // ADDIU
            case 0x00101064u: cpu.set_reg(31, 0x0010106cu); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x00101068u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x0010106cu: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101070u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x00101074u: cpu.set_reg(3, cpu.gpr[3] | 0xa000u); break; // ORI
            case 0x00101078u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13912))); break; // ADDIU
            case 0x0010107cu: cpu.set_reg(31, 0x00101084u); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x00101080u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00101084u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101088u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x0010108cu: cpu.set_reg(3, cpu.gpr[3] | 0xa030u); break; // ORI
            case 0x00101090u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13928))); break; // ADDIU
            case 0x00101094u: cpu.set_reg(31, 0x0010109cu); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x00101098u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x0010109cu: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x001010a0u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x001010a4u: cpu.set_reg(3, cpu.gpr[3] | 0xa010u); break; // ORI
            case 0x001010a8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13944))); break; // ADDIU
            case 0x001010acu: cpu.set_reg(31, 0x001010b4u); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x001010b0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001010b4u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x001010b8u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x001010bcu: cpu.set_reg(3, cpu.gpr[3] | 0xa020u); break; // ORI
            case 0x001010c0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13960))); break; // ADDIU
            case 0x001010c4u: cpu.set_reg(31, 0x001010ccu); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x001010c8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001010ccu: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x001010d0u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x001010d4u: cpu.set_reg(3, cpu.gpr[3] | 0x3c00u); break; // ORI
            case 0x001010d8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (13976))); break; // ADDIU
            case 0x001010dcu: cpu.set_reg(31, 0x001010e4u); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x001010e0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001010e4u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x001010e8u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x001010ecu: cpu.set_reg(3, cpu.gpr[3] | 0x3020u); break; // ORI
            case 0x001010f0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (14000))); break; // ADDIU
            case 0x001010f4u: cpu.set_reg(31, 0x001010fcu); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x001010f8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001010fcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00101178u; break; // BEQ
            case 0x00101100u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x00101104u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101108u: cpu.set_reg(5, int32_t(0x10000000u)); break; // LUI
            case 0x0010110cu: cpu.set_reg(3, cpu.gpr[3] | 0x9000u); break; // ORI
            case 0x00101110u: cpu.set_reg(5, cpu.gpr[5] | 0xa000u); break; // ORI
            case 0x00101114u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00101118u: cpu.set_reg(4, int32_t(0x10000000u)); break; // LUI
            case 0x0010111cu: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (0)))); break; // LW
            case 0x00101120u: cpu.set_reg(4, cpu.gpr[4] | 0x3c00u); break; // ORI
            case 0x00101124u: cpu.set_reg(2, cpu.gpr[2] & 0x0100u); break; // ANDI
            case 0x00101128u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (0)))); break; // LW
            case 0x0010112cu: cpu.set_reg(2, uint64_t(cpu.gpr[0]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x00101130u: cpu.set_reg(6, cpu.gpr[6] & 0x0100u); break; // ANDI
            case 0x00101134u: cpu.set_reg(4, cpu.gpr[2] | 0x0002u); break; // ORI
            case 0x00101138u: cpu.set_reg(3, int32_t(0x1f000000u)); break; // LUI
            case 0x0010113cu: if (cpu.gpr[6] != 0) cpu.set_reg(2, cpu.gpr[4]); break; // MOVN
            case 0x00101140u: cpu.set_reg(3, cpu.gpr[3] | 0x0003u); break; // ORI
            case 0x00101144u: cpu.set_reg(5, cpu.gpr[5] & cpu.gpr[3]); break; // AND
            case 0x00101148u: cpu.set_reg(4, cpu.gpr[2] | 0x0004u); break; // ORI
            case 0x0010114cu: if (cpu.gpr[5] != 0) cpu.set_reg(2, cpu.gpr[4]); break; // MOVN
            case 0x00101150u: cpu.set_reg(6, cpu.vu0_cfc2(29)); break; // CFC2
            case 0x00101154u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101158u: cpu.set_reg(6, cpu.gpr[6] & 0x0100u); break; // ANDI
            case 0x0010115cu: cpu.set_reg(3, cpu.gpr[3] | 0x3020u); break; // ORI
            case 0x00101160u: cpu.set_reg(5, cpu.gpr[2] | 0x0008u); break; // ORI
            case 0x00101164u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x00101168u: if (cpu.gpr[6] != 0) cpu.set_reg(2, cpu.gpr[5]); break; // MOVN
            case 0x0010116cu: cpu.set_reg(3, cpu.gpr[2] | 0x0010u); break; // ORI
            case 0x00101170u: cpu.set_reg(4, cpu.gpr[4] & 0x0c00u); break; // ANDI
            case 0x00101174u: if (cpu.gpr[4] != 0) cpu.set_reg(2, cpu.gpr[3]); break; // MOVN
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00100e70u || pending_tgt >= 0x00101178u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101270(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101270u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101270u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x00101274u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101270u || pending_tgt >= 0x00101278u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101360(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101360u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101360u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x00101364u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101368u: cpu.set_reg(2, cpu.gpr[2] | 0xe000u); break; // ORI
            case 0x0010136cu: cpu.set_reg(3, cpu.gpr[3] | 0xe020u); break; // ORI
            case 0x00101370u: cpu.set_reg(10, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x00101374u: cpu.set_reg(5, int32_t(0x10000000u)); break; // LUI
            case 0x00101378u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x0010137cu: cpu.set_reg(9, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            case 0x00101380u: cpu.set_reg(5, cpu.gpr[5] | 0xe030u); break; // ORI
            case 0x00101384u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x00101388u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (0)))); break; // LW
            case 0x0010138cu: cpu.set_reg(3, cpu.gpr[3] | 0xe050u); break; // ORI
            case 0x00101390u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x00101394u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[9]) + (0))); break; // LBU
            case 0x00101398u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x0010139cu: cpu.set_reg(2, cpu.gpr[2] | 0xe040u); break; // ORI
            case 0x001013a0u: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x001013a4u: cpu.set_reg(4, uint64_t(cpu.gpr[4]) < uint64_t(int64_t(10)) ? 1 : 0); break; // SLTIU
            case 0x001013a8u: if (cpu.gpr[4] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001013b8u; break; // BNE
            case 0x001013acu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[9]) + (1))); break; // LBU
            case 0x001013b0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001013b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x001013b8u: cpu.set_reg(2, uint64_t(cpu.gpr[2]) < uint64_t(int64_t(10)) ? 1 : 0); break; // SLTIU
            case 0x001013bcu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001013ccu; break; // BNE
            case 0x001013c0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[9]) + (2))); break; // LBU
            case 0x001013c4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001013c8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-2))); break; // ADDIU
            case 0x001013ccu: cpu.set_reg(2, uint64_t(cpu.gpr[2]) < uint64_t(int64_t(10)) ? 1 : 0); break; // SLTIU
            case 0x001013d0u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001013e0u; break; // BNE
            case 0x001013d4u: cpu.set_reg(11, cpu.read_u8(uint32_t(cpu.gpr[9]) + (3))); break; // LBU
            case 0x001013d8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001013dcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-3))); break; // ADDIU
            case 0x001013e0u: cpu.set_reg(2, uint64_t(cpu.gpr[11]) < uint64_t(int64_t(7)) ? 1 : 0); break; // SLTIU
            case 0x001013e4u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001013f4u; break; // BNE
            case 0x001013e8u: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x001013ecu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001013f0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-4))); break; // ADDIU
            case 0x001013f4u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[9]) + (0))); break; // LBU
            case 0x001013f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (32424))); break; // ADDIU
            case 0x001013fcu: cpu.set_reg(4, int32_t(0x00220000u)); break; // LUI
            case 0x00101400u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[9]) + (1))); break; // LBU
            case 0x00101404u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00101408u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (32440))); break; // ADDIU
            case 0x0010140cu: cpu.set_reg(8, cpu.read_u8(uint32_t(cpu.gpr[3]) + (0))); break; // LBU
            case 0x00101410u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00101414u: cpu.set_reg(2, int32_t(0xffff0000u)); break; // LUI
            case 0x00101418u: cpu.set_reg(2, cpu.gpr[2] | 0xffcfu); break; // ORI
            case 0x0010141cu: cpu.set_reg(4, int32_t(0x00220000u)); break; // LUI
            case 0x00101420u: cpu.set_reg(7, cpu.read_u8(uint32_t(cpu.gpr[9]) + (2))); break; // LBU
            case 0x00101424u: cpu.set_reg(2, cpu.gpr[10] & cpu.gpr[2]); break; // AND
            case 0x00101428u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (32456))); break; // ADDIU
            case 0x0010142cu: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) << 4)); break; // SLL
            case 0x00101430u: cpu.set_reg(6, cpu.read_u8(uint32_t(cpu.gpr[5]) + (0))); break; // LBU
            case 0x00101434u: cpu.set_reg(3, int32_t(0xffff0000u)); break; // LUI
            case 0x00101438u: cpu.set_reg(10, cpu.gpr[2] | cpu.gpr[8]); break; // OR
            case 0x0010143cu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x00101440u: cpu.set_reg(3, cpu.gpr[3] | 0xff3fu); break; // ORI
            case 0x00101444u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) << 6)); break; // SLL
            case 0x00101448u: cpu.set_reg(3, cpu.gpr[10] & cpu.gpr[3]); break; // AND
            case 0x0010144cu: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[7]) + (0))); break; // LBU
            case 0x00101450u: cpu.set_reg(2, int32_t(0xffff0000u)); break; // LUI
            case 0x00101454u: cpu.set_reg(10, cpu.gpr[3] | cpu.gpr[6]); break; // OR
            case 0x00101458u: cpu.set_reg(2, cpu.gpr[2] | 0xfff3u); break; // ORI
            case 0x0010145cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) << 2)); break; // SLL
            case 0x00101460u: cpu.set_reg(2, cpu.gpr[10] & cpu.gpr[2]); break; // AND
            case 0x00101464u: if (cpu.gpr[11] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00101490u; break; // BEQ
            case 0x00101468u: cpu.set_reg(10, cpu.gpr[2] | cpu.gpr[4]); break; // OR
            case 0x0010146cu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[9]) + (3))); break; // LBU
            case 0x00101470u: cpu.set_reg(2, int32_t(0xffff0000u)); break; // LUI
            case 0x00101474u: cpu.set_reg(10, cpu.gpr[10] | 0x0002u); break; // ORI
            case 0x00101478u: cpu.set_reg(2, cpu.gpr[2] | 0xfcffu); break; // ORI
            case 0x0010147cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-1))); break; // ADDIU
            case 0x00101480u: cpu.set_reg(2, cpu.gpr[10] & cpu.gpr[2]); break; // AND
            case 0x00101484u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 8)); break; // SLL
            case 0x00101488u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010149cu; break; // BEQ
            case 0x0010148cu: cpu.set_reg(10, cpu.gpr[2] | cpu.gpr[3]); break; // OR
            case 0x00101490u: cpu.set_reg(2, int32_t(0xffff0000u)); break; // LUI
            case 0x00101494u: cpu.set_reg(2, cpu.gpr[2] | 0xfffdu); break; // ORI
            case 0x00101498u: cpu.set_reg(10, cpu.gpr[10] & cpu.gpr[2]); break; // AND
            case 0x0010149cu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[9]) + (4))); break; // LHU
            case 0x001014a0u: cpu.set_reg(4, int32_t(0x10000000u)); break; // LUI
            case 0x001014a4u: cpu.set_reg(6, cpu.read_u16(uint32_t(cpu.gpr[9]) + (6))); break; // LHU
            case 0x001014a8u: cpu.set_reg(4, cpu.gpr[4] | 0xe000u); break; // ORI
            case 0x001014acu: cpu.set_reg(5, cpu.read_u16(uint32_t(cpu.gpr[9]) + (10))); break; // LHU
            case 0x001014b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 16)); break; // SLL
            case 0x001014b4u: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[9]) + (16)))); break; // LW
            case 0x001014b8u: cpu.set_reg(6, cpu.gpr[2] | cpu.gpr[6]); break; // OR
            case 0x001014bcu: cpu.set_reg(7, cpu.read_u16(uint32_t(cpu.gpr[9]) + (8))); break; // LHU
            case 0x001014c0u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x001014c4u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (0), uint32_t(cpu.gpr[10])); break; // SW
            case 0x001014c8u: cpu.set_reg(3, cpu.gpr[3] | 0xe020u); break; // ORI
            case 0x001014ccu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) << 16)); break; // SLL
            case 0x001014d0u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x001014d4u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (0), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001014d8u: cpu.set_reg(5, cpu.gpr[5] | cpu.gpr[7]); break; // OR
            case 0x001014dcu: cpu.set_reg(2, cpu.gpr[2] | 0xe030u); break; // ORI
            case 0x001014e0u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[9]) + (12)))); break; // LW
            case 0x001014e4u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (0), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001014e8u: cpu.set_reg(3, int32_t(0x10000000u)); break; // LUI
            case 0x001014ecu: cpu.set_reg(3, cpu.gpr[3] | 0xe050u); break; // ORI
            case 0x001014f0u: cpu.set_reg(2, int32_t(0x10000000u)); break; // LUI
            case 0x001014f4u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (0), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001014f8u: cpu.set_reg(2, cpu.gpr[2] | 0xe040u); break; // ORI
            case 0x001014fcu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (0), uint32_t(cpu.gpr[8])); break; // SW
            case 0x00101500u: cpu.set_reg(3, int32_t(0x00220000u)); break; // LUI
            case 0x00101504u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) + (32472))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101360u || pending_tgt >= 0x00101508u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101538(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101538u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101538u: cpu.set_reg(3, int32_t(0x00220000u)); break; // LUI
            case 0x0010153cu: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[3]) + (32472))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101538u || pending_tgt >= 0x00101540u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101598(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101598u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101598u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101598u || pending_tgt >= 0x0010159cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101670(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101670u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101670u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101670u || pending_tgt >= 0x00101674u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101758(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101758u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101758u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101758u || pending_tgt >= 0x0010175cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101840(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101840u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101840u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101840u || pending_tgt >= 0x00101844u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101908(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101908u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101908u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101908u || pending_tgt >= 0x0010190cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001019f8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001019f8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001019f8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001019f8u || pending_tgt >= 0x001019fcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101ae8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101ae8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101ae8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00101aecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101ae8u || pending_tgt >= 0x00101af0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00101bb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00101bb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00101bb0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x00101bb4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00101bb0u || pending_tgt >= 0x00101bb8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102360(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102360u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102360u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (100))); break; // ADDIU
            case 0x00102364u: dispatch_ee_syscall(cpu, hle); break; // SYSCALL
            case 0x00102368u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0010236cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102360u || pending_tgt >= 0x00102370u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102480(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102480u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102480u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (118))); break; // ADDIU
            case 0x00102484u: dispatch_ee_syscall(cpu, hle); break; // SYSCALL
            case 0x00102488u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0010248cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102480u || pending_tgt >= 0x00102490u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001024a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001024a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001024a0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (119))); break; // ADDIU
            case 0x001024a4u: dispatch_ee_syscall(cpu, hle); break; // SYSCALL
            case 0x001024a8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001024acu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001024a0u || pending_tgt >= 0x001024b0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001025a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001025a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001025a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001025a0u || pending_tgt >= 0x001025a4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102600(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102600u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102600u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00102604u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (-1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102600u || pending_tgt >= 0x00102608u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102680(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102680u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102680u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102680u || pending_tgt >= 0x00102684u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001026f8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001026f8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001026f8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001026f8u || pending_tgt >= 0x001026fcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102738(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102738u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102738u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102738u || pending_tgt >= 0x0010273cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102810(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102810u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102810u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x00102814u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00102818u: if (cpu.gpr[4] != cpu.gpr[2]) branch_pending = true; branch_target = 0x00102828u; break; // BNE
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102810u || pending_tgt >= 0x0010281cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102838(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102838u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102838u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102838u || pending_tgt >= 0x0010283cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102860(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102860u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102860u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102860u || pending_tgt >= 0x00102864u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102930(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102930u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102930u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102930u || pending_tgt >= 0x00102934u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102a70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102a70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102a70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102a70u || pending_tgt >= 0x00102a74u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102b70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102b70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102b70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102b70u || pending_tgt >= 0x00102b74u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102bd8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102bd8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102bd8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102bd8u || pending_tgt >= 0x00102bdcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102c40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102c40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102c40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102c40u || pending_tgt >= 0x00102c44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102ca8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102ca8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102ca8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102ca8u || pending_tgt >= 0x00102cacu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102d30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102d30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102d30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102d30u || pending_tgt >= 0x00102d34u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102d98(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102d98u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102d98u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102d98u || pending_tgt >= 0x00102d9cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102db8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102db8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102db8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102db8u || pending_tgt >= 0x00102dbcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102dd8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102dd8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102dd8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102dd8u || pending_tgt >= 0x00102ddcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102df8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102df8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102df8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102df8u || pending_tgt >= 0x00102dfcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102e18(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102e18u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102e18u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102e18u || pending_tgt >= 0x00102e1cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102e38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102e38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102e38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102e38u || pending_tgt >= 0x00102e3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102e58(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102e58u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102e58u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102e58u || pending_tgt >= 0x00102e5cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00102f30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00102f30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00102f30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00102f30u || pending_tgt >= 0x00102f34u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103008(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103008u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103008u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103008u || pending_tgt >= 0x0010300cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001030a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001030a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001030a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001030a0u || pending_tgt >= 0x001030a4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103120(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103120u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103120u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103120u || pending_tgt >= 0x00103124u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001031b8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001031b8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001031b8u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x001031bcu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001031c0u: cpu.set_reg(3, int32_t(0x20000000u)); break; // LUI
            case 0x001031c4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-31648))); break; // ADDIU
            case 0x001031c8u: cpu.set_reg(4, cpu.gpr[4] & 0xffffu); break; // ANDI
            case 0x001031ccu: cpu.set_reg(2, cpu.gpr[2] | cpu.gpr[3]); break; // OR
            case 0x001031d0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (4), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001031d4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001031d8u: cpu.set_reg(5, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001031b8u || pending_tgt >= 0x001031dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103200(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103200u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103200u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00103204u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00103208u: cpu.set_reg(5, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103200u || pending_tgt >= 0x0010320cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103258(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103258u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103258u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0010325cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00103260u: cpu.set_reg(5, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103258u || pending_tgt >= 0x00103264u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103280(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103280u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103280u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00103284u: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x00103288u: cpu.set_reg(6, cpu.gpr[6] & 0xffffu); break; // ANDI
            case 0x0010328cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103280u || pending_tgt >= 0x00103290u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001032b8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001032b8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001032b8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001032bcu: cpu.set_reg(2, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            case 0x001032c0u: cpu.set_reg(6, cpu.gpr[6] & 0xffffu); break; // ANDI
            case 0x001032c4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001032b8u || pending_tgt >= 0x001032c8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103320(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103320u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103320u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00103324u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00103328u: cpu.set_reg(5, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103320u || pending_tgt >= 0x0010332cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103348(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103348u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103348u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0010334cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00103350u: cpu.set_reg(5, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103348u || pending_tgt >= 0x00103354u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103370(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103370u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103370u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00103374u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (0), uint32_t(cpu.gpr[4])); break; // SW
            case 0x00103378u: cpu.set_reg(5, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103370u || pending_tgt >= 0x0010337cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103440(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103440u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103440u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00103444u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103440u || pending_tgt >= 0x00103448u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001035d8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001035d8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001035d8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001035d8u || pending_tgt >= 0x001035dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103728(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103728u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103728u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x0010372cu: cpu.set_reg(3, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103728u || pending_tgt >= 0x00103730u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001037f8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001037f8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001037f8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001037fcu: cpu.set_reg(4, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001037f8u || pending_tgt >= 0x00103800u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001038f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001038f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001038f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001038f0u || pending_tgt >= 0x001038f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001039a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001039a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001039a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001039a4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (10))); break; // ADDIU
            case 0x001039a8u: if (cpu.gpr[4] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001039c8u; break; // BNE
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001039a0u || pending_tgt >= 0x001039acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103a68(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103a68u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103a68u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103a68u || pending_tgt >= 0x00103a6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00103bd0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00103bd0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00103bd0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00103bd0u || pending_tgt >= 0x00103bd4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104198(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104198u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104198u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104198u || pending_tgt >= 0x0010419cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001041d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001041d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001041d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            case 0x001041d4u: cpu.set_reg(2, int32_t(0x00100000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001041d0u || pending_tgt >= 0x001041d8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001042a8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001042a8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001042a8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001042a8u || pending_tgt >= 0x001042acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104528(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104528u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104528u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104528u || pending_tgt >= 0x0010452cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001045e8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001045e8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001045e8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001045e8u || pending_tgt >= 0x001045ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001047a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001047a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001047a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001047a0u || pending_tgt >= 0x001047a4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104978(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104978u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104978u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104978u || pending_tgt >= 0x0010497cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104b18(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104b18u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104b18u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104b18u || pending_tgt >= 0x00104b1cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104b40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104b40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104b40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104b40u || pending_tgt >= 0x00104b44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104c08(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104c08u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104c08u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (36)))); break; // LW
            case 0x00104c0cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (24)))); break; // LW
            case 0x00104c10u: if (int32_t(cpu.gpr[3])) { cpu.lo = int32_t(cpu.gpr[5]) / int32_t(cpu.gpr[3]); cpu.hi = int32_t(cpu.gpr[5]) % int32_t(cpu.gpr[3]); } break; // DIV
            case 0x00104c14u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00104c1cu; break; // BEQ
            case 0x00104c18u: /* break */ break; // BREAK
            case 0x00104c1cu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (20)))); break; // LW
            case 0x00104c20u: cpu.set_reg(2, cpu.hi); break; // MFHI
            case 0x00104c24u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x00104c28u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 6)); break; // SLL
            case 0x00104c2cu: cpu.write_u32(uint32_t(cpu.gpr[4]) + (36), uint32_t(cpu.gpr[3])); break; // SW
            case 0x00104c30u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00104c34u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104c08u || pending_tgt >= 0x00104c38u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104c38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104c38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104c38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x00104c3cu: if (cpu.gpr[5] < 0) branch_pending = true; branch_target = 0x00104c54u; break; // BLTZ
            case 0x00104c40u: cpu.write_u64((uint32_t(cpu.gpr[29]) + (0)) & ~7u, uint64_t(cpu.gpr[31])); break; // SD
            case 0x00104c44u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (32)))); break; // LW
            case 0x00104c48u: cpu.set_reg(2, cpu.gpr[5] < cpu.gpr[2] ? 1 : 0); break; // SLT
            case 0x00104c4cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00104c64u; break; // BNE
            case 0x00104c50u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (28)))); break; // LW
            case 0x00104c54u: cpu.set_reg(31, 0x00104c5cu); dispatch_func(cpu, hle, 0x00104c08u); /* JAL */ break; // JAL
            case 0x00104c58u: /* nop */ break; // NOP
            case 0x00104c5cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00104c70u; break; // BEQ
            case 0x00104c60u: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (0)) & ~7u))); break; // LD
            case 0x00104c64u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[5]) << 6)); break; // SLL
            case 0x00104c68u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00104c6cu: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (0)) & ~7u))); break; // LD
            case 0x00104c70u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00104c74u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104c38u || pending_tgt >= 0x00104c78u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104c78(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104c78u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104c78u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00104c7cu: cpu.set_reg(2, int32_t(0x80000000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104c78u || pending_tgt >= 0x00104c80u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104d30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104d30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104d30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104d30u || pending_tgt >= 0x00104d34u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104d90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104d90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104d90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104d90u || pending_tgt >= 0x00104d94u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104f38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104f38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104f38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104f38u || pending_tgt >= 0x00104f3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00104fe8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00104fe8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00104fe8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00104fe8u || pending_tgt >= 0x00104fecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001051b8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001051b8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001051b8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001051b8u || pending_tgt >= 0x001051bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001053e8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001053e8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001053e8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001053e8u || pending_tgt >= 0x001053ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00105550(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00105550u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00105550u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00105550u || pending_tgt >= 0x00105554u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001055e8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001055e8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001055e8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001055e8u || pending_tgt >= 0x001055ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00105678(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00105678u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00105678u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00105678u || pending_tgt >= 0x0010567cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001056d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001056d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001056d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001056d0u || pending_tgt >= 0x001056d4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00105898(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00105898u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00105898u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00105898u || pending_tgt >= 0x0010589cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00105938(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00105938u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00105938u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00105938u || pending_tgt >= 0x0010593cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001059c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001059c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001059c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001059c0u || pending_tgt >= 0x001059c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00105a30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00105a30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00105a30u: cpu.set_reg(5, int32_t(0x00270000u)); break; // LUI
            case 0x00105a34u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00105a38u: cpu.set_reg(6, int32_t(0x20000000u)); break; // LUI
            case 0x00105a3cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (-20352))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00105a30u || pending_tgt >= 0x00105a40u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00105de8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00105de8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00105de8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00105decu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00105de8u || pending_tgt >= 0x00105df0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00105e38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00105e38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00105e38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00105e38u || pending_tgt >= 0x00105e3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00106018(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00106018u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00106018u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0010601cu: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00106018u || pending_tgt >= 0x00106020u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001060a8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001060a8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001060a8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001060acu: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x001060b0u: cpu.set_reg(4, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001060a8u || pending_tgt >= 0x001060b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001060e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001060e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001060e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-336))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001060e0u || pending_tgt >= 0x001060e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00106358(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00106358u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00106358u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00106358u || pending_tgt >= 0x0010635cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001064e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001064e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001064e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001064e0u || pending_tgt >= 0x001064e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00106700(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00106700u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00106700u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-224))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00106700u || pending_tgt >= 0x00106704u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00106960(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00106960u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00106960u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-224))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00106960u || pending_tgt >= 0x00106964u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00106c08(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00106c08u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00106c08u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00106c08u || pending_tgt >= 0x00106c0cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00106f58(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00106f58u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00106f58u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00106f58u || pending_tgt >= 0x00106f5cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107130(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107130u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107130u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107130u || pending_tgt >= 0x00107134u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001072d8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001072d8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001072d8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001072d8u || pending_tgt >= 0x001072dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001072f8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001072f8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001072f8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001072f8u || pending_tgt >= 0x001072fcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001074a8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001074a8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001074a8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001074a8u || pending_tgt >= 0x001074acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001074c8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001074c8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001074c8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001074c8u || pending_tgt >= 0x001074ccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107738(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107738u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107738u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107738u || pending_tgt >= 0x0010773cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107858(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107858u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107858u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107858u || pending_tgt >= 0x0010785cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107878(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107878u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107878u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107878u || pending_tgt >= 0x0010787cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107918(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107918u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107918u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107918u || pending_tgt >= 0x0010791cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107aa0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107aa0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107aa0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107aa0u || pending_tgt >= 0x00107aa4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107bf8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107bf8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107bf8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107bf8u || pending_tgt >= 0x00107bfcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107d98(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107d98u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107d98u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-224))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107d98u || pending_tgt >= 0x00107d9cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00107fd8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00107fd8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00107fd8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00107fd8u || pending_tgt >= 0x00107fdcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001081c8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001081c8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001081c8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001081c8u || pending_tgt >= 0x001081ccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001081e8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001081e8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001081e8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001081e8u || pending_tgt >= 0x001081ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108380(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108380u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108380u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-224))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108380u || pending_tgt >= 0x00108384u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001085f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001085f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001085f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001085f0u || pending_tgt >= 0x001085f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108610(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108610u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108610u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108610u || pending_tgt >= 0x00108614u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108830(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108830u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108830u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-224))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108830u || pending_tgt >= 0x00108834u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108a60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108a60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108a60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108a60u || pending_tgt >= 0x00108a64u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108c40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108c40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108c40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108c40u || pending_tgt >= 0x00108c44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108e08(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108e08u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108e08u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108e08u || pending_tgt >= 0x00108e0cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108e90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108e90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108e90u: cpu.set_reg(3, int32_t(0x00220000u)); break; // LUI
            case 0x00108e94u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00108e98u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (32704)))); break; // LW
            case 0x00108e9cu: cpu.set_reg(5, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108e90u || pending_tgt >= 0x00108ea0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108f00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108f00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108f00u: cpu.set_reg(3, int32_t(0x00220000u)); break; // LUI
            case 0x00108f04u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00108f08u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (32704)))); break; // LW
            case 0x00108f0cu: cpu.set_reg(5, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108f00u || pending_tgt >= 0x00108f10u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00108f78(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00108f78u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00108f78u: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x00108f7cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00108f80u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (32704)))); break; // LW
            case 0x00108f84u: cpu.set_reg(6, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00108f78u || pending_tgt >= 0x00108f88u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109068(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109068u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109068u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109068u || pending_tgt >= 0x0010906cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109168(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109168u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109168u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0010916cu: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109168u || pending_tgt >= 0x00109170u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001091f8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001091f8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001091f8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001091fcu: cpu.set_reg(2, int32_t(0x00220000u)); break; // LUI
            case 0x00109200u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x00109204u: cpu.set_reg(4, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001091f8u || pending_tgt >= 0x00109208u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109230(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109230u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109230u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109230u || pending_tgt >= 0x00109234u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109438(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109438u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109438u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109438u || pending_tgt >= 0x0010943cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109458(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109458u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109458u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109458u || pending_tgt >= 0x0010945cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109478(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109478u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109478u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109478u || pending_tgt >= 0x0010947cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001096a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001096a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001096a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001096a4u: cpu.set_reg(8, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001096a0u || pending_tgt >= 0x001096a8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001096c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001096c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001096c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001096c0u || pending_tgt >= 0x001096c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001096e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001096e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001096e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001096e0u || pending_tgt >= 0x001096e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001097e8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001097e8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001097e8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001097e8u || pending_tgt >= 0x001097ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109830(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109830u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109830u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109830u || pending_tgt >= 0x00109834u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109920(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109920u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109920u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109920u || pending_tgt >= 0x00109924u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109a00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109a00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109a00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109a00u || pending_tgt >= 0x00109a04u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109b30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109b30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109b30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109b30u || pending_tgt >= 0x00109b34u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109b58(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109b58u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109b58u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109b58u || pending_tgt >= 0x00109b5cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109ba0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109ba0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109ba0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x00109ba4u: cpu.set_reg(2, int32_t(0x00260000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109ba0u || pending_tgt >= 0x00109ba8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109d10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109d10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109d10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-368))); break; // ADDIU
            case 0x00109d14u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (28))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109d10u || pending_tgt >= 0x00109d18u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109e40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109e40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109e40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00109e44u: cpu.set_reg(3, int32_t(0x00220000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109e40u || pending_tgt >= 0x00109e48u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00109f80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00109f80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00109f80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00109f84u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x00109f88u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-17328))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00109f80u || pending_tgt >= 0x00109f8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010a020(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010a020u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010a020u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010a024u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010a020u || pending_tgt >= 0x0010a028u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010a0a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010a0a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010a0a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010a0a0u || pending_tgt >= 0x0010a0a4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010a988(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010a988u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010a988u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0010a98cu: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010a988u || pending_tgt >= 0x0010a990u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010aa40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010aa40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010aa40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010aa40u || pending_tgt >= 0x0010aa44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010aaf8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010aaf8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010aaf8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0010aafcu: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010aaf8u || pending_tgt >= 0x0010ab00u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010ac88(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010ac88u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010ac88u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0010ac8cu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010ac88u || pending_tgt >= 0x0010ac90u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010ae48(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010ae48u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010ae48u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x0010ae4cu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010ae48u || pending_tgt >= 0x0010ae50u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010af18(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010af18u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010af18u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010af1cu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010af18u || pending_tgt >= 0x0010af20u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010af80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010af80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010af80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010af84u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010af80u || pending_tgt >= 0x0010af88u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010afe8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010afe8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010afe8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010afecu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010afe8u || pending_tgt >= 0x0010aff0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b050(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b050u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b050u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010b054u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b050u || pending_tgt >= 0x0010b058u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b128(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b128u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b128u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b128u || pending_tgt >= 0x0010b12cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b180(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b180u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b180u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0010b184u: cpu.set_reg(5, int32_t(0x00230000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b180u || pending_tgt >= 0x0010b188u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b230(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b230u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b230u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b230u || pending_tgt >= 0x0010b234u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b500(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b500u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b500u: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            case 0x0010b504u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0010b508u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (-32716)))); break; // LW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b500u || pending_tgt >= 0x0010b50cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b690(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b690u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b690u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x0010b694u: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b690u || pending_tgt >= 0x0010b698u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b700(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b700u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b700u: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0010b704u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010b708u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (-16444)))); break; // LW
            case 0x0010b70cu: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010b720u; break; // BEQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b700u || pending_tgt >= 0x0010b710u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b730(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b730u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b730u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x0010b734u: cpu.set_reg(4, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b730u || pending_tgt >= 0x0010b738u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010b898(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010b898u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010b898u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010b898u || pending_tgt >= 0x0010b89cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010bb88(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010bb88u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010bb88u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010bb88u || pending_tgt >= 0x0010bb8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010bcf8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010bcf8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010bcf8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010bcfcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010bcf8u || pending_tgt >= 0x0010bd00u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010bdc0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010bdc0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010bdc0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010bdc0u || pending_tgt >= 0x0010bdc4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c0a8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c0a8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c0a8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c0a8u || pending_tgt >= 0x0010c0acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c270(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c270u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c270u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c270u || pending_tgt >= 0x0010c274u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c3b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c3b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c3b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c3b0u || pending_tgt >= 0x0010c3b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c640(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c640u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c640u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c640u || pending_tgt >= 0x0010c644u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c710(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c710u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c710u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c710u || pending_tgt >= 0x0010c714u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c7c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c7c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c7c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c7c0u || pending_tgt >= 0x0010c7c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c870(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c870u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c870u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c870u || pending_tgt >= 0x0010c874u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c920(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c920u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c920u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c920u || pending_tgt >= 0x0010c924u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010c9c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010c9c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010c9c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010c9c0u || pending_tgt >= 0x0010c9c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010ca30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010ca30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010ca30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010ca30u || pending_tgt >= 0x0010ca34u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010cba0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010cba0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010cba0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010cba0u || pending_tgt >= 0x0010cba4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010ce80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010ce80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010ce80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010ce80u || pending_tgt >= 0x0010ce84u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d078(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d078u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d078u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x0010d07cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (30))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d078u || pending_tgt >= 0x0010d080u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d130(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d130u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d130u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010d134u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d130u || pending_tgt >= 0x0010d138u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d1c8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d1c8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d1c8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010d1ccu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d1c8u || pending_tgt >= 0x0010d1d0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d280(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d280u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d280u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010d284u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d280u || pending_tgt >= 0x0010d288u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d318(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d318u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d318u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d318u || pending_tgt >= 0x0010d31cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d3f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d3f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d3f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d3f0u || pending_tgt >= 0x0010d3f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d4d8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d4d8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d4d8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d4d8u || pending_tgt >= 0x0010d4dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d590(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d590u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d590u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d590u || pending_tgt >= 0x0010d594u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d650(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d650u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d650u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d650u || pending_tgt >= 0x0010d654u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d710(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d710u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d710u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d710u || pending_tgt >= 0x0010d714u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010d808(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010d808u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010d808u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            case 0x0010d80cu: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010d808u || pending_tgt >= 0x0010d810u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010da08(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010da08u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010da08u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010da08u || pending_tgt >= 0x0010da0cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010daf0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010daf0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010daf0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010daf4u: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            case 0x0010daf8u: cpu.set_reg(8, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010daf0u || pending_tgt >= 0x0010dafcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010db20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010db20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010db20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010db24u: cpu.set_reg(3, int32_t(0x00230000u)); break; // LUI
            case 0x0010db28u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0010db2cu: cpu.set_reg(8, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010db20u || pending_tgt >= 0x0010db30u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010db58(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010db58u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010db58u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010db5cu: cpu.set_reg(8, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010db58u || pending_tgt >= 0x0010db60u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010db88(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010db88u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010db88u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010db8cu: cpu.set_reg(8, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010db88u || pending_tgt >= 0x0010db90u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010dbb8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010dbb8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010dbb8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010dbbcu: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            case 0x0010dbc0u: cpu.set_reg(8, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010dbb8u || pending_tgt >= 0x0010dbc4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010dbf0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010dbf0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010dbf0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010dbf0u || pending_tgt >= 0x0010dbf4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010dd78(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010dd78u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010dd78u: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            case 0x0010dd7cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010dd80u: cpu.set_reg(3, int32_t(0x00230000u)); break; // LUI
            case 0x0010dd84u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (-32728)))); break; // LW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010dd78u || pending_tgt >= 0x0010dd88u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010ddc8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010ddc8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010ddc8u: cpu.set_reg(3, int32_t(0x00230000u)); break; // LUI
            case 0x0010ddccu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010ddd0u: cpu.set_reg(4, int32_t(0x00230000u)); break; // LUI
            case 0x0010ddd4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x0010ddd8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (-32728)))); break; // LW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010ddc8u || pending_tgt >= 0x0010dddcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010de20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010de20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010de20u: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            case 0x0010de24u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010de28u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (-32728)))); break; // LW
            case 0x0010de2cu: if (cpu.gpr[3] <= 0) branch_pending = true; branch_target = 0x0010de40u; break; // BLEZ
            case 0x0010de30u: cpu.write_u64((uint32_t(cpu.gpr[29]) + (0)) & ~7u, uint64_t(cpu.gpr[31])); break; // SD
            case 0x0010de34u: cpu.set_reg(4, int32_t(0x00260000u)); break; // LUI
            case 0x0010de38u: cpu.set_reg(31, 0x0010de40u); dispatch_func(cpu, hle, 0x00117aa8u); /* JAL */ break; // JAL
            case 0x0010de3cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (16232))); break; // ADDIU
            case 0x0010de40u: cpu.set_reg(8, int32_t(0x00270000u)); break; // LUI
            case 0x0010de44u: cpu.set_reg(4, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x0010de48u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[8]) + (-10888))); break; // ADDIU
            case 0x0010de4cu: cpu.set_reg(5, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x0010de50u: cpu.set_reg(6, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x0010de54u: cpu.set_reg(31, 0x0010de5cu); dispatch_func(cpu, hle, 0x0010de68u); /* JAL */ break; // JAL
            case 0x0010de58u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (6))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010de20u || pending_tgt >= 0x0010de5cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010de68(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010de68u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010de68u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010de68u || pending_tgt >= 0x0010de6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010dfc8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010dfc8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010dfc8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010dfc8u || pending_tgt >= 0x0010dfccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e170(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e170u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e170u: cpu.set_reg(6, int32_t(0x00270000u)); break; // LUI
            case 0x0010e174u: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            case 0x0010e178u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-5248))); break; // ADDIU
            case 0x0010e17cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-32640))); break; // ADDIU
            case 0x0010e180u: cpu.write_u32(uint32_t(cpu.gpr[4]) + (0), uint32_t(cpu.gpr[6])); break; // SW
            case 0x0010e184u: cpu.write_u32(uint32_t(cpu.gpr[5]) + (0), uint32_t(cpu.gpr[2])); break; // SW
            case 0x0010e188u: cpu.set_reg(4, int32_t(0x00230000u)); break; // LUI
            case 0x0010e18cu: cpu.set_reg(2, int32_t(0x00270000u)); break; // LUI
            case 0x0010e190u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (-32636)))); break; // LW
            case 0x0010e194u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-10816))); break; // ADDIU
            case 0x0010e198u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0010e19cu: cpu.write_u32(uint32_t(cpu.gpr[6]) + (60), uint32_t(cpu.gpr[3])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e170u || pending_tgt >= 0x0010e1a0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e1a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e1a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e1a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e1a0u || pending_tgt >= 0x0010e1a4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e258(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e258u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e258u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e258u || pending_tgt >= 0x0010e25cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e2f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e2f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e2f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e2f0u || pending_tgt >= 0x0010e2f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e400(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e400u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e400u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e400u || pending_tgt >= 0x0010e404u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e438(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e438u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e438u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e438u || pending_tgt >= 0x0010e43cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e4f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e4f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e4f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e4f0u || pending_tgt >= 0x0010e4f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e658(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e658u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e658u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e658u || pending_tgt >= 0x0010e65cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e778(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e778u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e778u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e778u || pending_tgt >= 0x0010e77cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010e948(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010e948u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010e948u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010e948u || pending_tgt >= 0x0010e94cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010ea80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010ea80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010ea80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010ea80u || pending_tgt >= 0x0010ea84u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010ec08(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010ec08u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010ec08u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010ec08u || pending_tgt >= 0x0010ec0cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010ed38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010ed38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010ed38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010ed38u || pending_tgt >= 0x0010ed3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010edc0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010edc0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010edc0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010edc0u || pending_tgt >= 0x0010edc4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010eef0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010eef0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010eef0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010eef0u || pending_tgt >= 0x0010eef4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010efb8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010efb8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010efb8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010efb8u || pending_tgt >= 0x0010efbcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f0c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f0c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f0c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f0c0u || pending_tgt >= 0x0010f0c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f178(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f178u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f178u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f178u || pending_tgt >= 0x0010f17cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f330(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f330u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f330u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f330u || pending_tgt >= 0x0010f334u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f470(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f470u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f470u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f470u || pending_tgt >= 0x0010f474u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f538(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f538u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f538u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f538u || pending_tgt >= 0x0010f53cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f630(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f630u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f630u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x0010f634u: cpu.set_reg(4, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f630u || pending_tgt >= 0x0010f638u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f6f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f6f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f6f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x0010f6f4u: cpu.set_reg(3, int32_t(0x00270000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f6f0u || pending_tgt >= 0x0010f6f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f770(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f770u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f770u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f770u || pending_tgt >= 0x0010f774u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010f978(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010f978u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010f978u: if (cpu.gpr[4] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010f9f0u; break; // BEQ
            case 0x0010f97cu: /* nop */ break; // NOP
            case 0x0010f980u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (0)))); break; // LW
            case 0x0010f984u: cpu.set_reg(2, cpu.gpr[2] < (2) ? 1 : 0); break; // SLTI
            case 0x0010f988u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0010f9f0u; break; // BNE
            case 0x0010f98cu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (4)))); break; // LW
            case 0x0010f990u: if (cpu.gpr[4] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010f9f0u; break; // BEQ
            case 0x0010f994u: /* nop */ break; // NOP
            case 0x0010f998u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (8)))); break; // LW
            case 0x0010f99cu: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010f9f0u; break; // BEQ
            case 0x0010f9a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (12)))); break; // LW
            case 0x0010f9a4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010f9f0u; break; // BEQ
            case 0x0010f9a8u: /* nop */ break; // NOP
            case 0x0010f9acu: if (cpu.gpr[3] <= 0) branch_pending = true; branch_target = 0x0010f9e0u; break; // BLEZ
            case 0x0010f9b0u: cpu.set_reg(5, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x0010f9b4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (4))); break; // ADDIU
            case 0x0010f9b8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (0)))); break; // LW
            case 0x0010f9bcu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010f9e8u; break; // BEQ
            case 0x0010f9c0u: /* nop */ break; // NOP
            case 0x0010f9c4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x0010f9c8u: cpu.set_reg(2, uint64_t(cpu.gpr[2]) < uint64_t(int64_t(8)) ? 1 : 0); break; // SLTIU
            case 0x0010f9ccu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0010f9e8u; break; // BNE
            case 0x0010f9d0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (1))); break; // ADDIU
            case 0x0010f9d4u: cpu.set_reg(2, cpu.gpr[5] < cpu.gpr[3] ? 1 : 0); break; // SLT
            case 0x0010f9d8u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0010f9b8u; break; // BNE
            case 0x0010f9dcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (8))); break; // ADDIU
            case 0x0010f9e0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0010f9e4u: cpu.set_reg(2, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x0010f9e8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0010f9ecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x0010f9f0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0010f9f4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010f978u || pending_tgt >= 0x0010f9f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010fa08(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010fa08u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010fa08u: if (cpu.gpr[4] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0010fa18u; break; // BNE
            case 0x0010fa0cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (4)))); break; // LW
            case 0x0010fa10u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0010fa14u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x0010fa18u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (8)))); break; // LW
            case 0x0010fa1cu: cpu.set_reg(2, uint64_t(cpu.gpr[5]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x0010fa20u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010fa10u; break; // BEQ
            case 0x0010fa24u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (8))); break; // ADDIU
            case 0x0010fa28u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[4]) + (4)))); break; // LW
            case 0x0010fa2cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[5]) << 3)); break; // SLL
            case 0x0010fa30u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0010fa34u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (4)))); break; // LW
            case 0x0010fa38u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (4)))); break; // LW
            case 0x0010fa3cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (0)))); break; // LW
            case 0x0010fa40u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[7]))); break; // ADDU
            case 0x0010fa44u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[8]) + (8))); break; // ADDIU
            case 0x0010fa48u: cpu.set_reg(2, uint64_t(cpu.gpr[2]) < uint64_t(cpu.gpr[3]) ? 1 : 0); break; // SLTU
            case 0x0010fa4cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0010fa10u; break; // BNE
            case 0x0010fa50u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) + (8))); break; // ADDIU
            case 0x0010fa54u: cpu.set_reg(2, int32_t(0xffff0000u)); break; // LUI
            case 0x0010fa58u: cpu.write_u32(uint32_t(cpu.gpr[5]) + (4), uint32_t(cpu.gpr[8])); break; // SW
            case 0x0010fa5cu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (-1))); break; // ADDIU
            case 0x0010fa60u: cpu.set_reg(2, cpu.gpr[2] | 0xffffu); break; // ORI
            case 0x0010fa64u: if (cpu.gpr[7] == cpu.gpr[2]) branch_pending = true; branch_target = 0x0010fa94u; break; // BEQ
            case 0x0010fa68u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x0010fa6cu: cpu.set_reg(4, int32_t(0xffff0000u)); break; // LUI
            case 0x0010fa70u: cpu.set_reg(4, cpu.gpr[4] | 0xffffu); break; // ORI
            case 0x0010fa74u: /* nop */ break; // NOP
            case 0x0010fa78u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[6]) + (0))); break; // LBU
            case 0x0010fa7cu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (-1))); break; // ADDIU
            case 0x0010fa80u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (1))); break; // ADDIU
            case 0x0010fa84u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[2])); break; // SB
            case 0x0010fa88u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (1))); break; // ADDIU
            case 0x0010fa8cu: if (cpu.gpr[7] != cpu.gpr[4]) branch_pending = true; branch_target = 0x0010fa78u; break; // BNE
            case 0x0010fa90u: /* nop */ break; // NOP
            case 0x0010fa94u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0010fa98u: cpu.set_reg(2, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010fa08u || pending_tgt >= 0x0010fa9cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010faa0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010faa0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010faa0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x0010faa4u: cpu.set_reg(3, cpu.gpr[6] & 0x00f0u); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010faa0u || pending_tgt >= 0x0010faa8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010fb50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010fb50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010fb50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010fb54u: cpu.set_reg(8, cpu.gpr[6] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010fb50u || pending_tgt >= 0x0010fb58u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010fbc8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010fbc8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010fbc8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0010fbccu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[6]) + (0))); break; // LBU
            case 0x0010fbd0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (249))); break; // ADDIU
            case 0x0010fbd4u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x0010fbf0u; break; // BEQ
            case 0x0010fbd8u: cpu.write_u64((uint32_t(cpu.gpr[29]) + (0)) & ~7u, uint64_t(cpu.gpr[31])); break; // SD
            case 0x0010fbdcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (253))); break; // ADDIU
            case 0x0010fbe0u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x0010fbf8u; break; // BEQ
            case 0x0010fbe4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x0010fbe8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010fc08u; break; // BEQ
            case 0x0010fbecu: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (0)) & ~7u))); break; // LD
            case 0x0010fbf0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0010fbfcu; break; // BEQ
            case 0x0010fbf4u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (5))); break; // ADDIU
            case 0x0010fbf8u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (7))); break; // ADDIU
            case 0x0010fbfcu: cpu.set_reg(31, 0x0010fc04u); dispatch_func(cpu, hle, 0x0010fa08u); /* JAL */ break; // JAL
            case 0x0010fc00u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010fbc8u || pending_tgt >= 0x0010fc04u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_0010fc10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x0010fc10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x0010fc10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x0010fc10u || pending_tgt >= 0x0010fc14u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00110938(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00110938u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00110938u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00110938u || pending_tgt >= 0x0011093cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00110c40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00110c40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00110c40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00110c44u: cpu.fpr[11] = cpu.fpr[12]; break; // MOV.S
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00110c40u || pending_tgt >= 0x00110c48u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00111070(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00111070u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00111070u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00111074u: cpu.set_reg(8, int32_t(cpu.get_fpr_bits(13))); break; // MFC1
            case 0x00111078u: cpu.fpr[0] = cpu.fpr[12]; break; // MOV.S
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00111070u || pending_tgt >= 0x0011107cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00111358(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00111358u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00111358u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00111358u || pending_tgt >= 0x0011135cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00111870(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00111870u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00111870u: cpu.set_reg(2, int32_t(cpu.get_fpr_bits(12))); break; // MFC1
            case 0x00111874u: cpu.set_reg(4, cpu.gpr[2] + cpu.gpr[0]); break; // DADDU
            case 0x00111878u: cpu.set_reg(3, int32_t(0x7fff0000u)); break; // LUI
            case 0x0011187cu: cpu.set_reg(3, cpu.gpr[3] | 0xffffu); break; // ORI
            case 0x00111880u: cpu.set_reg(2, int32_t(0x31ff0000u)); break; // LUI
            case 0x00111884u: cpu.set_reg(4, cpu.gpr[4] & cpu.gpr[3]); break; // AND
            case 0x00111888u: cpu.set_reg(2, cpu.gpr[2] | 0xffffu); break; // ORI
            case 0x0011188cu: cpu.set_reg(2, cpu.gpr[2] < cpu.gpr[4] ? 1 : 0); break; // SLT
            case 0x00111890u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001118c0u; break; // BNE
            case 0x00111894u: cpu.fpr[6] = cpu.fpr[12] * cpu.fpr[12]; break; // MUL.S
            case 0x00111898u: cpu.set_fpr_bits(0, uint32_t(int32_t(cpu.fpr[12]))); break; // CVT.W.S
            case 0x0011189cu: cpu.set_reg(2, int32_t(cpu.get_fpr_bits(0))); break; // MFC1
            case 0x001118a0u: /* nop */ break; // NOP
            case 0x001118a4u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001118c0u; break; // BNE
            case 0x001118a8u: cpu.fpr[6] = cpu.fpr[12] * cpu.fpr[12]; break; // MUL.S
            case 0x001118acu: cpu.set_reg(1, int32_t(0x3f800000u)); break; // LUI
            case 0x001118b0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001118b4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001118b8u: /* nop */ break; // NOP
            case 0x001118bcu: /* nop */ break; // NOP
            case 0x001118c0u: cpu.set_reg(1, int32_t(0xad470000u)); break; // LUI
            case 0x001118c4u: cpu.set_reg(1, cpu.gpr[1] | 0xd74eu); break; // ORI
            case 0x001118c8u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001118ccu: cpu.set_reg(1, int32_t(0x310f0000u)); break; // LUI
            case 0x001118d0u: cpu.set_reg(1, cpu.gpr[1] | 0x74f6u); break; // ORI
            case 0x001118d4u: cpu.set_fpr_bits(2, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001118d8u: cpu.set_reg(2, int32_t(0x3e990000u)); break; // LUI
            case 0x001118dcu: cpu.set_reg(1, int32_t(0xb4930000u)); break; // LUI
            case 0x001118e0u: cpu.set_reg(1, cpu.gpr[1] | 0xf27cu); break; // ORI
            case 0x001118e4u: cpu.set_fpr_bits(3, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001118e8u: cpu.set_reg(2, cpu.gpr[2] | 0x9999u); break; // ORI
            case 0x001118ecu: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x001118f0u: cpu.set_reg(1, int32_t(0x37d00000u)); break; // LUI
            case 0x001118f4u: cpu.set_reg(1, cpu.gpr[1] | 0x0d01u); break; // ORI
            case 0x001118f8u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001118fcu: cpu.set_reg(1, int32_t(0xbab60000u)); break; // LUI
            case 0x00111900u: cpu.set_reg(1, cpu.gpr[1] | 0x0b61u); break; // ORI
            case 0x00111904u: cpu.set_fpr_bits(4, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x00111908u: cpu.set_reg(2, cpu.gpr[2] < cpu.gpr[4] ? 1 : 0); break; // SLT
            case 0x0011190cu: cpu.set_reg(1, int32_t(0x3d2a0000u)); break; // LUI
            case 0x00111910u: cpu.set_reg(1, cpu.gpr[1] | 0xaaabu); break; // ORI
            case 0x00111914u: cpu.set_fpr_bits(5, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x00111918u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[2]; break; // ADD.S
            case 0x0011191cu: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x00111920u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[3]; break; // ADD.S
            case 0x00111924u: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x00111928u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[1]; break; // ADD.S
            case 0x0011192cu: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x00111930u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[4]; break; // ADD.S
            case 0x00111934u: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x00111938u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[5]; break; // ADD.S
            case 0x0011193cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00111970u; break; // BNE
            case 0x00111940u: cpu.fpr[1] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x00111944u: cpu.fpr[1] = cpu.fpr[6] * cpu.fpr[1]; break; // MUL.S
            case 0x00111948u: cpu.set_reg(1, int32_t(0x3f000000u)); break; // LUI
            case 0x0011194cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x00111950u: cpu.fpr[2] = cpu.fpr[12] * cpu.fpr[13]; break; // MUL.S
            case 0x00111954u: cpu.set_reg(1, int32_t(0x3f800000u)); break; // LUI
            case 0x00111958u: cpu.set_fpr_bits(3, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x0011195cu: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x00111960u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[2]; break; // SUB.S
            case 0x00111964u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[1]; break; // SUB.S
            case 0x00111968u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011196cu: cpu.fpr[0] = cpu.fpr[3] - cpu.fpr[0]; break; // SUB.S
            case 0x00111970u: cpu.set_reg(2, int32_t(0x3f480000u)); break; // LUI
            case 0x00111974u: cpu.set_reg(2, cpu.gpr[2] < cpu.gpr[4] ? 1 : 0); break; // SLT
            case 0x00111978u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011198cu; break; // BEQ
            case 0x0011197cu: cpu.set_reg(2, int32_t(0xff000000u)); break; // LUI
            case 0x00111980u: cpu.set_reg(2, int32_t(0x3e900000u)); break; // LUI
            case 0x00111984u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00111990u; break; // BEQ
            case 0x00111988u: /* nop */ break; // NOP
            case 0x0011198cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x00111990u: cpu.set_reg(1, int32_t(0x3f000000u)); break; // LUI
            case 0x00111994u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x00111998u: cpu.fpr[2] = cpu.fpr[6] * cpu.fpr[1]; break; // MUL.S
            case 0x0011199cu: cpu.fpr[3] = cpu.fpr[12] * cpu.fpr[13]; break; // MUL.S
            case 0x001119a0u: cpu.set_reg(1, int32_t(0x3f800000u)); break; // LUI
            case 0x001119a4u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001119a8u: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x001119acu: cpu.set_fpr_bits(4, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001119b0u: cpu.fpr[2] = cpu.fpr[2] - cpu.fpr[3]; break; // SUB.S
            case 0x001119b4u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[4]; break; // SUB.S
            case 0x001119b8u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[4]; break; // SUB.S
            case 0x001119bcu: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[2]; break; // SUB.S
            case 0x001119c0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001119c4u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00111870u || pending_tgt >= 0x001119c8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00112318(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00112318u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00112318u: cpu.set_reg(5, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            case 0x0011231cu: cpu.set_reg(2, int32_t(cpu.get_fpr_bits(12))); break; // MFC1
            case 0x00112320u: cpu.set_reg(4, cpu.gpr[2] + cpu.gpr[0]); break; // DADDU
            case 0x00112324u: cpu.set_reg(3, int32_t(0x7fff0000u)); break; // LUI
            case 0x00112328u: cpu.set_reg(3, cpu.gpr[3] | 0xffffu); break; // ORI
            case 0x0011232cu: cpu.set_reg(2, int32_t(0x31ff0000u)); break; // LUI
            case 0x00112330u: cpu.set_reg(4, cpu.gpr[4] & cpu.gpr[3]); break; // AND
            case 0x00112334u: cpu.set_reg(2, cpu.gpr[2] | 0xffffu); break; // ORI
            case 0x00112338u: cpu.set_reg(2, cpu.gpr[2] < cpu.gpr[4] ? 1 : 0); break; // SLT
            case 0x0011233cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00112360u; break; // BNE
            case 0x00112340u: cpu.fpr[5] = cpu.fpr[12] * cpu.fpr[12]; break; // MUL.S
            case 0x00112344u: cpu.set_fpr_bits(0, uint32_t(int32_t(cpu.fpr[12]))); break; // CVT.W.S
            case 0x00112348u: cpu.set_reg(2, int32_t(cpu.get_fpr_bits(0))); break; // MFC1
            case 0x0011234cu: /* nop */ break; // NOP
            case 0x00112350u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00112360u; break; // BNE
            case 0x00112354u: cpu.fpr[5] = cpu.fpr[12] * cpu.fpr[12]; break; // MUL.S
            case 0x00112358u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011235cu: cpu.fpr[0] = cpu.fpr[12]; break; // MOV.S
            case 0x00112360u: cpu.set_reg(1, int32_t(0x2f2e0000u)); break; // LUI
            case 0x00112364u: cpu.set_reg(1, cpu.gpr[1] | 0xc9d3u); break; // ORI
            case 0x00112368u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x0011236cu: cpu.set_reg(1, int32_t(0xb2d70000u)); break; // LUI
            case 0x00112370u: cpu.set_reg(1, cpu.gpr[1] | 0x2f34u); break; // ORI
            case 0x00112374u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x00112378u: cpu.set_reg(1, int32_t(0x36380000u)); break; // LUI
            case 0x0011237cu: cpu.set_reg(1, cpu.gpr[1] | 0xef1bu); break; // ORI
            case 0x00112380u: cpu.set_fpr_bits(2, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x00112384u: cpu.fpr[0] = cpu.fpr[5] * cpu.fpr[0]; break; // MUL.S
            case 0x00112388u: cpu.set_reg(1, int32_t(0xb9500000u)); break; // LUI
            case 0x0011238cu: cpu.set_reg(1, cpu.gpr[1] | 0x0d01u); break; // ORI
            case 0x00112390u: cpu.set_fpr_bits(3, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x00112394u: cpu.set_reg(1, int32_t(0x3c080000u)); break; // LUI
            case 0x00112398u: cpu.set_reg(1, cpu.gpr[1] | 0x8889u); break; // ORI
            case 0x0011239cu: cpu.set_fpr_bits(4, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001123a0u: cpu.fpr[6] = cpu.fpr[5] * cpu.fpr[12]; break; // MUL.S
            case 0x001123a4u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[1]; break; // ADD.S
            case 0x001123a8u: cpu.fpr[0] = cpu.fpr[5] * cpu.fpr[0]; break; // MUL.S
            case 0x001123acu: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[2]; break; // ADD.S
            case 0x001123b0u: cpu.fpr[0] = cpu.fpr[5] * cpu.fpr[0]; break; // MUL.S
            case 0x001123b4u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[3]; break; // ADD.S
            case 0x001123b8u: cpu.fpr[0] = cpu.fpr[5] * cpu.fpr[0]; break; // MUL.S
            case 0x001123bcu: if (cpu.gpr[5] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001123e4u; break; // BNE
            case 0x001123c0u: cpu.fpr[1] = cpu.fpr[0] + cpu.fpr[4]; break; // ADD.S
            case 0x001123c4u: cpu.fpr[0] = cpu.fpr[5] * cpu.fpr[1]; break; // MUL.S
            case 0x001123c8u: cpu.set_reg(1, int32_t(0xbe2a0000u)); break; // LUI
            case 0x001123ccu: cpu.set_reg(1, cpu.gpr[1] | 0xaaabu); break; // ORI
            case 0x001123d0u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001123d4u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[1]; break; // ADD.S
            case 0x001123d8u: cpu.fpr[0] = cpu.fpr[6] * cpu.fpr[0]; break; // MUL.S
            case 0x001123dcu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001123e0u: cpu.fpr[0] = cpu.fpr[12] + cpu.fpr[0]; break; // ADD.S
            case 0x001123e4u: cpu.set_reg(1, int32_t(0x3f000000u)); break; // LUI
            case 0x001123e8u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001123ecu: cpu.fpr[2] = cpu.fpr[6] * cpu.fpr[1]; break; // MUL.S
            case 0x001123f0u: cpu.set_reg(1, int32_t(0xbe2a0000u)); break; // LUI
            case 0x001123f4u: cpu.set_reg(1, cpu.gpr[1] | 0xaaabu); break; // ORI
            case 0x001123f8u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[1])); break; // MTC1
            case 0x001123fcu: cpu.fpr[0] = cpu.fpr[13] * cpu.fpr[0]; break; // MUL.S
            case 0x00112400u: cpu.fpr[1] = cpu.fpr[6] * cpu.fpr[1]; break; // MUL.S
            case 0x00112404u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[2]; break; // SUB.S
            case 0x00112408u: cpu.fpr[0] = cpu.fpr[5] * cpu.fpr[0]; break; // MUL.S
            case 0x0011240cu: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[13]; break; // SUB.S
            case 0x00112410u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[1]; break; // SUB.S
            case 0x00112414u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00112418u: cpu.fpr[0] = cpu.fpr[12] - cpu.fpr[0]; break; // SUB.S
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00112318u || pending_tgt >= 0x0011241cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00112540(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00112540u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00112540u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00112540u || pending_tgt >= 0x00112544u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00112568(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00112568u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00112568u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x0011256cu: cpu.set_reg(5, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00112568u || pending_tgt >= 0x00112570u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00112768(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00112768u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00112768u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00112768u || pending_tgt >= 0x0011276cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00112920(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00112920u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00112920u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x00112924u: cpu.set_reg(2, int32_t(cpu.get_fpr_bits(12))); break; // MFC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00112920u || pending_tgt >= 0x00112928u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00112bf8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00112bf8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00112bf8u: cpu.set_reg(2, int32_t(cpu.get_fpr_bits(12))); break; // MFC1
            case 0x00112bfcu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00112c00u: cpu.set_reg(4, cpu.gpr[2] + cpu.gpr[0]); break; // DADDU
            case 0x00112c04u: cpu.set_reg(3, int32_t(0x7fff0000u)); break; // LUI
            case 0x00112c08u: cpu.set_reg(3, cpu.gpr[3] | 0xffffu); break; // ORI
            case 0x00112c0cu: cpu.set_reg(2, int32_t(0x3f490000u)); break; // LUI
            case 0x00112c10u: cpu.set_reg(4, cpu.gpr[4] & cpu.gpr[3]); break; // AND
            case 0x00112c14u: cpu.set_reg(2, cpu.gpr[2] | 0x0fd8u); break; // ORI
            case 0x00112c18u: cpu.set_reg(2, cpu.gpr[2] < cpu.gpr[4] ? 1 : 0); break; // SLT
            case 0x00112c1cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00112c38u; break; // BNE
            case 0x00112c20u: cpu.write_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u, uint64_t(cpu.gpr[31])); break; // SD
            case 0x00112c24u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x00112c28u: cpu.set_reg(31, 0x00112c30u); dispatch_func(cpu, hle, 0x00111870u); /* JAL */ break; // JAL
            case 0x00112c2cu: /* nop */ break; // NOP
            case 0x00112c30u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112cd8u; break; // BEQ
            case 0x00112c34u: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u))); break; // LD
            case 0x00112c38u: cpu.set_reg(2, int32_t(0x7f7f0000u)); break; // LUI
            case 0x00112c3cu: cpu.set_reg(2, cpu.gpr[2] | 0xffffu); break; // ORI
            case 0x00112c40u: cpu.set_reg(2, cpu.gpr[2] < cpu.gpr[4] ? 1 : 0); break; // SLT
            case 0x00112c44u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112c54u; break; // BEQ
            case 0x00112c48u: /* nop */ break; // NOP
            case 0x00112c4cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112cd4u; break; // BEQ
            case 0x00112c50u: cpu.fpr[0] = cpu.fpr[12] - cpu.fpr[12]; break; // SUB.S
            case 0x00112c54u: cpu.set_reg(31, 0x00112c5cu); dispatch_func(cpu, hle, 0x00111358u); /* JAL */ break; // JAL
            case 0x00112c58u: cpu.set_reg(4, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            case 0x00112c5cu: cpu.set_reg(3, cpu.gpr[2] & 0x0003u); break; // ANDI
            case 0x00112c60u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00112c64u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x00112ca4u; break; // BEQ
            case 0x00112c68u: cpu.set_reg(2, cpu.gpr[3] < (2) ? 1 : 0); break; // SLTI
            case 0x00112c6cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112c84u; break; // BEQ
            case 0x00112c70u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x00112c74u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112c94u; break; // BEQ
            case 0x00112c78u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x00112c7cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112cccu; break; // BEQ
            case 0x00112c80u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00112c84u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x00112cbcu; break; // BEQ
            case 0x00112c88u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x00112c8cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112cccu; break; // BEQ
            case 0x00112c90u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00112c94u: cpu.set_reg(31, 0x00112c9cu); dispatch_func(cpu, hle, 0x00111870u); /* JAL */ break; // JAL
            case 0x00112c98u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x00112c9cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112cd8u; break; // BEQ
            case 0x00112ca0u: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u))); break; // LD
            case 0x00112ca4u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x00112ca8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00112cacu: cpu.set_reg(31, 0x00112cb4u); dispatch_func(cpu, hle, 0x00112318u); /* JAL */ break; // JAL
            case 0x00112cb0u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x00112cb4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112cd4u; break; // BEQ
            case 0x00112cb8u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00112cbcu: cpu.set_reg(31, 0x00112cc4u); dispatch_func(cpu, hle, 0x00111870u); /* JAL */ break; // JAL
            case 0x00112cc0u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x00112cc4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112cd4u; break; // BEQ
            case 0x00112cc8u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00112cccu: cpu.set_reg(31, 0x00112cd4u); dispatch_func(cpu, hle, 0x00112318u); /* JAL */ break; // JAL
            case 0x00112cd0u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x00112cd4u: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u))); break; // LD
            case 0x00112cd8u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00112cdcu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00112bf8u || pending_tgt >= 0x00112ce0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00112e10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00112e10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00112e10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00112e14u: cpu.set_reg(5, int32_t(cpu.get_fpr_bits(12))); break; // MFC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00112e10u || pending_tgt >= 0x00112e18u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00112f70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00112f70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00112f70u: cpu.set_reg(2, int32_t(cpu.get_fpr_bits(12))); break; // MFC1
            case 0x00112f74u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x00112f78u: cpu.set_reg(4, cpu.gpr[2] + cpu.gpr[0]); break; // DADDU
            case 0x00112f7cu: cpu.set_reg(3, int32_t(0x7fff0000u)); break; // LUI
            case 0x00112f80u: cpu.set_reg(3, cpu.gpr[3] | 0xffffu); break; // ORI
            case 0x00112f84u: cpu.set_reg(2, int32_t(0x3f490000u)); break; // LUI
            case 0x00112f88u: cpu.set_reg(4, cpu.gpr[4] & cpu.gpr[3]); break; // AND
            case 0x00112f8cu: cpu.set_reg(2, cpu.gpr[2] | 0x0fd8u); break; // ORI
            case 0x00112f90u: cpu.set_reg(2, cpu.gpr[2] < cpu.gpr[4] ? 1 : 0); break; // SLT
            case 0x00112f94u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00112fb0u; break; // BNE
            case 0x00112f98u: cpu.write_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u, uint64_t(cpu.gpr[31])); break; // SD
            case 0x00112f9cu: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x00112fa0u: cpu.set_reg(31, 0x00112fa8u); dispatch_func(cpu, hle, 0x00112318u); /* JAL */ break; // JAL
            case 0x00112fa4u: cpu.set_reg(4, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x00112fa8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00113058u; break; // BEQ
            case 0x00112facu: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u))); break; // LD
            case 0x00112fb0u: cpu.set_reg(2, int32_t(0x7f7f0000u)); break; // LUI
            case 0x00112fb4u: cpu.set_reg(2, cpu.gpr[2] | 0xffffu); break; // ORI
            case 0x00112fb8u: cpu.set_reg(2, cpu.gpr[2] < cpu.gpr[4] ? 1 : 0); break; // SLT
            case 0x00112fbcu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112fccu; break; // BEQ
            case 0x00112fc0u: /* nop */ break; // NOP
            case 0x00112fc4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00113054u; break; // BEQ
            case 0x00112fc8u: cpu.fpr[0] = cpu.fpr[12] - cpu.fpr[12]; break; // SUB.S
            case 0x00112fccu: cpu.set_reg(31, 0x00112fd4u); dispatch_func(cpu, hle, 0x00111358u); /* JAL */ break; // JAL
            case 0x00112fd0u: cpu.set_reg(4, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            case 0x00112fd4u: cpu.set_reg(3, cpu.gpr[2] & 0x0003u); break; // ANDI
            case 0x00112fd8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00112fdcu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x00113020u; break; // BEQ
            case 0x00112fe0u: cpu.set_reg(2, cpu.gpr[3] < (2) ? 1 : 0); break; // SLTI
            case 0x00112fe4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00112ffcu; break; // BEQ
            case 0x00112fe8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x00112fecu: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011300cu; break; // BEQ
            case 0x00112ff0u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x00112ff4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00113048u; break; // BEQ
            case 0x00112ff8u: /* nop */ break; // NOP
            case 0x00112ffcu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x00113034u; break; // BEQ
            case 0x00113000u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x00113004u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00113048u; break; // BEQ
            case 0x00113008u: /* nop */ break; // NOP
            case 0x0011300cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00113010u: cpu.set_reg(31, 0x00113018u); dispatch_func(cpu, hle, 0x00112318u); /* JAL */ break; // JAL
            case 0x00113014u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x00113018u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00113058u; break; // BEQ
            case 0x0011301cu: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u))); break; // LD
            case 0x00113020u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x00113024u: cpu.set_reg(31, 0x0011302cu); dispatch_func(cpu, hle, 0x00111870u); /* JAL */ break; // JAL
            case 0x00113028u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x0011302cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00113058u; break; // BEQ
            case 0x00113030u: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u))); break; // LD
            case 0x00113034u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x00113038u: cpu.set_reg(31, 0x00113040u); dispatch_func(cpu, hle, 0x00112318u); /* JAL */ break; // JAL
            case 0x0011303cu: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x00113040u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00113054u; break; // BEQ
            case 0x00113044u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00113048u: cpu.set_reg(31, 0x00113050u); dispatch_func(cpu, hle, 0x00111870u); /* JAL */ break; // JAL
            case 0x0011304cu: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x00113050u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x00113054u: cpu.set_reg(31, int64_t(cpu.read_u64((uint32_t(cpu.gpr[29]) + (16)) & ~7u))); break; // LD
            case 0x00113058u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011305cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00112f70u || pending_tgt >= 0x00113060u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00113060(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00113060u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00113060u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00113060u || pending_tgt >= 0x00113064u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00113490(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00113490u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00113490u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00113490u || pending_tgt >= 0x00113494u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001135a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001135a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001135a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001135a4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (80), cpu.fpr[20]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001135a0u || pending_tgt >= 0x001135a8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001136a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001136a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001136a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001136a4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (88), cpu.fpr[21]); break; // SWC1
            case 0x001136a8u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (80), cpu.fpr[20]); break; // SWC1
            case 0x001136acu: cpu.fpr[21] = cpu.fpr[13]; break; // MOV.S
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001136a0u || pending_tgt >= 0x001136b0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00113888(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00113888u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00113888u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00113888u || pending_tgt >= 0x0011388cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001138e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001138e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001138e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x001138e4u: cpu.set_reg(14, cpu.gpr[5] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001138e0u || pending_tgt >= 0x001138e8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00113af8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00113af8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00113af8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-256))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00113af8u || pending_tgt >= 0x00113afcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00114cd8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00114cd8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00114cd8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00114cd8u || pending_tgt >= 0x00114cdcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00114e38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00114e38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00114e38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x00114e3cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (88))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00114e38u || pending_tgt >= 0x00114e40u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00114ea8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00114ea8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00114ea8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00114ea8u || pending_tgt >= 0x00114eacu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115038(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115038u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115038u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115038u || pending_tgt >= 0x0011503cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115358(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115358u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115358u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115358u || pending_tgt >= 0x0011535cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001154c8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001154c8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001154c8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001154c8u || pending_tgt >= 0x001154ccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115528(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115528u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115528u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115528u || pending_tgt >= 0x0011552cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115900(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115900u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115900u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115900u || pending_tgt >= 0x00115904u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115998(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115998u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115998u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115998u || pending_tgt >= 0x0011599cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115a60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115a60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115a60u: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            case 0x00115a64u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x00115a68u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (-31820)))); break; // LW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115a60u || pending_tgt >= 0x00115a6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115a88(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115a88u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115a88u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115a88u || pending_tgt >= 0x00115a8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115ae8(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115ae8u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115ae8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-176))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115ae8u || pending_tgt >= 0x00115aecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115c38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115c38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115c38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            case 0x00115c3cu: cpu.set_reg(2, int32_t(0x00230000u)); break; // LUI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115c38u || pending_tgt >= 0x00115c40u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00115e90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00115e90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00115e90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x00115e94u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (19))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00115e90u || pending_tgt >= 0x00115e98u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00116608(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00116608u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00116608u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x0011660cu: cpu.set_reg(3, cpu.gpr[29] + cpu.gpr[0]); break; // DADDU
            case 0x00116610u: if (cpu.gpr[6] == cpu.gpr[0]) branch_pending = true; branch_target = 0x00116628u; break; // BEQ
            case 0x00116614u: if (cpu.gpr[5] != 0) cpu.set_reg(3, cpu.gpr[5]); break; // MOVN
            case 0x00116618u: if (cpu.gpr[7] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00116630u; break; // BNE
            case 0x0011661cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[6]) + (0))); break; // LBU
            case 0x00116620u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011663cu; break; // BEQ
            case 0x00116624u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x00116628u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011663cu; break; // BEQ
            case 0x0011662cu: cpu.set_reg(2, cpu.gpr[0] + cpu.gpr[0]); break; // DADDU
            case 0x00116630u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (0), uint32_t(cpu.gpr[2])); break; // SW
            case 0x00116634u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[6]) + (0))); break; // LBU
            case 0x00116638u: cpu.set_reg(2, uint64_t(cpu.gpr[0]) < uint64_t(cpu.gpr[2]) ? 1 : 0); break; // SLTU
            case 0x0011663cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00116640u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00116608u || pending_tgt >= 0x00116644u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001167c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001167c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001167c0u: cpu.set_reg(8, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            case 0x001167c4u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(32)) ? 1 : 0); break; // SLTIU
            case 0x001167c8u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0011683cu; break; // BNE
            case 0x001167ccu: cpu.set_reg(3, cpu.gpr[8] + cpu.gpr[0]); break; // DADDU
            case 0x001167d0u: cpu.set_reg(2, cpu.gpr[5] | cpu.gpr[8]); break; // OR
            case 0x001167d4u: cpu.set_reg(2, cpu.gpr[2] & 0x000fu); break; // ANDI
            case 0x001167d8u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x00116840u; break; // BNE
            case 0x001167dcu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-1))); break; // ADDIU
            case 0x001167e0u: cpu.set_reg(7, cpu.gpr[8] + cpu.gpr[0]); break; // DADDU
            case 0x001167e4u: cpu.read_q128(uint32_t(cpu.gpr[5]) + (0), 3); break; // LQ
            case 0x001167e8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-32))); break; // ADDIU
            case 0x001167ecu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (16))); break; // ADDIU
            case 0x001167f0u: cpu.set_reg(4, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(32)) ? 1 : 0); break; // SLTIU
            case 0x001167f4u: cpu.write_q128(uint32_t(cpu.gpr[7]) + (0), 3); break; // SQ
            case 0x001167f8u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (16))); break; // ADDIU
            case 0x001167fcu: cpu.read_q128(uint32_t(cpu.gpr[5]) + (0), 2); break; // LQ
            case 0x00116800u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (16))); break; // ADDIU
            case 0x00116804u: cpu.write_q128(uint32_t(cpu.gpr[7]) + (0), 2); break; // SQ
            case 0x00116808u: if (cpu.gpr[4] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001167e4u; break; // BEQ
            case 0x0011680cu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (16))); break; // ADDIU
            case 0x00116810u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(8)) ? 1 : 0); break; // SLTIU
            case 0x00116814u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x0011683cu; break; // BNE
            case 0x00116818u: cpu.set_reg(3, cpu.gpr[7] + cpu.gpr[0]); break; // DADDU
            case 0x0011681cu: cpu.set_reg(3, int64_t(cpu.read_u64((uint32_t(cpu.gpr[5]) + (0)) & ~7u))); break; // LD
            case 0x00116820u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-8))); break; // ADDIU
            case 0x00116824u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (8))); break; // ADDIU
            case 0x00116828u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(8)) ? 1 : 0); break; // SLTIU
            case 0x0011682cu: cpu.write_u64((uint32_t(cpu.gpr[7]) + (0)) & ~7u, uint64_t(cpu.gpr[3])); break; // SD
            case 0x00116830u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x0011681cu; break; // BEQ
            case 0x00116834u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (8))); break; // ADDIU
            case 0x00116838u: cpu.set_reg(3, cpu.gpr[7] + cpu.gpr[0]); break; // DADDU
            case 0x0011683cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-1))); break; // ADDIU
            case 0x00116840u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x00116844u: if (cpu.gpr[6] == cpu.gpr[2]) branch_pending = true; branch_target = 0x00116868u; break; // BEQ
            case 0x00116848u: cpu.set_reg(4, cpu.gpr[2] + cpu.gpr[0]); break; // DADDU
            case 0x0011684cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[5]) + (0))); break; // LBU
            case 0x00116850u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-1))); break; // ADDIU
            case 0x00116854u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (1))); break; // ADDIU
            case 0x00116858u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[2])); break; // SB
            case 0x0011685cu: /* nop */ break; // NOP
            case 0x00116860u: if (cpu.gpr[6] != cpu.gpr[4]) branch_pending = true; branch_target = 0x0011684cu; break; // BNE
            case 0x00116864u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (1))); break; // ADDIU
            case 0x00116868u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x0011686cu: cpu.set_reg(2, cpu.gpr[8] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001167c0u || pending_tgt >= 0x00116870u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00116978(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00116978u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00116978u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(8)) ? 1 : 0); break; // SLTIU
            case 0x0011697cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001169f8u; break; // BNE
            case 0x00116980u: cpu.set_reg(3, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            case 0x00116984u: cpu.set_reg(2, cpu.gpr[4] & 0x000fu); break; // ANDI
            case 0x00116988u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001169f8u; break; // BNE
            case 0x0011698cu: cpu.set_reg(7, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            case 0x00116990u: cpu.set_reg(9, cpu.gpr[5] & 0x00ffu); break; // ANDI
            case 0x00116994u: cpu.set_reg(10, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(32)) ? 1 : 0); break; // SLTIU
            case 0x00116998u: cpu.set_reg(8, cpu.gpr[9] + cpu.gpr[0]); break; // DADDU
            case 0x0011699cu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[8]) << 8)); break; // DSLL
            case 0x001169a0u: cpu.set_reg(8, cpu.gpr[3] | cpu.gpr[9]); break; // OR
            case 0x001169a4u: cpu.set_reg128(3, cpu.gpr[0] ^ cpu.gpr[8], cpu.gpr_hi[0] ^ cpu.gpr_hi[8]); /* mmi3 sa=27 */ break; // MMI3
            case 0x001169a8u: if (cpu.gpr[10] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001169e4u; break; // BNE
            case 0x001169acu: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(8)) ? 1 : 0); break; // SLTIU
            case 0x001169b0u: cpu.set_reg128(8, cpu.gpr[3], cpu.gpr[3]); break; // PCPYLD
            case 0x001169b4u: cpu.write_q128(uint32_t(cpu.gpr[7]) + (0), 8); break; // SQ
            case 0x001169b8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-32))); break; // ADDIU
            case 0x001169bcu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (16))); break; // ADDIU
            case 0x001169c0u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(32)) ? 1 : 0); break; // SLTIU
            case 0x001169c4u: cpu.write_q128(uint32_t(cpu.gpr[7]) + (0), 8); break; // SQ
            case 0x001169c8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001169b4u; break; // BEQ
            case 0x001169ccu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (16))); break; // ADDIU
            case 0x001169d0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001169e4u; break; // BEQ
            case 0x001169d4u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(8)) ? 1 : 0); break; // SLTIU
            case 0x001169d8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-8))); break; // ADDIU
            case 0x001169dcu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[7]) + (8))); break; // ADDIU
            case 0x001169e0u: cpu.set_reg(2, uint64_t(cpu.gpr[6]) < uint64_t(int64_t(8)) ? 1 : 0); break; // SLTIU
            case 0x001169e4u: /* nop */ break; // NOP
            case 0x001169e8u: /* nop */ break; // NOP
            case 0x001169ecu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001169d8u; break; // BEQ
            case 0x001169f0u: cpu.write_u64((uint32_t(cpu.gpr[7]) + (0)) & ~7u, uint64_t(cpu.gpr[3])); break; // SD
            case 0x001169f4u: cpu.set_reg(3, cpu.gpr[7] + cpu.gpr[0]); break; // DADDU
            case 0x001169f8u: cpu.set_reg(2, int32_t(0xffff0000u)); break; // LUI
            case 0x001169fcu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-1))); break; // ADDIU
            case 0x00116a00u: cpu.set_reg(2, cpu.gpr[2] | 0xffffu); break; // ORI
            case 0x00116a04u: if (cpu.gpr[6] == cpu.gpr[2]) branch_pending = true; branch_target = 0x00116a30u; break; // BEQ
            case 0x00116a08u: /* nop */ break; // NOP
            case 0x00116a0cu: cpu.set_reg(2, int32_t(0xffff0000u)); break; // LUI
            case 0x00116a10u: cpu.set_reg(2, cpu.gpr[2] | 0xffffu); break; // ORI
            case 0x00116a14u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[5])); break; // SB
            case 0x00116a18u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[6]) + (-1))); break; // ADDIU
            case 0x00116a1cu: /* nop */ break; // NOP
            case 0x00116a20u: /* nop */ break; // NOP
            case 0x00116a24u: /* nop */ break; // NOP
            case 0x00116a28u: if (cpu.gpr[6] != cpu.gpr[2]) branch_pending = true; branch_target = 0x00116a14u; break; // BNE
            case 0x00116a2cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (1))); break; // ADDIU
            case 0x00116a30u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x00116a34u: cpu.set_reg(2, cpu.gpr[4] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00116978u || pending_tgt >= 0x00116a38u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00116a48(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00116a48u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00116a48u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00116a48u || pending_tgt >= 0x00116a4cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00116b20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00116b20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00116b20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x00116b24u: cpu.set_reg(8, cpu.gpr[6] + cpu.gpr[0]); break; // DADDU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00116b20u || pending_tgt >= 0x00116b28u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_00116c38(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x00116c38u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x00116c38u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x00116c3cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (9))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x00116c38u || pending_tgt >= 0x00116c40u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

} // namespace hmsth
