#include "hmsth_recomp_funcs.hpp"

namespace hmsth {
void fn_001d40c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d40c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d40c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d40c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d40c8u: cpu.set_reg(31, 0x001d40d0u); dispatch_func(cpu, hle, 0x001d4cf0u); /* JAL */ break; // JAL
            case 0x001d40ccu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d40c0u || pending_tgt >= 0x001d40d0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d40e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d40e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d40e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001d40e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d40e8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d40ecu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d40f0u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (383))); break; // LBU
            case 0x001d40f4u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d40f8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001d40fcu: cpu.set_reg(3, int32_t(0x00240000u)); break; // LUI
            case 0x001d4100u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (18384))); break; // ADDIU
            case 0x001d4104u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001d4108u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d410cu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (383))); break; // LBU
            case 0x001d4110u: cpu.set_reg(5, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d4114u: cpu.set_reg(1, uint64_t(cpu.gpr[5]) < uint64_t(int64_t(8)) ? 1 : 0); break; // SLTIU
            case 0x001d4118u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d411cu: /* nop */ break; // NOP
            case 0x001d4120u: cpu.set_reg(3, int32_t(0x00260000u)); break; // LUI
            case 0x001d4124u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (25696))); break; // ADDIU
            case 0x001d4128u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) << 2)); break; // SLL
            case 0x001d412cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001d4130u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001d4134u: branch_pending = true; branch_target = uint32_t(cpu.gpr[3]); break; // JR
            case 0x001d4138u: /* nop */ break; // NOP
            case 0x001d413cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4140u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (352))); break; // ADDIU
            case 0x001d4144u: cpu.set_reg(31, 0x001d414cu); dispatch_func(cpu, hle, 0x001d53f0u); /* JAL */ break; // JAL
            case 0x001d4148u: /* nop */ break; // NOP
            case 0x001d414cu: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d4150u: cpu.set_reg(31, 0x001d4158u); dispatch_func(cpu, hle, 0x001d48a0u); /* JAL */ break; // JAL
            case 0x001d4154u: /* nop */ break; // NOP
            case 0x001d4158u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d415cu: /* nop */ break; // NOP
            case 0x001d4160u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4164u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4168u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d416cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (352))); break; // ADDIU
            case 0x001d4170u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + (144))); break; // ADDIU
            case 0x001d4174u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (336))); break; // ADDIU
            case 0x001d4178u: cpu.set_reg(31, 0x001d4180u); dispatch_func(cpu, hle, 0x001d54d0u); /* JAL */ break; // JAL
            case 0x001d417cu: /* nop */ break; // NOP
            case 0x001d4180u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d4184u: cpu.set_reg(31, 0x001d418cu); dispatch_func(cpu, hle, 0x001d4730u); /* JAL */ break; // JAL
            case 0x001d4188u: /* nop */ break; // NOP
            case 0x001d418cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4190u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (376)))); break; // LW
            case 0x001d4194u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (2))); break; // LBU
            case 0x001d4198u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d419cu: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d41a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d41a4u: cpu.set_reg(5, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (384)))); break; // LH
            case 0x001d41a8u: cpu.set_reg(31, 0x001d41b0u); dispatch_func(cpu, hle, 0x001d9810u); /* JAL */ break; // JAL
            case 0x001d41acu: /* nop */ break; // NOP
            case 0x001d41b0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d41b4u: /* nop */ break; // NOP
            case 0x001d41b8u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d41bcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d41c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d41c4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (352))); break; // ADDIU
            case 0x001d41c8u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + (144))); break; // ADDIU
            case 0x001d41ccu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (336))); break; // ADDIU
            case 0x001d41d0u: cpu.set_reg(31, 0x001d41d8u); dispatch_func(cpu, hle, 0x001d54d0u); /* JAL */ break; // JAL
            case 0x001d41d4u: /* nop */ break; // NOP
            case 0x001d41d8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d41dcu: /* nop */ break; // NOP
            case 0x001d41e0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (814))); break; // ADDIU
            case 0x001d41e4u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001d41e8u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001d41ecu: cpu.set_reg(31, 0x001d41f4u); dispatch_func(cpu, hle, 0x001d75a0u); /* JAL */ break; // JAL
            case 0x001d41f0u: /* nop */ break; // NOP
            case 0x001d41f4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d41f8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (435))); break; // LBU
            case 0x001d41fcu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d4200u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4270u; break; // BNE
            case 0x001d4204u: /* nop */ break; // NOP
            case 0x001d4208u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d420cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4210u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4214u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (352))); break; // ADDIU
            case 0x001d4218u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + (144))); break; // ADDIU
            case 0x001d421cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (336))); break; // ADDIU
            case 0x001d4220u: cpu.set_reg(31, 0x001d4228u); dispatch_func(cpu, hle, 0x001d54d0u); /* JAL */ break; // JAL
            case 0x001d4224u: /* nop */ break; // NOP
            case 0x001d4228u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d422cu: cpu.set_reg(31, 0x001d4234u); dispatch_func(cpu, hle, 0x001d48a0u); /* JAL */ break; // JAL
            case 0x001d4230u: /* nop */ break; // NOP
            case 0x001d4234u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4238u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (380)))); break; // LB
            case 0x001d423cu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[3]) << (24 + 32))); break; // DSLL32
            case 0x001d4240u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001d4244u: cpu.set_reg(1, cpu.gpr[3] < (3) ? 1 : 0); break; // SLTI
            case 0x001d4248u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d424cu: /* nop */ break; // NOP
            case 0x001d4250u: cpu.set_reg(3, int16_t(cpu.read_u16(uint32_t(cpu.gpr[16]) + (0)))); break; // LH
            case 0x001d4254u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x001d4258u: /* nop */ break; // NOP
            case 0x001d425cu: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001d4260u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4264u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (368), cpu.fpr[0]); break; // SWC1
            case 0x001d4268u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d426cu: /* nop */ break; // NOP
            case 0x001d4270u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d4274u: cpu.set_reg(31, 0x001d427cu); dispatch_func(cpu, hle, 0x001d48a0u); /* JAL */ break; // JAL
            case 0x001d4278u: /* nop */ break; // NOP
            case 0x001d427cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4280u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (144)); break; // LWC1
            case 0x001d4284u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4288u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (336), cpu.fpr[0]); break; // SWC1
            case 0x001d428cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4290u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (152)); break; // LWC1
            case 0x001d4294u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4298u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (344), cpu.fpr[0]); break; // SWC1
            case 0x001d429cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d42a0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d42a4u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (368), cpu.fpr[0]); break; // SWC1
            case 0x001d42a8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d42acu: /* nop */ break; // NOP
            case 0x001d42b0u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d42b4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d42b8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d42bcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (352))); break; // ADDIU
            case 0x001d42c0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + (144))); break; // ADDIU
            case 0x001d42c4u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (336))); break; // ADDIU
            case 0x001d42c8u: cpu.set_reg(31, 0x001d42d0u); dispatch_func(cpu, hle, 0x001d54d0u); /* JAL */ break; // JAL
            case 0x001d42ccu: /* nop */ break; // NOP
            case 0x001d42d0u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d42d4u: cpu.set_reg(31, 0x001d42dcu); dispatch_func(cpu, hle, 0x001d46e0u); /* JAL */ break; // JAL
            case 0x001d42d8u: /* nop */ break; // NOP
            case 0x001d42dcu: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d42e0u: cpu.set_reg(31, 0x001d42e8u); dispatch_func(cpu, hle, 0x001d48a0u); /* JAL */ break; // JAL
            case 0x001d42e4u: /* nop */ break; // NOP
            case 0x001d42e8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d42ecu: /* nop */ break; // NOP
            case 0x001d42f0u: cpu.set_reg(31, 0x001d42f8u); dispatch_func(cpu, hle, 0x001d7db0u); /* JAL */ break; // JAL
            case 0x001d42f4u: /* nop */ break; // NOP
            case 0x001d42f8u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d42fcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4300u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4304u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (352))); break; // ADDIU
            case 0x001d4308u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + (160))); break; // ADDIU
            case 0x001d430cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[2]) + (336))); break; // ADDIU
            case 0x001d4310u: cpu.set_reg(31, 0x001d4318u); dispatch_func(cpu, hle, 0x001d54d0u); /* JAL */ break; // JAL
            case 0x001d4314u: /* nop */ break; // NOP
            case 0x001d4318u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (814))); break; // ADDIU
            case 0x001d431cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001d4320u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001d4324u: cpu.set_reg(31, 0x001d432cu); dispatch_func(cpu, hle, 0x001d75a0u); /* JAL */ break; // JAL
            case 0x001d4328u: /* nop */ break; // NOP
            case 0x001d432cu: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d4330u: cpu.set_reg(31, 0x001d4338u); dispatch_func(cpu, hle, 0x001d46e0u); /* JAL */ break; // JAL
            case 0x001d4334u: /* nop */ break; // NOP
            case 0x001d4338u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d433cu: cpu.set_reg(31, 0x001d4344u); dispatch_func(cpu, hle, 0x001d48a0u); /* JAL */ break; // JAL
            case 0x001d4340u: /* nop */ break; // NOP
            case 0x001d4344u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4348u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (376)))); break; // LW
            case 0x001d434cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (2))); break; // LBU
            case 0x001d4350u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d4354u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (3))); break; // ADDIU
            case 0x001d4358u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d435cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (60))); break; // ADDIU
            case 0x001d4360u: cpu.set_reg(31, 0x001d4368u); dispatch_func(cpu, hle, 0x001d9810u); /* JAL */ break; // JAL
            case 0x001d4364u: /* nop */ break; // NOP
            case 0x001d4368u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d436cu: /* nop */ break; // NOP
            case 0x001d4370u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001d4374u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4378u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (388), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001d437cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001d4380u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (47))); break; // ADDIU
            case 0x001d4384u: cpu.set_reg(31, 0x001d438cu); dispatch_func(cpu, hle, 0x001d49c0u); /* JAL */ break; // JAL
            case 0x001d4388u: /* nop */ break; // NOP
            case 0x001d438cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4390u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (388), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001d4394u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d4398u: cpu.set_reg(31, 0x001d43a0u); dispatch_func(cpu, hle, 0x001d48a0u); /* JAL */ break; // JAL
            case 0x001d439cu: /* nop */ break; // NOP
            case 0x001d43a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d43a4u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (384)))); break; // LH
            case 0x001d43a8u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (16 + 32))); break; // DSLL32
            case 0x001d43acu: cpu.set_reg(2, cpu.gpr[2] >> (16 + 32)); break; // DSRA32
            case 0x001d43b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001d43b4u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (16 + 32))); break; // DSLL32
            case 0x001d43b8u: cpu.set_reg(3, cpu.gpr[3] >> (16 + 32)); break; // DSRA32
            case 0x001d43bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d43c0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (386), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001d43c4u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[3]) << (16 + 32))); break; // DSLL32
            case 0x001d43c8u: cpu.set_reg(3, cpu.gpr[3] >> (16 + 32)); break; // DSRA32
            case 0x001d43ccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d43d0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (384), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001d43d4u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001d43d8u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (47))); break; // LBU
            case 0x001d43dcu: cpu.set_reg(31, 0x001d43e4u); dispatch_func(cpu, hle, 0x001d4520u); /* JAL */ break; // JAL
            case 0x001d43e0u: /* nop */ break; // NOP
            case 0x001d43e4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (37))); break; // ADDIU
            case 0x001d43e8u: cpu.set_reg(31, 0x001d43f0u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001d43ecu: /* nop */ break; // NOP
            case 0x001d43f0u: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d43f4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d43f8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d43fcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (11))); break; // ADDIU
            case 0x001d4400u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001d4404u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001d4408u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[7]) + (336)); break; // LWC1
            case 0x001d440cu: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (340)); break; // LWC1
            case 0x001d4410u: cpu.fpr[14] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (344)); break; // LWC1
            case 0x001d4414u: cpu.set_reg(31, 0x001d441cu); dispatch_func(cpu, hle, 0x001ff4f0u); /* JAL */ break; // JAL
            case 0x001d4418u: /* nop */ break; // NOP
            case 0x001d441cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4420u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (376)))); break; // LW
            case 0x001d4424u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (2))); break; // LBU
            case 0x001d4428u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d442cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (3))); break; // ADDIU
            case 0x001d4430u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d4434u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (60))); break; // ADDIU
            case 0x001d4438u: cpu.set_reg(31, 0x001d4440u); dispatch_func(cpu, hle, 0x001d9810u); /* JAL */ break; // JAL
            case 0x001d443cu: /* nop */ break; // NOP
            case 0x001d4440u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4500u; break; // BEQ
            case 0x001d4444u: /* nop */ break; // NOP
            case 0x001d4448u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (814))); break; // ADDIU
            case 0x001d444cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d4450u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001d4454u: cpu.set_reg(31, 0x001d445cu); dispatch_func(cpu, hle, 0x001d75a0u); /* JAL */ break; // JAL
            case 0x001d4458u: /* nop */ break; // NOP
            case 0x001d445cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4460u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (381)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d40e0u || pending_tgt >= 0x001d4464u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d4520(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d4520u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d4520u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d4524u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d4528u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d452cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001d4530u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001d4534u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d4538u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d453cu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001d4578u; break; // BNE
            case 0x001d4540u: /* nop */ break; // NOP
            case 0x001d4544u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4548u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (400)); break; // LWC1
            case 0x001d454cu: cpu.set_reg(2, int32_t(0x41800000u)); break; // LUI
            case 0x001d4550u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d4554u: /* nop */ break; // NOP
            case 0x001d4558u: cpu.fpr[0] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001d455cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (400), cpu.fpr[0]); break; // SWC1
            case 0x001d4560u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4564u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (389), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d4568u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d456cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (390), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d4570u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4574u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (395), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d4578u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d457cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (380)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d4520u || pending_tgt >= 0x001d4580u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d46e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d46e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d46e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d46e4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d46e8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (352)); break; // LWC1
            case 0x001d46ecu: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x001d46f0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d46f4u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (352), cpu.fpr[0]); break; // SWC1
            case 0x001d46f8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d46fcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (360)); break; // LWC1
            case 0x001d4700u: cpu.fpr[0] = -cpu.fpr[0]; break; // NEG.S
            case 0x001d4704u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4708u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (360), cpu.fpr[0]); break; // SWC1
            case 0x001d470cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d4710u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4714u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (356), cpu.fpr[0]); break; // SWC1
            case 0x001d4718u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001d471cu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d4720u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d46e0u || pending_tgt >= 0x001d4724u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d4730(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d4730u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d4730u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001d4734u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d4738u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d473cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001d4740u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (4)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d4730u || pending_tgt >= 0x001d4744u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d48a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d48a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d48a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d48a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d48a8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d48acu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001d48b0u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (4)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d48a0u || pending_tgt >= 0x001d48b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d49c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d49c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d49c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001d49c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d49c8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d49ccu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (64), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001d49d0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (72), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001d49d4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001d49d8u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (31))); break; // ADDIU
            case 0x001d49dcu: cpu.set_reg(31, 0x001d49e4u); dispatch_func(cpu, hle, 0x00148df0u); /* JAL */ break; // JAL
            case 0x001d49e0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d49c0u || pending_tgt >= 0x001d49e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d4b40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d4b40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d4b40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            case 0x001d4b44u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d4b48u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d4b4cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (128), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001d4b50u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (136), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001d4b54u: cpu.set_reg(2, int32_t(0xbf800000u)); break; // LUI
            case 0x001d4b58u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d4b5cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (136)))); break; // LW
            case 0x001d4b60u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001d4b64u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d4b68u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (136)))); break; // LW
            case 0x001d4b6cu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x001d4b70u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d4b74u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (136)))); break; // LW
            case 0x001d4b78u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x001d4b7cu: cpu.set_reg(2, int32_t(0x42b40000u)); break; // LUI
            case 0x001d4b80u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d4b84u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (128))); break; // LBU
            case 0x001d4b88u: if (cpu.gpr[2] < 0) branch_pending = true; branch_target = 0x001d4ba4u; break; // BLTZ
            case 0x001d4b8cu: /* nop */ break; // NOP
            case 0x001d4b90u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d4b94u: /* nop */ break; // NOP
            case 0x001d4b98u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001d4b9cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d4bc0u; break; // BEQ
            case 0x001d4ba0u: /* nop */ break; // NOP
            case 0x001d4ba4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) >> 1)); break; // SRL
            case 0x001d4ba8u: cpu.set_reg(2, cpu.gpr[2] & 0x0001u); break; // ANDI
            case 0x001d4bacu: cpu.set_reg(3, cpu.gpr[3] | cpu.gpr[2]); break; // OR
            case 0x001d4bb0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x001d4bb4u: /* nop */ break; // NOP
            case 0x001d4bb8u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001d4bbcu: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[0]; break; // ADD.S
            case 0x001d4bc0u: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001d4bc4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (124), cpu.fpr[0]); break; // SWC1
            case 0x001d4bc8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001d4bccu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (45))); break; // ADDIU
            case 0x001d4bd0u: cpu.set_reg(31, 0x001d4bd8u); dispatch_func(cpu, hle, 0x00148df0u); /* JAL */ break; // JAL
            case 0x001d4bd4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d4b40u || pending_tgt >= 0x001d4bd8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d4cf0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d4cf0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d4cf0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001d4cf4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d4cf8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d4cfcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d4d00u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[3]) + (384)))); break; // LH
            case 0x001d4d04u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-1))); break; // ADDIU
            case 0x001d4d08u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (384), uint16_t(cpu.gpr[2])); break; // SH
            case 0x001d4d0cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001d4d10u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (12))); break; // ADDIU
            case 0x001d4d14u: cpu.set_reg(31, 0x001d4d1cu); dispatch_func(cpu, hle, 0x00148df0u); /* JAL */ break; // JAL
            case 0x001d4d18u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d4cf0u || pending_tgt >= 0x001d4d1cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d53f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d53f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d53f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x001d53f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d53f8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (120), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d53fcu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001d5400u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (359))); break; // ADDIU
            case 0x001d5404u: cpu.set_reg(31, 0x001d540cu); dispatch_func(cpu, hle, 0x00148df0u); /* JAL */ break; // JAL
            case 0x001d5408u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d53f0u || pending_tgt >= 0x001d540cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d54d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d54d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d54d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001d54d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d54d8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d54dcu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001d54e0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001d54e4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d54e8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001d54ecu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001d54f0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001d54f4u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d54f8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001d54fcu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001d5500u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d5504u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (4)); break; // LWC1
            case 0x001d5508u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001d550cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (4)); break; // LWC1
            case 0x001d5510u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d5514u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001d5518u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x001d551cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d5520u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (8)); break; // LWC1
            case 0x001d5524u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001d5528u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (8)); break; // LWC1
            case 0x001d552cu: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d5530u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001d5534u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x001d5538u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001d553cu: cpu.set_reg(31, 0x001d5544u); dispatch_func(cpu, hle, 0x00128900u); /* JAL */ break; // JAL
            case 0x001d5540u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d54d0u || pending_tgt >= 0x001d5544u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d5560(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d5560u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d5560u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001d5564u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d5568u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (56), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d556cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d5570u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (240)); break; // LWC1
            case 0x001d5574u: cpu.set_reg(31, 0x001d557cu); dispatch_func(cpu, hle, 0x00112f70u); /* JAL */ break; // JAL
            case 0x001d5578u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d5560u || pending_tgt >= 0x001d557cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d5670(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d5670u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d5670u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d5674u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d5678u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d567cu: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d5680u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d5684u: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001d5688u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[1]) + (16474))); break; // LHU
            case 0x001d568cu: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d5690u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (4))); break; // ADDIU
            case 0x001d5694u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d5698u: cpu.set_fpr_bits(15, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d569cu: cpu.set_reg(31, 0x001d56a4u); dispatch_func(cpu, hle, 0x00120d30u); /* JAL */ break; // JAL
            case 0x001d56a0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d5670u || pending_tgt >= 0x001d56a4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d5770(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d5770u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d5770u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001d5774u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d5770u || pending_tgt >= 0x001d5778u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d5ed0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d5ed0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d5ed0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d5ed0u || pending_tgt >= 0x001d5ed4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d6490(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d6490u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d6490u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001d6494u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d6490u || pending_tgt >= 0x001d6498u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d6890(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d6890u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d6890u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d6894u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[12]); break; // SWC1
            case 0x001d6898u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d689cu: /* nop */ break; // NOP
            case 0x001d68a0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d68a4u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d68a8u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d68acu: /* nop */ break; // NOP
            case 0x001d68b0u: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x001d68b4u: /* nop */ break; // NOP
            case 0x001d68b8u: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x001d6958u; break; // BC1F
            case 0x001d68bcu: /* nop */ break; // NOP
            case 0x001d68c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d68c4u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (416)); break; // LWC1
            case 0x001d68c8u: cpu.set_reg(2, int32_t(0x43be0000u)); break; // LUI
            case 0x001d68ccu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d68d0u: /* nop */ break; // NOP
            case 0x001d68d4u: cpu.set_fpu_cond(cpu.fpr[1] <= cpu.fpr[0]); break; // C.LE.S
            case 0x001d68d8u: /* nop */ break; // NOP
            case 0x001d68dcu: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d6958u; break; // BC1T
            case 0x001d68e0u: /* nop */ break; // NOP
            case 0x001d68e4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d68e8u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (416)); break; // LWC1
            case 0x001d68ecu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d68f0u: cpu.set_reg(2, int32_t(0x40800000u)); break; // LUI
            case 0x001d68f4u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d68f8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (420)); break; // LWC1
            case 0x001d68fcu: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001d6900u: cpu.set_fpu_cond(cpu.fpr[2] <= cpu.fpr[0]); break; // C.LE.S
            case 0x001d6904u: /* nop */ break; // NOP
            case 0x001d6908u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d6958u; break; // BC1T
            case 0x001d690cu: /* nop */ break; // NOP
            case 0x001d6910u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6914u: cpu.set_reg(2, int32_t(0x43800000u)); break; // LUI
            case 0x001d6918u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d691cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (416)); break; // LWC1
            case 0x001d6920u: cpu.fpr[1] = cpu.fpr[0] / cpu.fpr[1]; break; // DIV.S
            case 0x001d6924u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d6928u: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001d692cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d6930u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6934u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (416)); break; // LWC1
            case 0x001d6938u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d693cu: cpu.fpr[0] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001d6940u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (416), cpu.fpr[0]); break; // SWC1
            case 0x001d6944u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6948u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (420)); break; // LWC1
            case 0x001d694cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d6950u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d6954u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (420), cpu.fpr[0]); break; // SWC1
            case 0x001d6958u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d695cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001d6960u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d6964u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d6890u || pending_tgt >= 0x001d6968u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d6970(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d6970u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d6970u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d6974u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d6978u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001d697cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001d6980u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[29]) + (16)))); break; // LB
            case 0x001d6984u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6988u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (431), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001d698cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d6990u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6994u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (432), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001d6998u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d699cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (430), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d69a0u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d69a4u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d69a8u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d69acu: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001d69b0u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[1]) + (16474))); break; // LHU
            case 0x001d69b4u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d69b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (48))); break; // ADDIU
            case 0x001d69bcu: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d69c0u: cpu.set_fpr_bits(15, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d69c4u: cpu.set_reg(31, 0x001d69ccu); dispatch_func(cpu, hle, 0x00120d30u); /* JAL */ break; // JAL
            case 0x001d69c8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d6970u || pending_tgt >= 0x001d69ccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d6a50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d6a50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d6a50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d6a54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d6a58u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001d6a5cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6a60u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (432), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d6a64u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6a68u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (430), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d6a6cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001d6a70u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d6a74u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001d6a78u: cpu.set_reg(2, int32_t(cpu.gpr[3]) >> 6); break; // SRA
            case 0x001d6a7cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (8))); break; // ADDIU
            case 0x001d6a80u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d6a84u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6a88u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (436), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001d6a8cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d6a90u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6a94u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (437), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001d6a98u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6a9cu: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6aa0u: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001d6aa4u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[1]) + (16474))); break; // LHU
            case 0x001d6aa8u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d6aacu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (48))); break; // ADDIU
            case 0x001d6ab0u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d6ab4u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6ab8u: cpu.set_fpr_bits(15, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6abcu: cpu.set_reg(31, 0x001d6ac4u); dispatch_func(cpu, hle, 0x00120d30u); /* JAL */ break; // JAL
            case 0x001d6ac0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d6a50u || pending_tgt >= 0x001d6ac4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d6b50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d6b50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d6b50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001d6b54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d6b58u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d6b5cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d6b60u: cpu.set_reg(16, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d6b64u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6b68u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (431)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d6b50u || pending_tgt >= 0x001d6b6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d6ee0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d6ee0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d6ee0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d6ee4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d6ee8u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6eecu: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6ef0u: cpu.set_fpr_bits(15, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6ef4u: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001d6ef8u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[1]) + (16474))); break; // LHU
            case 0x001d6efcu: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d6f00u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (48))); break; // ADDIU
            case 0x001d6f04u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d6f08u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6f0cu: cpu.set_reg(31, 0x001d6f14u); dispatch_func(cpu, hle, 0x00120d30u); /* JAL */ break; // JAL
            case 0x001d6f10u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d6ee0u || pending_tgt >= 0x001d6f14u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d6f70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d6f70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d6f70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            case 0x001d6f74u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d6f78u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (112), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d6f7cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (120), cpu.fpr[12]); break; // SWC1
            case 0x001d6f80u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (128), cpu.fpr[13]); break; // SWC1
            case 0x001d6f84u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (136), cpu.fpr[14]); break; // SWC1
            case 0x001d6f88u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001d6f8cu: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (120)); break; // LWC1
            case 0x001d6f90u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (128)); break; // LWC1
            case 0x001d6f94u: cpu.fpr[14] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (136)); break; // LWC1
            case 0x001d6f98u: cpu.set_reg(31, 0x001d6fa0u); dispatch_func(cpu, hle, 0x001290c0u); /* JAL */ break; // JAL
            case 0x001d6f9cu: /* nop */ break; // NOP
            case 0x001d6fa0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d6fa4u: /* nop */ break; // NOP
            case 0x001d6fa8u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (16), cpu.fpr[0]); break; // SWC1
            case 0x001d6facu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d6fb0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (252)); break; // LWC1
            case 0x001d6fb4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (20), cpu.fpr[0]); break; // SWC1
            case 0x001d6fb8u: cpu.set_reg(2, int32_t(0x433f0000u)); break; // LUI
            case 0x001d6fbcu: cpu.set_reg(2, cpu.gpr[2] | 0xcccdu); break; // ORI
            case 0x001d6fc0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d6fc4u: /* nop */ break; // NOP
            case 0x001d6fc8u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[0]); break; // SWC1
            case 0x001d6fccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001d6fd0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[29]) + (96))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d6f70u || pending_tgt >= 0x001d6fd4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7070(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7070u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7070u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d7074u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d7078u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001d707cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7080u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001d7084u: cpu.set_reg(31, 0x001d708cu); dispatch_func(cpu, hle, 0x001d2100u); /* JAL */ break; // JAL
            case 0x001d7088u: /* nop */ break; // NOP
            case 0x001d708cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (814))); break; // ADDIU
            case 0x001d7090u: cpu.set_reg(31, 0x001d7098u); dispatch_func(cpu, hle, 0x00123750u); /* JAL */ break; // JAL
            case 0x001d7094u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7070u || pending_tgt >= 0x001d7098u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7130(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7130u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7130u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            case 0x001d7134u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (128), 31); break; // SQ
            case 0x001d7138u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 23); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7130u || pending_tgt >= 0x001d713cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7470(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7470u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7470u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d7474u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (8), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001d7478u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[29]) + (8)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7470u || pending_tgt >= 0x001d747cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d75a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d75a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d75a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001d75a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d75a8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d75acu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d75b0u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (48), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001d75b4u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (56), uint8_t(cpu.gpr[6])); break; // SB
            case 0x001d75b8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            case 0x001d75bcu: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d75c0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d75c4u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001d7624u; break; // BNE
            case 0x001d75c8u: /* nop */ break; // NOP
            case 0x001d75ccu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (56))); break; // LBU
            case 0x001d75d0u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d75d4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d75d8u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001d75f0u; break; // BNE
            case 0x001d75dcu: /* nop */ break; // NOP
            case 0x001d75e0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d75e4u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d75e8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d7628u; break; // BEQ
            case 0x001d75ecu: /* nop */ break; // NOP
            case 0x001d75f0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (56))); break; // LBU
            case 0x001d75f4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d75f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001d75fcu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001d7618u; break; // BNE
            case 0x001d7600u: /* nop */ break; // NOP
            case 0x001d7604u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001d7608u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d760cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (48), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d7610u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d7628u; break; // BEQ
            case 0x001d7614u: /* nop */ break; // NOP
            case 0x001d7618u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001d761cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d7628u; break; // BEQ
            case 0x001d7620u: /* nop */ break; // NOP
            case 0x001d7624u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001d7628u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (40)))); break; // LH
            case 0x001d762cu: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d7630u: cpu.mmi_paddub(5, 16, 0); break; // PADDUB
            case 0x001d7634u: cpu.set_reg(31, 0x001d763cu); dispatch_func(cpu, hle, 0x00122530u); /* JAL */ break; // JAL
            case 0x001d7638u: /* nop */ break; // NOP
            case 0x001d763cu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (40)))); break; // LH
            case 0x001d7640u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001d7644u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            case 0x001d7648u: cpu.set_reg(31, 0x001d7650u); dispatch_func(cpu, hle, 0x001224c0u); /* JAL */ break; // JAL
            case 0x001d764cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d75a0u || pending_tgt >= 0x001d7650u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7670(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7670u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7670u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001d7674u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d7678u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d767cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (48), cpu.fpr[12]); break; // SWC1
            case 0x001d7680u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (56), cpu.fpr[13]); break; // SWC1
            case 0x001d7684u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (64), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001d7688u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (72), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001d768cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (80), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001d7690u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (88), uint8_t(cpu.gpr[8])); break; // SB
            case 0x001d7694u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (80)))); break; // LW
            case 0x001d7698u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001d769cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001d76a0u: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001d76a4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (16), cpu.fpr[0]); break; // SWC1
            case 0x001d76a8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (80)))); break; // LW
            case 0x001d76acu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (4)); break; // LWC1
            case 0x001d76b0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001d76b4u: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001d76b8u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (20), cpu.fpr[0]); break; // SWC1
            case 0x001d76bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (80)))); break; // LW
            case 0x001d76c0u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (8)); break; // LWC1
            case 0x001d76c4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001d76c8u: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001d76ccu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[0]); break; // SWC1
            case 0x001d76d0u: cpu.set_reg(4, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (40)))); break; // LH
            case 0x001d76d4u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (48)); break; // LWC1
            case 0x001d76d8u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (64)))); break; // LW
            case 0x001d76dcu: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (72)))); break; // LW
            case 0x001d76e0u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001d76e4u: cpu.set_reg(8, cpu.read_u8(uint32_t(cpu.gpr[29]) + (88))); break; // LBU
            case 0x001d76e8u: cpu.set_reg(31, 0x001d76f0u); dispatch_func(cpu, hle, 0x001d7700u); /* JAL */ break; // JAL
            case 0x001d76ecu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7670u || pending_tgt >= 0x001d76f0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7700(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7700u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7700u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001d7704u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d7708u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d770cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[12]); break; // SWC1
            case 0x001d7710u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001d7714u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001d7718u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (48), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001d771cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (56), uint8_t(cpu.gpr[8])); break; // SB
            case 0x001d7720u: cpu.set_reg(4, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (16)))); break; // LH
            case 0x001d7724u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d7728u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d772cu: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001d7730u: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d7734u: cpu.set_reg(8, cpu.read_u8(uint32_t(cpu.gpr[29]) + (56))); break; // LBU
            case 0x001d7738u: cpu.set_reg(31, 0x001d7740u); dispatch_func(cpu, hle, 0x001d7750u); /* JAL */ break; // JAL
            case 0x001d773cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7700u || pending_tgt >= 0x001d7740u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7750(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7750u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7750u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-208))); break; // ADDIU
            case 0x001d7754u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d7758u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d775cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (160), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d7760u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (168), cpu.fpr[12]); break; // SWC1
            case 0x001d7764u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (176), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001d7768u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (184), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001d776cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (192), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001d7770u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (200), uint8_t(cpu.gpr[8])); break; // SB
            case 0x001d7774u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7778u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (100)); break; // LWC1
            case 0x001d777cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (168)); break; // LWC1
            case 0x001d7780u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d7784u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (148), cpu.fpr[0]); break; // SWC1
            case 0x001d7788u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d778cu: /* nop */ break; // NOP
            case 0x001d7790u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (152), cpu.fpr[0]); break; // SWC1
            case 0x001d7794u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001d7798u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18608))); break; // ADDIU
            case 0x001d779cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[29]) + (128))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7750u || pending_tgt >= 0x001d77a0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7b50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7b50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7b50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001d7b54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d7b58u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (72), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d7b5cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7b60u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (240)); break; // LWC1
            case 0x001d7b64u: cpu.set_reg(31, 0x001d7b6cu); dispatch_func(cpu, hle, 0x00112f70u); /* JAL */ break; // JAL
            case 0x001d7b68u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7b50u || pending_tgt >= 0x001d7b6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7c60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7c60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7c60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d7c64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d7c68u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7c6cu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (427))); break; // LBU
            case 0x001d7c70u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d7c74u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001d7d10u; break; // BNE
            case 0x001d7c78u: /* nop */ break; // NOP
            case 0x001d7c7cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7c80u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (28)); break; // LWC1
            case 0x001d7c84u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7c88u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (32)); break; // LWC1
            case 0x001d7c8cu: cpu.set_fpu_cond(cpu.fpr[1] == cpu.fpr[0]); break; // C.EQ.S
            case 0x001d7c90u: /* nop */ break; // NOP
            case 0x001d7c94u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d7d10u; break; // BC1T
            case 0x001d7c98u: /* nop */ break; // NOP
            case 0x001d7c9cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7ca0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (32)); break; // LWC1
            case 0x001d7ca4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7ca8u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (28), cpu.fpr[0]); break; // SWC1
            case 0x001d7cacu: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d7cb0u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d7cb4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7cb8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7cbcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (28)); break; // LWC1
            case 0x001d7cc0u: cpu.fpr[13] = -cpu.fpr[0]; break; // NEG.S
            case 0x001d7cc4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (160))); break; // ADDIU
            case 0x001d7cc8u: cpu.set_reg(31, 0x001d7cd0u); dispatch_func(cpu, hle, 0x001d6f70u); /* JAL */ break; // JAL
            case 0x001d7cccu: /* nop */ break; // NOP
            case 0x001d7cd0u: cpu.set_reg(2, int32_t(0x41f00000u)); break; // LUI
            case 0x001d7cd4u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d7cd8u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7cdcu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7ce0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7ce4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7ce8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (813))); break; // ADDIU
            case 0x001d7cecu: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[6]) + (416)); break; // LWC1
            case 0x001d7cf0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[5]) + (144))); break; // ADDIU
            case 0x001d7cf4u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) + (160))); break; // ADDIU
            case 0x001d7cf8u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[2]) + (128))); break; // ADDIU
            case 0x001d7cfcu: cpu.mmi_paddub(8, 0, 0); break; // PADDUB
            case 0x001d7d00u: cpu.set_reg(31, 0x001d7d08u); dispatch_func(cpu, hle, 0x001d7670u); /* JAL */ break; // JAL
            case 0x001d7d04u: /* nop */ break; // NOP
            case 0x001d7d08u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7d0cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (427), uint8_t(cpu.gpr[2])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7c60u || pending_tgt >= 0x001d7d10u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7d20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7d20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7d20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d7d24u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d7d28u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (16), cpu.fpr[12]); break; // SWC1
            case 0x001d7d2cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[13]); break; // SWC1
            case 0x001d7d30u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001d7d34u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001d7d38u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (16)); break; // LWC1
            case 0x001d7d3cu: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x001d7d40u: /* nop */ break; // NOP
            case 0x001d7d44u: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x001d7d64u; break; // BC1F
            case 0x001d7d48u: /* nop */ break; // NOP
            case 0x001d7d4cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (16)); break; // LWC1
            case 0x001d7d50u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001d7d54u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001d7d58u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001d7d5cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d7d9cu; break; // BEQ
            case 0x001d7d60u: /* nop */ break; // NOP
            case 0x001d7d64u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001d7d68u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001d7d6cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d7d70u: cpu.set_fpu_cond(cpu.fpr[1] <= cpu.fpr[0]); break; // C.LE.S
            case 0x001d7d74u: /* nop */ break; // NOP
            case 0x001d7d78u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d7d98u; break; // BC1T
            case 0x001d7d7cu: /* nop */ break; // NOP
            case 0x001d7d80u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d7d84u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001d7d88u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001d7d8cu: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001d7d90u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d7d9cu; break; // BEQ
            case 0x001d7d94u: /* nop */ break; // NOP
            case 0x001d7d98u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d7d9cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001d7da0u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d7da4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7d20u || pending_tgt >= 0x001d7da8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7db0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7db0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7db0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d7db4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d7db8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7dbcu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (439), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d7dc0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (271))); break; // ADDIU
            case 0x001d7dc4u: cpu.set_reg(31, 0x001d7dccu); dispatch_func(cpu, hle, 0x0015be60u); /* JAL */ break; // JAL
            case 0x001d7dc8u: /* nop */ break; // NOP
            case 0x001d7dccu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (273))); break; // ADDIU
            case 0x001d7dd0u: cpu.set_reg(31, 0x001d7dd8u); dispatch_func(cpu, hle, 0x0015be60u); /* JAL */ break; // JAL
            case 0x001d7dd4u: /* nop */ break; // NOP
            case 0x001d7dd8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (272))); break; // ADDIU
            case 0x001d7ddcu: cpu.set_reg(31, 0x001d7de4u); dispatch_func(cpu, hle, 0x0015be60u); /* JAL */ break; // JAL
            case 0x001d7de0u: /* nop */ break; // NOP
            case 0x001d7de4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (274))); break; // ADDIU
            case 0x001d7de8u: cpu.set_reg(31, 0x001d7df0u); dispatch_func(cpu, hle, 0x0015be60u); /* JAL */ break; // JAL
            case 0x001d7decu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7db0u || pending_tgt >= 0x001d7df0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7e00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7e00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7e00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d7e04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d7e08u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001d7e0cu: cpu.set_reg(31, 0x001d7e14u); dispatch_func(cpu, hle, 0x001d7db0u); /* JAL */ break; // JAL
            case 0x001d7e10u: /* nop */ break; // NOP
            case 0x001d7e14u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7e18u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (438), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001d7e1cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001d7e20u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d7e24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001d7e28u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d7e2cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7e30u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (439), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001d7e34u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7e00u || pending_tgt >= 0x001d7e38u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7e60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7e60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7e60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001d7e64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d7e68u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d7e6cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d7e70u: /* nop */ break; // NOP
            case 0x001d7e74u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (40), cpu.fpr[0]); break; // SWC1
            case 0x001d7e78u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d7e7cu: /* nop */ break; // NOP
            case 0x001d7e80u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (44), cpu.fpr[0]); break; // SWC1
            case 0x001d7e84u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7e88u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (439))); break; // LBU
            case 0x001d7e8cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d7e90u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d7fd4u; break; // BEQ
            case 0x001d7e94u: /* nop */ break; // NOP
            case 0x001d7e98u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d7e9cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (439))); break; // LBU
            case 0x001d7ea0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d7ea4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7e60u || pending_tgt >= 0x001d7ea8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d7ff0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d7ff0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d7ff0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-496))); break; // ADDIU
            case 0x001d7ff4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001d7ff8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 18); break; // SQ
            case 0x001d7ffcu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 17); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d7ff0u || pending_tgt >= 0x001d8000u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d8740(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d8740u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d8740u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d8744u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d8748u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (815))); break; // ADDIU
            case 0x001d874cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001d8750u: cpu.set_reg(31, 0x001d8758u); dispatch_func(cpu, hle, 0x00123780u); /* JAL */ break; // JAL
            case 0x001d8754u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d8740u || pending_tgt >= 0x001d8758u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d87a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d87a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d87a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d87a4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[12]); break; // SWC1
            case 0x001d87a8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d87acu: cpu.set_reg(2, int32_t(0x43d20000u)); break; // LUI
            case 0x001d87b0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d87b4u: /* nop */ break; // NOP
            case 0x001d87b8u: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x001d87bcu: /* nop */ break; // NOP
            case 0x001d87c0u: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x001d87d8u; break; // BC1F
            case 0x001d87c4u: /* nop */ break; // NOP
            case 0x001d87c8u: cpu.set_reg(2, int32_t(0x42000000u)); break; // LUI
            case 0x001d87ccu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d87d0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d886cu; break; // BEQ
            case 0x001d87d4u: /* nop */ break; // NOP
            case 0x001d87d8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d87dcu: cpu.set_reg(2, int32_t(0x44f20000u)); break; // LUI
            case 0x001d87e0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d87e4u: /* nop */ break; // NOP
            case 0x001d87e8u: cpu.set_fpu_cond(cpu.fpr[1] <= cpu.fpr[0]); break; // C.LE.S
            case 0x001d87ecu: /* nop */ break; // NOP
            case 0x001d87f0u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d8808u; break; // BC1T
            case 0x001d87f4u: /* nop */ break; // NOP
            case 0x001d87f8u: cpu.set_reg(2, int32_t(0x42b40000u)); break; // LUI
            case 0x001d87fcu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8800u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d886cu; break; // BEQ
            case 0x001d8804u: /* nop */ break; // NOP
            case 0x001d8808u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d880cu: cpu.set_reg(2, int32_t(0x43d20000u)); break; // LUI
            case 0x001d8810u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8814u: /* nop */ break; // NOP
            case 0x001d8818u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d881cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[0]); break; // SWC1
            case 0x001d8820u: cpu.set_reg(2, int32_t(0x44bd0000u)); break; // LUI
            case 0x001d8824u: cpu.set_reg(2, cpu.gpr[2] | 0x8000u); break; // ORI
            case 0x001d8828u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d882cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d8830u: cpu.fpr[0] = cpu.fpr[0] / cpu.fpr[1]; break; // DIV.S
            case 0x001d8834u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d8838u: cpu.set_reg(2, int32_t(0x42680000u)); break; // LUI
            case 0x001d883cu: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8840u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d8844u: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d8848u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d884cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d8850u: cpu.set_reg(2, int32_t(0x42000000u)); break; // LUI
            case 0x001d8854u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8858u: /* nop */ break; // NOP
            case 0x001d885cu: cpu.fpr[0] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001d8860u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d8864u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d8868u: /* nop */ break; // NOP
            case 0x001d886cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001d8870u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d8874u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d87a0u || pending_tgt >= 0x001d8878u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d8880(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d8880u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d8880u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d8884u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d8888u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (7))); break; // ADDIU
            case 0x001d888cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8890u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (383), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001d8894u: cpu.set_reg(31, 0x001d889cu); dispatch_func(cpu, hle, 0x001d40e0u); /* JAL */ break; // JAL
            case 0x001d8898u: /* nop */ break; // NOP
            case 0x001d889cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (120))); break; // ADDIU
            case 0x001d88a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d88a4u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (384), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001d88a8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (14))); break; // ADDIU
            case 0x001d88acu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d88b0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001d88b4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (24))); break; // ADDIU
            case 0x001d88b8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d88bcu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (2), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001d88c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d88c4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (268))); break; // LBU
            case 0x001d88c8u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d88ccu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (89))); break; // ADDIU
            case 0x001d88d0u: cpu.set_reg(31, 0x001d88d8u); dispatch_func(cpu, hle, 0x001d8f20u); /* JAL */ break; // JAL
            case 0x001d88d4u: /* nop */ break; // NOP
            case 0x001d88d8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (37))); break; // ADDIU
            case 0x001d88dcu: cpu.set_reg(31, 0x001d88e4u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001d88e0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d8880u || pending_tgt >= 0x001d88e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d89f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d89f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d89f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001d89f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d89f8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d89fcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8a00u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (416)); break; // LWC1
            case 0x001d8a04u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8a08u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (420)); break; // LWC1
            case 0x001d8a0cu: cpu.fpr[1] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001d8a10u: cpu.set_reg(2, int32_t(0x43b90000u)); break; // LUI
            case 0x001d8a14u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8a18u: /* nop */ break; // NOP
            case 0x001d8a1cu: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d8a20u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (44), cpu.fpr[0]); break; // SWC1
            case 0x001d8a24u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8a28u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (7))); break; // LBU
            case 0x001d8a2cu: if (cpu.gpr[2] < 0) branch_pending = true; branch_target = 0x001d8a48u; break; // BLTZ
            case 0x001d8a30u: /* nop */ break; // NOP
            case 0x001d8a34u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8a38u: /* nop */ break; // NOP
            case 0x001d8a3cu: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001d8a40u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d8a64u; break; // BEQ
            case 0x001d8a44u: /* nop */ break; // NOP
            case 0x001d8a48u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) >> 1)); break; // SRL
            case 0x001d8a4cu: cpu.set_reg(2, cpu.gpr[2] & 0x0001u); break; // ANDI
            case 0x001d8a50u: cpu.set_reg(3, cpu.gpr[3] | cpu.gpr[2]); break; // OR
            case 0x001d8a54u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x001d8a58u: /* nop */ break; // NOP
            case 0x001d8a5cu: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001d8a60u: cpu.fpr[1] = cpu.fpr[1] + cpu.fpr[1]; break; // ADD.S
            case 0x001d8a64u: cpu.set_reg(2, int32_t(0x3f000000u)); break; // LUI
            case 0x001d8a68u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8a6cu: /* nop */ break; // NOP
            case 0x001d8a70u: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d8a74u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (52), cpu.fpr[0]); break; // SWC1
            case 0x001d8a78u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (44)); break; // LWC1
            case 0x001d8a7cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d8a80u: /* nop */ break; // NOP
            case 0x001d8a84u: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x001d8a88u: /* nop */ break; // NOP
            case 0x001d8a8cu: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x001d8aa0u; break; // BC1F
            case 0x001d8a90u: /* nop */ break; // NOP
            case 0x001d8a94u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001d8a98u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d8c18u; break; // BEQ
            case 0x001d8a9cu: /* nop */ break; // NOP
            case 0x001d8aa0u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (44)); break; // LWC1
            case 0x001d8aa4u: cpu.set_reg(2, int32_t(0x44f20000u)); break; // LUI
            case 0x001d8aa8u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8aacu: /* nop */ break; // NOP
            case 0x001d8ab0u: cpu.set_fpu_cond(cpu.fpr[1] <= cpu.fpr[0]); break; // C.LE.S
            case 0x001d8ab4u: /* nop */ break; // NOP
            case 0x001d8ab8u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d8accu; break; // BC1T
            case 0x001d8abcu: /* nop */ break; // NOP
            case 0x001d8ac0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d8ac4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d8c18u; break; // BEQ
            case 0x001d8ac8u: /* nop */ break; // NOP
            case 0x001d8accu: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d8ad0u: cpu.set_fpr_bits(15, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d8ad4u: cpu.set_reg(2, int32_t(0x44800000u)); break; // LUI
            case 0x001d8ad8u: cpu.set_fpr_bits(16, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8adcu: cpu.set_reg(2, int32_t(0x44c30000u)); break; // LUI
            case 0x001d8ae0u: cpu.set_reg(2, cpu.gpr[2] | 0xc000u); break; // ORI
            case 0x001d8ae4u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8ae8u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (44)); break; // LWC1
            case 0x001d8aecu: cpu.set_reg(31, 0x001d8af4u); dispatch_func(cpu, hle, 0x001d93e0u); /* JAL */ break; // JAL
            case 0x001d8af0u: /* nop */ break; // NOP
            case 0x001d8af4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (44), cpu.fpr[0]); break; // SWC1
            case 0x001d8af8u: cpu.set_reg(2, int32_t(0x44800000u)); break; // LUI
            case 0x001d8afcu: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8b00u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (44)); break; // LWC1
            case 0x001d8b04u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d8b08u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (44), cpu.fpr[0]); break; // SWC1
            case 0x001d8b0cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8b10u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (7))); break; // LBU
            case 0x001d8b14u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d8b18u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001d8b1cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001d8b20u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 8)); break; // SLL
            case 0x001d8b24u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8b28u: /* nop */ break; // NOP
            case 0x001d8b2cu: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001d8b30u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (52), cpu.fpr[0]); break; // SWC1
            case 0x001d8b34u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8b38u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (382)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d89f0u || pending_tgt >= 0x001d8b3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d8c30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d8c30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d8c30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001d8c34u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d8c30u || pending_tgt >= 0x001d8c38u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d8d50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d8d50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d8d50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d8d54u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8d58u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (416)); break; // LWC1
            case 0x001d8d5cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8d60u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (420)); break; // LWC1
            case 0x001d8d64u: cpu.fpr[1] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001d8d68u: cpu.set_reg(2, int32_t(0x44560000u)); break; // LUI
            case 0x001d8d6cu: cpu.set_reg(2, cpu.gpr[2] | 0xaaabu); break; // ORI
            case 0x001d8d70u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8d74u: /* nop */ break; // NOP
            case 0x001d8d78u: cpu.set_fpu_cond(cpu.fpr[1] <= cpu.fpr[0]); break; // C.LE.S
            case 0x001d8d7cu: /* nop */ break; // NOP
            case 0x001d8d80u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d8d98u; break; // BC1T
            case 0x001d8d84u: /* nop */ break; // NOP
            case 0x001d8d88u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x001d8d8cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8d90u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d8e10u; break; // BEQ
            case 0x001d8d94u: /* nop */ break; // NOP
            case 0x001d8d98u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8d9cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (416)); break; // LWC1
            case 0x001d8da0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8da4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (420)); break; // LWC1
            case 0x001d8da8u: cpu.fpr[1] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001d8dacu: cpu.set_reg(2, int32_t(0x43a00000u)); break; // LUI
            case 0x001d8db0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8db4u: /* nop */ break; // NOP
            case 0x001d8db8u: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x001d8dbcu: /* nop */ break; // NOP
            case 0x001d8dc0u: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x001d8dd4u; break; // BC1F
            case 0x001d8dc4u: /* nop */ break; // NOP
            case 0x001d8dc8u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d8dccu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d8e10u; break; // BEQ
            case 0x001d8dd0u: /* nop */ break; // NOP
            case 0x001d8dd4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8dd8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (416)); break; // LWC1
            case 0x001d8ddcu: cpu.set_reg(2, int32_t(0x43a00000u)); break; // LUI
            case 0x001d8de0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8de4u: /* nop */ break; // NOP
            case 0x001d8de8u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d8decu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d8df0u: cpu.set_reg(2, int32_t(0x44060000u)); break; // LUI
            case 0x001d8df4u: cpu.set_reg(2, cpu.gpr[2] | 0xaaabu); break; // ORI
            case 0x001d8df8u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8dfcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d8e00u: cpu.fpr[0] = cpu.fpr[0] / cpu.fpr[1]; break; // DIV.S
            case 0x001d8e04u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x001d8e08u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (8)); break; // LWC1
            case 0x001d8e0cu: /* nop */ break; // NOP
            case 0x001d8e10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001d8e14u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d8e18u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d8d50u || pending_tgt >= 0x001d8e1cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d8e20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d8e20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d8e20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d8e24u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8e28u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (384)))); break; // LH
            case 0x001d8e2cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8e30u: /* nop */ break; // NOP
            case 0x001d8e34u: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001d8e38u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8e3cu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (386)))); break; // LH
            case 0x001d8e40u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8e44u: /* nop */ break; // NOP
            case 0x001d8e48u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001d8e4cu: cpu.fpr[1] = cpu.fpr[1] / cpu.fpr[0]; break; // DIV.S
            case 0x001d8e50u: cpu.set_reg(2, int32_t(0x42000000u)); break; // LUI
            case 0x001d8e54u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8e58u: /* nop */ break; // NOP
            case 0x001d8e5cu: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d8e60u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d8e64u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8e68u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (396)); break; // LWC1
            case 0x001d8e6cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d8e70u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d8e74u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d8e78u: /* nop */ break; // NOP
            case 0x001d8e7cu: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x001d8e80u: /* nop */ break; // NOP
            case 0x001d8e84u: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x001d8e98u; break; // BC1F
            case 0x001d8e88u: /* nop */ break; // NOP
            case 0x001d8e8cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d8e90u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d8ea8u; break; // BEQ
            case 0x001d8e94u: /* nop */ break; // NOP
            case 0x001d8e98u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8e9cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (396)); break; // LWC1
            case 0x001d8ea0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d8ea4u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d8ea8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001d8eacu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d8eb0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d8e20u || pending_tgt >= 0x001d8eb4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d8ec0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d8ec0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d8ec0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d8ec4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d8ec8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d8eccu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d8ed0u: cpu.set_reg(2, int32_t(0x40800000u)); break; // LUI
            case 0x001d8ed4u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001d8ed8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (396)); break; // LWC1
            case 0x001d8edcu: cpu.fpr[12] = cpu.fpr[0] / cpu.fpr[1]; break; // DIV.S
            case 0x001d8ee0u: /* nop */ break; // NOP
            case 0x001d8ee4u: /* nop */ break; // NOP
            case 0x001d8ee8u: /* nop */ break; // NOP
            case 0x001d8eecu: cpu.set_reg(31, 0x001d8ef4u); dispatch_func(cpu, hle, 0x0011cf88u); /* JAL */ break; // JAL
            case 0x001d8ef0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d8ec0u || pending_tgt >= 0x001d8ef4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d8f20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d8f20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d8f20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d8f24u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d8f28u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d8f2cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001d8f30u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (24)))); break; // LH
            case 0x001d8f34u: cpu.set_reg(5, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d8f38u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001d8f3cu: cpu.set_reg(31, 0x001d8f44u); dispatch_func(cpu, hle, 0x00139920u); /* JAL */ break; // JAL
            case 0x001d8f40u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d8f20u || pending_tgt >= 0x001d8f44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9000(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9000u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9000u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001d9004u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d9008u: cpu.set_reg(3, int32_t(0x00240000u)); break; // LUI
            case 0x001d900cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (18624))); break; // ADDIU
            case 0x001d9010u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9000u || pending_tgt >= 0x001d9014u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9130(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9130u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9130u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001d9134u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001d9138u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001d913cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001d9140u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (48), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001d9144u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (56), uint32_t(cpu.gpr[8])); break; // SW
            case 0x001d9148u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001d914cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d9150u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d9154u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d9158u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d915cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d9160u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d9164u: cpu.fpr[2] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d9168u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001d916cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d9170u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d9174u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d9178u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d917cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d9180u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d9184u: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d9188u: cpu.fpr[2] = cpu.fpr[0] + cpu.fpr[2]; break; // ADD.S
            case 0x001d918cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001d9190u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d9194u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d9198u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d919cu: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d91a0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d91a4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d91a8u: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d91acu: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[2]; break; // ADD.S
            case 0x001d91b0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x001d91b4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001d91b8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d91bcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d91c0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d91c4u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d91c8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d91ccu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d91d0u: cpu.fpr[2] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d91d4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001d91d8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d91dcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d91e0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d91e4u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d91e8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d91ecu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d91f0u: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d91f4u: cpu.fpr[2] = cpu.fpr[0] + cpu.fpr[2]; break; // ADD.S
            case 0x001d91f8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001d91fcu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d9200u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d9204u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d9208u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d920cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001d9210u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d9214u: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d9218u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[2]; break; // ADD.S
            case 0x001d921cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001d9220u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d9224u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x001d9228u: cpu.set_fpu_cond(cpu.fpr[1] == cpu.fpr[0]); break; // C.EQ.S
            case 0x001d922cu: /* nop */ break; // NOP
            case 0x001d9230u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d92e0u; break; // BC1T
            case 0x001d9234u: /* nop */ break; // NOP
            case 0x001d9238u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001d923cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d9240u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d9244u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d9248u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d924cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x001d9250u: cpu.fpr[1] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d9254u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x001d9258u: cpu.fpr[1] = cpu.fpr[1] / cpu.fpr[0]; break; // DIV.S
            case 0x001d925cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d9260u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001d9264u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[1]; break; // ADD.S
            case 0x001d9268u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001d926cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001d9270u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001d9274u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d9278u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d927cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d9280u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d9284u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x001d9288u: cpu.fpr[1] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d928cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x001d9290u: cpu.fpr[1] = cpu.fpr[1] / cpu.fpr[0]; break; // DIV.S
            case 0x001d9294u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d9298u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001d929cu: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[1]; break; // ADD.S
            case 0x001d92a0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001d92a4u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x001d92a8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001d92acu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d92b0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d92b4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d92b8u: cpu.fpr[1] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d92bcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x001d92c0u: cpu.fpr[1] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001d92c4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x001d92c8u: cpu.fpr[1] = cpu.fpr[1] / cpu.fpr[0]; break; // DIV.S
            case 0x001d92ccu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001d92d0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001d92d4u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[1]; break; // ADD.S
            case 0x001d92d8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001d92dcu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x001d92e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (64))); break; // ADDIU
            case 0x001d92e4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d92e8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9130u || pending_tgt >= 0x001d92ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d92f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d92f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d92f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d92f4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[12]); break; // SWC1
            case 0x001d92f8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d92fcu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (427))); break; // LBU
            case 0x001d9300u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d93b8u; break; // BEQ
            case 0x001d9304u: /* nop */ break; // NOP
            case 0x001d9308u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d930cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (420)); break; // LWC1
            case 0x001d9310u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d9314u: /* nop */ break; // NOP
            case 0x001d9318u: cpu.set_fpu_cond(cpu.fpr[1] == cpu.fpr[0]); break; // C.EQ.S
            case 0x001d931cu: /* nop */ break; // NOP
            case 0x001d9320u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001d939cu; break; // BC1T
            case 0x001d9324u: /* nop */ break; // NOP
            case 0x001d9328u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d932cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (420)); break; // LWC1
            case 0x001d9330u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d9334u: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x001d9338u: /* nop */ break; // NOP
            case 0x001d933cu: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x001d9380u; break; // BC1F
            case 0x001d9340u: /* nop */ break; // NOP
            case 0x001d9344u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d9348u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (420)); break; // LWC1
            case 0x001d934cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d9350u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[1]; break; // SUB.S
            case 0x001d9354u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d9358u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001d935cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d9360u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (420), cpu.fpr[0]); break; // SWC1
            case 0x001d9364u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d9368u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (416)); break; // LWC1
            case 0x001d936cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d9370u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d9374u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (416), cpu.fpr[0]); break; // SWC1
            case 0x001d9378u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d93c8u; break; // BEQ
            case 0x001d937cu: /* nop */ break; // NOP
            case 0x001d9380u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d9384u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (420)); break; // LWC1
            case 0x001d9388u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d938cu: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d9390u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (420), cpu.fpr[0]); break; // SWC1
            case 0x001d9394u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d93c8u; break; // BEQ
            case 0x001d9398u: /* nop */ break; // NOP
            case 0x001d939cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d93a0u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (416)); break; // LWC1
            case 0x001d93a4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d93a8u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d93acu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (416), cpu.fpr[0]); break; // SWC1
            case 0x001d93b0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d93c8u; break; // BEQ
            case 0x001d93b4u: /* nop */ break; // NOP
            case 0x001d93b8u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d93bcu: cpu.set_reg(3, int16_t(cpu.read_u16(uint32_t(cpu.gpr[4]) + (428)))); break; // LH
            case 0x001d93c0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (1))); break; // ADDIU
            case 0x001d93c4u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (428), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001d93c8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (32))); break; // ADDIU
            case 0x001d93ccu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d93d0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d92f0u || pending_tgt >= 0x001d93d4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d93e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d93e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d93e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001d93e4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[12]); break; // SWC1
            case 0x001d93e8u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (32), cpu.fpr[13]); break; // SWC1
            case 0x001d93ecu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (40), cpu.fpr[14]); break; // SWC1
            case 0x001d93f0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (48), cpu.fpr[15]); break; // SWC1
            case 0x001d93f4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (56), cpu.fpr[16]); break; // SWC1
            case 0x001d93f8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (40)); break; // LWC1
            case 0x001d93fcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (32)); break; // LWC1
            case 0x001d9400u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d9404u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (4), cpu.fpr[0]); break; // SWC1
            case 0x001d9408u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001d940cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (48)); break; // LWC1
            case 0x001d9410u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d9414u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x001d9418u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001d941cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (32)); break; // LWC1
            case 0x001d9420u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001d9424u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001d9428u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001d942cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (8)); break; // LWC1
            case 0x001d9430u: cpu.fpr[1] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001d9434u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (4)); break; // LWC1
            case 0x001d9438u: cpu.fpr[0] = cpu.fpr[1] / cpu.fpr[0]; break; // DIV.S
            case 0x001d943cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001d9440u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (0)); break; // LWC1
            case 0x001d9444u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (48)); break; // LWC1
            case 0x001d9448u: cpu.fpr[0] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001d944cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (64))); break; // ADDIU
            case 0x001d9450u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001d9454u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d93e0u || pending_tgt >= 0x001d9458u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9460(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9460u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9460u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001d9464u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001d9468u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9460u || pending_tgt >= 0x001d946cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9810(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9810u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9810u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d9814u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d9818u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001d981cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001d9820u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30532))); break; // LBU
            case 0x001d9824u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d9828u: cpu.set_reg(4, cpu.gpr[3] & 0x0002u); break; // ANDI
            case 0x001d982cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001d9830u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001d9950u; break; // BNE
            case 0x001d9834u: /* nop */ break; // NOP
            case 0x001d9838u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001d983cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d9840u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d9950u; break; // BEQ
            case 0x001d9844u: /* nop */ break; // NOP
            case 0x001d9848u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d984cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d9850u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (8), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d9854u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001d9858u: cpu.set_reg(4, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d985cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d9860u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (10), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d9864u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001d9868u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d986cu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (12), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d9870u: cpu.set_reg(4, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (24)))); break; // LH
            case 0x001d9874u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d9878u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (14), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001d987cu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001d9880u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d9884u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2))); break; // ADDIU
            case 0x001d9888u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x001d988cu: cpu.set_reg(3, int32_t(0x00240000u)); break; // LUI
            case 0x001d9890u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (18448))); break; // ADDIU
            case 0x001d9894u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001d9898u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001d989cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d98a0u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d98e4u; break; // BEQ
            case 0x001d98a4u: /* nop */ break; // NOP
            case 0x001d98a8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001d98acu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d98b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2))); break; // ADDIU
            case 0x001d98b4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001d98b8u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001d98bcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18448))); break; // ADDIU
            case 0x001d98c0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001d98c4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001d98c8u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001d98ccu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001d98d0u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001d98d4u: cpu.set_reg(31, 0x001d98dcu); dispatch_func(cpu, hle, 0x0012e2e0u); /* JAL */ break; // JAL
            case 0x001d98d8u: /* nop */ break; // NOP
            case 0x001d98dcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d9998u; break; // BEQ
            case 0x001d98e0u: /* nop */ break; // NOP
            case 0x001d98e4u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001d98e8u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d98ecu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-2))); break; // ADDIU
            case 0x001d98f0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x001d98f4u: cpu.set_reg(3, int32_t(0x00240000u)); break; // LUI
            case 0x001d98f8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (18448))); break; // ADDIU
            case 0x001d98fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001d9900u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (0))); break; // LBU
            case 0x001d9904u: cpu.set_reg(4, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001d9908u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d990cu: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001d9998u; break; // BNE
            case 0x001d9910u: /* nop */ break; // NOP
            case 0x001d9914u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001d9918u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001d991cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-2))); break; // ADDIU
            case 0x001d9920u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001d9924u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001d9928u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18448))); break; // ADDIU
            case 0x001d992cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001d9930u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001d9934u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001d9938u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001d993cu: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001d9940u: cpu.set_reg(31, 0x001d9948u); dispatch_func(cpu, hle, 0x0012e2e0u); /* JAL */ break; // JAL
            case 0x001d9944u: /* nop */ break; // NOP
            case 0x001d9948u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001d9998u; break; // BEQ
            case 0x001d994cu: /* nop */ break; // NOP
            case 0x001d9950u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d9954u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (10), uint16_t(cpu.gpr[0])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9810u || pending_tgt >= 0x001d9958u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d99b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d99b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d99b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d99b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d99b8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29960)))); break; // LW
            case 0x001d99bcu: cpu.set_reg(3, int16_t(cpu.read_u16(uint32_t(cpu.gpr[3]) + (8)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d99b0u || pending_tgt >= 0x001d99c0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9ac0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9ac0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9ac0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d9ac4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d9ac8u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[28]) + (-30312))); break; // LHU
            case 0x001d9accu: cpu.set_reg(3, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001d9ad0u: cpu.set_reg(4, cpu.gpr[3] & 0x0020u); break; // ANDI
            case 0x001d9ad4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001d9ad8u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001d9b80u; break; // BNE
            case 0x001d9adcu: /* nop */ break; // NOP
            case 0x001d9ae0u: cpu.set_reg(31, 0x001d9ae8u); dispatch_func(cpu, hle, 0x001d5670u); /* JAL */ break; // JAL
            case 0x001d9ae4u: /* nop */ break; // NOP
            case 0x001d9ae8u: cpu.set_reg(31, 0x001d9af0u); dispatch_func(cpu, hle, 0x001e0070u); /* JAL */ break; // JAL
            case 0x001d9aecu: /* nop */ break; // NOP
            case 0x001d9af0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001d9af4u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001d9af8u: cpu.set_reg(31, 0x001d9b00u); dispatch_func(cpu, hle, 0x0013e710u); /* JAL */ break; // JAL
            case 0x001d9afcu: /* nop */ break; // NOP
            case 0x001d9b00u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (104))); break; // ADDIU
            case 0x001d9b04u: cpu.set_reg(31, 0x001d9b0cu); dispatch_func(cpu, hle, 0x00137930u); /* JAL */ break; // JAL
            case 0x001d9b08u: /* nop */ break; // NOP
            case 0x001d9b0cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (39))); break; // ADDIU
            case 0x001d9b10u: cpu.set_reg(31, 0x001d9b18u); dispatch_func(cpu, hle, 0x00137930u); /* JAL */ break; // JAL
            case 0x001d9b14u: /* nop */ break; // NOP
            case 0x001d9b18u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (814))); break; // ADDIU
            case 0x001d9b1cu: cpu.set_reg(31, 0x001d9b24u); dispatch_func(cpu, hle, 0x00123750u); /* JAL */ break; // JAL
            case 0x001d9b20u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9ac0u || pending_tgt >= 0x001d9b24u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9b90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9b90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9b90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d9b94u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d9b98u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d9b9cu: cpu.set_reg(31, 0x001d9ba4u); dispatch_func(cpu, hle, 0x001df470u); /* JAL */ break; // JAL
            case 0x001d9ba0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9b90u || pending_tgt >= 0x001d9ba4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9d70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9d70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9d70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001d9d74u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001d9d78u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001d9d7cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001d9d80u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001d9d84u: cpu.set_reg(2, int32_t(0x00ff0000u)); break; // LUI
            case 0x001d9d88u: cpu.set_reg(5, cpu.gpr[2] | 0xa000u); break; // ORI
            case 0x001d9d8cu: cpu.set_reg(2, int32_t(0x00a10000u)); break; // LUI
            case 0x001d9d90u: cpu.set_reg(6, cpu.gpr[2] | 0x7000u); break; // ORI
            case 0x001d9d94u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (102))); break; // ADDIU
            case 0x001d9d98u: cpu.set_reg(31, 0x001d9da0u); dispatch_func(cpu, hle, 0x001361f0u); /* JAL */ break; // JAL
            case 0x001d9d9cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9d70u || pending_tgt >= 0x001d9da0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9e20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9e20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9e20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-304))); break; // ADDIU
            case 0x001d9e24u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d9e28u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d9e2cu: cpu.set_reg(5, int32_t(0x00ff0000u)); break; // LUI
            case 0x001d9e30u: cpu.set_reg(2, int32_t(0x01940000u)); break; // LUI
            case 0x001d9e34u: cpu.set_reg(6, cpu.gpr[2] | 0x1000u); break; // ORI
            case 0x001d9e38u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001d9e3cu: cpu.set_reg(31, 0x001d9e44u); dispatch_func(cpu, hle, 0x001361f0u); /* JAL */ break; // JAL
            case 0x001d9e40u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9e20u || pending_tgt >= 0x001d9e44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001d9fb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001d9fb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001d9fb0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001d9fb4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001d9fb8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001d9fbcu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001d9fc0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da060u; break; // BEQ
            case 0x001d9fc4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001d9fb0u || pending_tgt >= 0x001d9fc8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da090(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da090u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da090u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001da094u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001da098u: cpu.set_reg(31, 0x001da0a0u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001da09cu: /* nop */ break; // NOP
            case 0x001da0a0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da0c4u; break; // BEQ
            case 0x001da0a4u: /* nop */ break; // NOP
            case 0x001da0a8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001da0acu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da0b0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da090u || pending_tgt >= 0x001da0b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da0e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da0e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da0e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001da0e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001da0e8u: cpu.set_reg(31, 0x001da0f0u); dispatch_func(cpu, hle, 0x001deee0u); /* JAL */ break; // JAL
            case 0x001da0ecu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da0e0u || pending_tgt >= 0x001da0f0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da200(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da200u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da200u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001da204u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001da208u: cpu.set_reg(31, 0x001da210u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001da20cu: /* nop */ break; // NOP
            case 0x001da210u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da224u; break; // BEQ
            case 0x001da214u: /* nop */ break; // NOP
            case 0x001da218u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (10))); break; // ADDIU
            case 0x001da21cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da220u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da200u || pending_tgt >= 0x001da224u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da240(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da240u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da240u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001da244u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001da248u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da24cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (13))); break; // ADDIU
            case 0x001da250u: cpu.set_reg(31, 0x001da258u); dispatch_func(cpu, hle, 0x001de2a0u); /* JAL */ break; // JAL
            case 0x001da254u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da240u || pending_tgt >= 0x001da258u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da2d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da2d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da2d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001da2d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001da2d8u: cpu.set_reg(31, 0x001da2e0u); dispatch_func(cpu, hle, 0x001da8f0u); /* JAL */ break; // JAL
            case 0x001da2dcu: /* nop */ break; // NOP
            case 0x001da2e0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001da2e4u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001da3e4u; break; // BNE
            case 0x001da2e8u: /* nop */ break; // NOP
            case 0x001da2ecu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da2f0u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (42)))); break; // LB
            case 0x001da2f4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da2f8u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (5), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001da2fcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da300u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da304u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (5))); break; // ADDIU
            case 0x001da308u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (10))); break; // ADDIU
            case 0x001da30cu: cpu.set_reg(31, 0x001da314u); dispatch_func(cpu, hle, 0x001dbc70u); /* JAL */ break; // JAL
            case 0x001da310u: /* nop */ break; // NOP
            case 0x001da314u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001da318u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001da31cu: cpu.set_reg(31, 0x001da324u); dispatch_func(cpu, hle, 0x001dbfc0u); /* JAL */ break; // JAL
            case 0x001da320u: /* nop */ break; // NOP
            case 0x001da324u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da328u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (256))); break; // ADDIU
            case 0x001da32cu: cpu.set_reg(31, 0x001da334u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da330u: /* nop */ break; // NOP
            case 0x001da334u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da370u; break; // BEQ
            case 0x001da338u: /* nop */ break; // NOP
            case 0x001da33cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da340u: cpu.set_reg(31, 0x001da348u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da344u: /* nop */ break; // NOP
            case 0x001da348u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da34cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (5)))); break; // LB
            case 0x001da350u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001da354u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da358u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (10)))); break; // LB
            case 0x001da35cu: cpu.set_reg(5, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001da360u: cpu.set_reg(31, 0x001da368u); dispatch_func(cpu, hle, 0x001dc690u); /* JAL */ break; // JAL
            case 0x001da364u: /* nop */ break; // NOP
            case 0x001da368u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da3e4u; break; // BEQ
            case 0x001da36cu: /* nop */ break; // NOP
            case 0x001da370u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da374u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001da378u: cpu.set_reg(31, 0x001da380u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da37cu: /* nop */ break; // NOP
            case 0x001da380u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da3b0u; break; // BEQ
            case 0x001da384u: /* nop */ break; // NOP
            case 0x001da388u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001da38cu: cpu.set_reg(31, 0x001da394u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da390u: /* nop */ break; // NOP
            case 0x001da394u: cpu.set_reg(31, 0x001da39cu); dispatch_func(cpu, hle, 0x001df370u); /* JAL */ break; // JAL
            case 0x001da398u: /* nop */ break; // NOP
            case 0x001da39cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (9))); break; // ADDIU
            case 0x001da3a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da3a4u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001da3a8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da3e4u; break; // BEQ
            case 0x001da3acu: /* nop */ break; // NOP
            case 0x001da3b0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da3b4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001da3b8u: cpu.set_reg(31, 0x001da3c0u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da3bcu: /* nop */ break; // NOP
            case 0x001da3c0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da3e4u; break; // BEQ
            case 0x001da3c4u: /* nop */ break; // NOP
            case 0x001da3c8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da3ccu: cpu.set_reg(31, 0x001da3d4u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da3d0u: /* nop */ break; // NOP
            case 0x001da3d4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (5))); break; // ADDIU
            case 0x001da3d8u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001da3dcu: cpu.set_reg(31, 0x001da3e4u); dispatch_func(cpu, hle, 0x001dcb80u); /* JAL */ break; // JAL
            case 0x001da3e0u: /* nop */ break; // NOP
            case 0x001da3e4u: cpu.set_reg(31, 0x001da3ecu); dispatch_func(cpu, hle, 0x001dc400u); /* JAL */ break; // JAL
            case 0x001da3e8u: /* nop */ break; // NOP
            case 0x001da3ecu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da3f0u: cpu.set_reg(31, 0x001da3f8u); dispatch_func(cpu, hle, 0x001dc4d0u); /* JAL */ break; // JAL
            case 0x001da3f4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da2d0u || pending_tgt >= 0x001da3f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da410(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da410u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da410u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001da414u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001da418u: cpu.set_reg(31, 0x001da420u); dispatch_func(cpu, hle, 0x001da8f0u); /* JAL */ break; // JAL
            case 0x001da41cu: /* nop */ break; // NOP
            case 0x001da420u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001da424u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001da5acu; break; // BNE
            case 0x001da428u: /* nop */ break; // NOP
            case 0x001da42cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da430u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (42)))); break; // LB
            case 0x001da434u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da438u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (4), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001da43cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da440u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da444u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (4))); break; // ADDIU
            case 0x001da448u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (11))); break; // ADDIU
            case 0x001da44cu: cpu.set_reg(31, 0x001da454u); dispatch_func(cpu, hle, 0x001dbc70u); /* JAL */ break; // JAL
            case 0x001da450u: /* nop */ break; // NOP
            case 0x001da454u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001da458u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001da45cu: cpu.set_reg(31, 0x001da464u); dispatch_func(cpu, hle, 0x001dbfc0u); /* JAL */ break; // JAL
            case 0x001da460u: /* nop */ break; // NOP
            case 0x001da464u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da468u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (256))); break; // ADDIU
            case 0x001da46cu: cpu.set_reg(31, 0x001da474u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da470u: /* nop */ break; // NOP
            case 0x001da474u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da4b0u; break; // BEQ
            case 0x001da478u: /* nop */ break; // NOP
            case 0x001da47cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da480u: cpu.set_reg(31, 0x001da488u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da484u: /* nop */ break; // NOP
            case 0x001da488u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da48cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001da490u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001da494u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da498u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (11)))); break; // LB
            case 0x001da49cu: cpu.set_reg(5, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001da4a0u: cpu.set_reg(31, 0x001da4a8u); dispatch_func(cpu, hle, 0x001dc690u); /* JAL */ break; // JAL
            case 0x001da4a4u: /* nop */ break; // NOP
            case 0x001da4a8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da5acu; break; // BEQ
            case 0x001da4acu: /* nop */ break; // NOP
            case 0x001da4b0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da4b4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001da4b8u: cpu.set_reg(31, 0x001da4c0u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da4bcu: /* nop */ break; // NOP
            case 0x001da4c0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da4e4u; break; // BEQ
            case 0x001da4c4u: /* nop */ break; // NOP
            case 0x001da4c8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001da4ccu: cpu.set_reg(31, 0x001da4d4u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da4d0u: /* nop */ break; // NOP
            case 0x001da4d4u: cpu.set_reg(31, 0x001da4dcu); dispatch_func(cpu, hle, 0x001dc7d0u); /* JAL */ break; // JAL
            case 0x001da4d8u: /* nop */ break; // NOP
            case 0x001da4dcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da5c0u; break; // BEQ
            case 0x001da4e0u: /* nop */ break; // NOP
            case 0x001da4e4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da4e8u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001da4ecu: cpu.set_reg(31, 0x001da4f4u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da4f0u: /* nop */ break; // NOP
            case 0x001da4f4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da5acu; break; // BEQ
            case 0x001da4f8u: /* nop */ break; // NOP
            case 0x001da4fcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da500u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (10)))); break; // LB
            case 0x001da504u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da508u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001da50cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da510u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (11)))); break; // LB
            case 0x001da514u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da518u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001da51cu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001da560u; break; // BNE
            case 0x001da520u: /* nop */ break; // NOP
            case 0x001da524u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da528u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (5)))); break; // LB
            case 0x001da52cu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da530u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001da534u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da538u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001da53cu: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da540u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001da544u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001da560u; break; // BNE
            case 0x001da548u: /* nop */ break; // NOP
            case 0x001da54cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001da550u: cpu.set_reg(31, 0x001da558u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da554u: /* nop */ break; // NOP
            case 0x001da558u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da5acu; break; // BEQ
            case 0x001da55cu: /* nop */ break; // NOP
            case 0x001da560u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da564u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (5)))); break; // LB
            case 0x001da568u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da56cu: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001da570u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da574u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001da578u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da57cu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001da580u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001da5a4u; break; // BNE
            case 0x001da584u: /* nop */ break; // NOP
            case 0x001da588u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da58cu: cpu.set_reg(31, 0x001da594u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da590u: /* nop */ break; // NOP
            case 0x001da594u: cpu.set_reg(31, 0x001da59cu); dispatch_func(cpu, hle, 0x001db4b0u); /* JAL */ break; // JAL
            case 0x001da598u: /* nop */ break; // NOP
            case 0x001da59cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da5acu; break; // BEQ
            case 0x001da5a0u: /* nop */ break; // NOP
            case 0x001da5a4u: cpu.set_reg(31, 0x001da5acu); dispatch_func(cpu, hle, 0x001db690u); /* JAL */ break; // JAL
            case 0x001da5a8u: /* nop */ break; // NOP
            case 0x001da5acu: cpu.set_reg(31, 0x001da5b4u); dispatch_func(cpu, hle, 0x001dc400u); /* JAL */ break; // JAL
            case 0x001da5b0u: /* nop */ break; // NOP
            case 0x001da5b4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001da5b8u: cpu.set_reg(31, 0x001da5c0u); dispatch_func(cpu, hle, 0x001dc4d0u); /* JAL */ break; // JAL
            case 0x001da5bcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da410u || pending_tgt >= 0x001da5c0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da5d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da5d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da5d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001da5d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da5d0u || pending_tgt >= 0x001da5d8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da7f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da7f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da7f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001da7f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001da7f8u: cpu.set_reg(31, 0x001da800u); dispatch_func(cpu, hle, 0x001dac90u); /* JAL */ break; // JAL
            case 0x001da7fcu: /* nop */ break; // NOP
            case 0x001da800u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da804u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001da808u: cpu.set_reg(31, 0x001da810u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da80cu: /* nop */ break; // NOP
            case 0x001da810u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001da848u; break; // BNE
            case 0x001da814u: /* nop */ break; // NOP
            case 0x001da818u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da81cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001da820u: cpu.set_reg(31, 0x001da828u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da824u: /* nop */ break; // NOP
            case 0x001da828u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da888u; break; // BEQ
            case 0x001da82cu: /* nop */ break; // NOP
            case 0x001da830u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da834u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (41)))); break; // LB
            case 0x001da838u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da83cu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001da840u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001da888u; break; // BNE
            case 0x001da844u: /* nop */ break; // NOP
            case 0x001da848u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (5))); break; // ADDIU
            case 0x001da84cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da850u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (2), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001da854u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[3]) << (16 + 32))); break; // DSLL32
            case 0x001da858u: cpu.set_reg(3, cpu.gpr[3] >> (16 + 32)); break; // DSRA32
            case 0x001da85cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da860u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001da864u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001da868u: cpu.set_reg(31, 0x001da870u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da86cu: /* nop */ break; // NOP
            case 0x001da870u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da874u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001da878u: cpu.set_reg(31, 0x001da880u); dispatch_func(cpu, hle, 0x001dbb00u); /* JAL */ break; // JAL
            case 0x001da87cu: /* nop */ break; // NOP
            case 0x001da880u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da8e0u; break; // BEQ
            case 0x001da884u: /* nop */ break; // NOP
            case 0x001da888u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da88cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001da890u: cpu.set_reg(31, 0x001da898u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da894u: /* nop */ break; // NOP
            case 0x001da898u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da8e0u; break; // BEQ
            case 0x001da89cu: /* nop */ break; // NOP
            case 0x001da8a0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da8a4u: cpu.set_reg(31, 0x001da8acu); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da8a8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da7f0u || pending_tgt >= 0x001da8acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001da8f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001da8f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001da8f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001da8f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001da8f8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001da8fcu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001da900u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da904u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001da908u: cpu.set_reg(31, 0x001da910u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da90cu: /* nop */ break; // NOP
            case 0x001da910u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da968u; break; // BEQ
            case 0x001da914u: /* nop */ break; // NOP
            case 0x001da918u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da91cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (8)))); break; // LB
            case 0x001da920u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da924u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001da928u: cpu.set_reg(2, cpu.gpr[2] < (4) ? 1 : 0); break; // SLTI
            case 0x001da92cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BNE
            case 0x001da930u: /* nop */ break; // NOP
            case 0x001da934u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001da938u: cpu.set_reg(31, 0x001da940u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da93cu: /* nop */ break; // NOP
            case 0x001da940u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da944u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (8)))); break; // LB
            case 0x001da948u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-4))); break; // ADDIU
            case 0x001da94cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (8), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001da950u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da954u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (42), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001da958u: cpu.set_reg(31, 0x001da960u); dispatch_func(cpu, hle, 0x001dcf30u); /* JAL */ break; // JAL
            case 0x001da95cu: /* nop */ break; // NOP
            case 0x001da960u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001da964u: /* nop */ break; // NOP
            case 0x001da968u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001da96cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x001da970u: cpu.set_reg(31, 0x001da978u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001da974u: /* nop */ break; // NOP
            case 0x001da978u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001da9d4u; break; // BEQ
            case 0x001da97cu: /* nop */ break; // NOP
            case 0x001da980u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da984u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (8)))); break; // LB
            case 0x001da988u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001da98cu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001da990u: cpu.set_reg(1, cpu.gpr[2] < (4) ? 1 : 0); break; // SLTI
            case 0x001da994u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001da998u: /* nop */ break; // NOP
            case 0x001da99cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001da9a0u: cpu.set_reg(31, 0x001da9a8u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001da9a4u: /* nop */ break; // NOP
            case 0x001da9a8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da9acu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (8)))); break; // LB
            case 0x001da9b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (4))); break; // ADDIU
            case 0x001da9b4u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (8), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001da9b8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001da9bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da9c0u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (42), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001da9c4u: cpu.set_reg(31, 0x001da9ccu); dispatch_func(cpu, hle, 0x001dcf30u); /* JAL */ break; // JAL
            case 0x001da9c8u: /* nop */ break; // NOP
            case 0x001da9ccu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001da9d0u: /* nop */ break; // NOP
            case 0x001da9d4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da9d8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (6))); break; // LBU
            case 0x001da9dcu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001da9e0u: cpu.set_reg(2, cpu.gpr[2] & 0x0044u); break; // ANDI
            case 0x001da9e4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001daa7cu; break; // BEQ
            case 0x001da9e8u: /* nop */ break; // NOP
            case 0x001da9ecu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001da9f0u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (9)))); break; // LB
            case 0x001da9f4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-1))); break; // ADDIU
            case 0x001da9f8u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (9), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001da9fcu: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daa00u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001daa04u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daa08u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001daa0cu: if (cpu.gpr[2] >= 0) branch_pending = true; branch_target = 0x001daa68u; break; // BGEZ
            case 0x001daa10u: /* nop */ break; // NOP
            case 0x001daa14u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daa18u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (9), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001daa1cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daa20u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (42)))); break; // LB
            case 0x001daa24u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daa28u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001daa2cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daa30u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001daa34u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (12)))); break; // LB
            case 0x001daa38u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daa3cu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001daa40u: if (cpu.gpr[2] <= 0) branch_pending = true; branch_target = 0x001dac58u; break; // BLEZ
            case 0x001daa44u: /* nop */ break; // NOP
            case 0x001daa48u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001daa4cu: cpu.set_reg(31, 0x001daa54u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001daa50u: /* nop */ break; // NOP
            case 0x001daa54u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (-1))); break; // ADDIU
            case 0x001daa58u: cpu.set_reg(16, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daa5cu: cpu.set_reg(16, cpu.gpr[16] >> (24 + 32)); break; // DSRA32
            case 0x001daa60u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001daa64u: /* nop */ break; // NOP
            case 0x001daa68u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001daa6cu: cpu.set_reg(31, 0x001daa74u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001daa70u: /* nop */ break; // NOP
            case 0x001daa74u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001daa78u: /* nop */ break; // NOP
            case 0x001daa7cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daa80u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (6))); break; // LBU
            case 0x001daa84u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001daa88u: cpu.set_reg(2, cpu.gpr[2] & 0x0088u); break; // ANDI
            case 0x001daa8cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dab58u; break; // BEQ
            case 0x001daa90u: /* nop */ break; // NOP
            case 0x001daa94u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daa98u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (9)))); break; // LB
            case 0x001daa9cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001daaa0u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (9), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001daaa4u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daaa8u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001daaacu: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daab0u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001daab4u: cpu.set_reg(2, cpu.gpr[2] < (3) ? 1 : 0); break; // SLTI
            case 0x001daab8u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001dab44u; break; // BNE
            case 0x001daabcu: /* nop */ break; // NOP
            case 0x001daac0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001daac4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daac8u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (9), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001daaccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daad0u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (42)))); break; // LB
            case 0x001daad4u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daad8u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001daadcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daae0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001daae4u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (12)))); break; // LB
            case 0x001daae8u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001daaecu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001daaf0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001daaf4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daaf8u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (42)))); break; // LB
            case 0x001daafcu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dab00u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001dab04u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dab08u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dab0cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (16))); break; // LBU
            case 0x001dab10u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dab14u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-12))); break; // ADDIU
            case 0x001dab18u: cpu.set_reg(1, cpu.gpr[4] < cpu.gpr[2] ? 1 : 0); break; // SLT
            case 0x001dab1cu: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001dab20u: /* nop */ break; // NOP
            case 0x001dab24u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dab28u: cpu.set_reg(31, 0x001dab30u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001dab2cu: /* nop */ break; // NOP
            case 0x001dab30u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dab34u: cpu.set_reg(16, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dab38u: cpu.set_reg(16, cpu.gpr[16] >> (24 + 32)); break; // DSRA32
            case 0x001dab3cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001dab40u: /* nop */ break; // NOP
            case 0x001dab44u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dab48u: cpu.set_reg(31, 0x001dab50u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001dab4cu: /* nop */ break; // NOP
            case 0x001dab50u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001dab54u: /* nop */ break; // NOP
            case 0x001dab58u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dab5cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (6))); break; // LBU
            case 0x001dab60u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dab64u: cpu.set_reg(2, cpu.gpr[2] & 0x0011u); break; // ANDI
            case 0x001dab68u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dabd8u; break; // BEQ
            case 0x001dab6cu: /* nop */ break; // NOP
            case 0x001dab70u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dab74u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (8)))); break; // LB
            case 0x001dab78u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dab7cu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001dab80u: if (cpu.gpr[2] <= 0) branch_pending = true; branch_target = 0x001dac58u; break; // BLEZ
            case 0x001dab84u: /* nop */ break; // NOP
            case 0x001dab88u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dab8cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (8)))); break; // LB
            case 0x001dab90u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-1))); break; // ADDIU
            case 0x001dab94u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (8), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001dab98u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dab9cu: cpu.set_reg(31, 0x001daba4u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001daba0u: /* nop */ break; // NOP
            case 0x001daba4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001daba8u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (8)))); break; // LB
            case 0x001dabacu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dabb0u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001dabb4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001dabb8u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001dac58u; break; // BNE
            case 0x001dabbcu: /* nop */ break; // NOP
            case 0x001dabc0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dabc4u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (42), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001dabc8u: cpu.set_reg(31, 0x001dabd0u); dispatch_func(cpu, hle, 0x001dcf30u); /* JAL */ break; // JAL
            case 0x001dabccu: /* nop */ break; // NOP
            case 0x001dabd0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001dabd4u: /* nop */ break; // NOP
            case 0x001dabd8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dabdcu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (6))); break; // LBU
            case 0x001dabe0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dabe4u: cpu.set_reg(2, cpu.gpr[2] & 0x0022u); break; // ANDI
            case 0x001dabe8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001dabecu: /* nop */ break; // NOP
            case 0x001dabf0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dabf4u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (8)))); break; // LB
            case 0x001dabf8u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dabfcu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001dac00u: cpu.set_reg(1, cpu.gpr[2] < (7) ? 1 : 0); break; // SLTI
            case 0x001dac04u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac58u; break; // BEQ
            case 0x001dac08u: /* nop */ break; // NOP
            case 0x001dac0cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dac10u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (8)))); break; // LB
            case 0x001dac14u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001dac18u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (8), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001dac1cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dac20u: cpu.set_reg(31, 0x001dac28u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001dac24u: /* nop */ break; // NOP
            case 0x001dac28u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dac2cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (8)))); break; // LB
            case 0x001dac30u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dac34u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001dac38u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001dac3cu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001dac58u; break; // BNE
            case 0x001dac40u: /* nop */ break; // NOP
            case 0x001dac44u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dac48u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dac4cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (42), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001dac50u: cpu.set_reg(31, 0x001dac58u); dispatch_func(cpu, hle, 0x001dcf30u); /* JAL */ break; // JAL
            case 0x001dac54u: /* nop */ break; // NOP
            case 0x001dac58u: if (cpu.gpr[16] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac78u; break; // BEQ
            case 0x001dac5cu: /* nop */ break; // NOP
            case 0x001dac60u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001dac64u: cpu.set_reg(31, 0x001dac6cu); dispatch_func(cpu, hle, 0x001dae90u); /* JAL */ break; // JAL
            case 0x001dac68u: /* nop */ break; // NOP
            case 0x001dac6cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dac70u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dac7cu; break; // BEQ
            case 0x001dac74u: /* nop */ break; // NOP
            case 0x001dac78u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001da8f0u || pending_tgt >= 0x001dac7cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dac90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dac90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dac90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dac94u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dac98u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dac9cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (6))); break; // LBU
            case 0x001daca0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001daca4u: cpu.set_reg(2, cpu.gpr[2] & 0x0044u); break; // ANDI
            case 0x001daca8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dacfcu; break; // BEQ
            case 0x001dacacu: /* nop */ break; // NOP
            case 0x001dacb0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dacb4u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (41)))); break; // LB
            case 0x001dacb8u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dacbcu: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001dacc0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dacc4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (40))); break; // LBU
            case 0x001dacc8u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dacccu: cpu.set_reg(1, cpu.gpr[3] < cpu.gpr[2] ? 1 : 0); break; // SLT
            case 0x001dacd0u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dae00u; break; // BEQ
            case 0x001dacd4u: /* nop */ break; // NOP
            case 0x001dacd8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dacdcu: cpu.set_reg(31, 0x001dace4u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001dace0u: /* nop */ break; // NOP
            case 0x001dace4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dace8u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (41)))); break; // LB
            case 0x001dacecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001dacf0u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (41), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001dacf4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dae00u; break; // BEQ
            case 0x001dacf8u: /* nop */ break; // NOP
            case 0x001dacfcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dad00u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (6))); break; // LBU
            case 0x001dad04u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dad08u: cpu.set_reg(2, cpu.gpr[2] & 0x0088u); break; // ANDI
            case 0x001dad0cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dad50u; break; // BEQ
            case 0x001dad10u: /* nop */ break; // NOP
            case 0x001dad14u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dad18u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (41)))); break; // LB
            case 0x001dad1cu: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dad20u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001dad24u: if (cpu.gpr[2] <= 0) branch_pending = true; branch_target = 0x001dae00u; break; // BLEZ
            case 0x001dad28u: /* nop */ break; // NOP
            case 0x001dad2cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dad30u: cpu.set_reg(31, 0x001dad38u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001dad34u: /* nop */ break; // NOP
            case 0x001dad38u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dad3cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (41)))); break; // LB
            case 0x001dad40u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-1))); break; // ADDIU
            case 0x001dad44u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (41), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001dad48u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dae00u; break; // BEQ
            case 0x001dad4cu: /* nop */ break; // NOP
            case 0x001dad50u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dad54u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (6))); break; // LBU
            case 0x001dad58u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dad5cu: cpu.set_reg(2, cpu.gpr[2] & 0x0011u); break; // ANDI
            case 0x001dad60u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dadb4u; break; // BEQ
            case 0x001dad64u: /* nop */ break; // NOP
            case 0x001dad68u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dad6cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (41)))); break; // LB
            case 0x001dad70u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dad74u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001dad78u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dad7cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (40))); break; // LBU
            case 0x001dad80u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dad84u: cpu.set_reg(1, cpu.gpr[3] < cpu.gpr[2] ? 1 : 0); break; // SLT
            case 0x001dad88u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dae00u; break; // BEQ
            case 0x001dad8cu: /* nop */ break; // NOP
            case 0x001dad90u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dad94u: cpu.set_reg(31, 0x001dad9cu); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001dad98u: /* nop */ break; // NOP
            case 0x001dad9cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dada0u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (41)))); break; // LB
            case 0x001dada4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (10))); break; // ADDIU
            case 0x001dada8u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (41), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001dadacu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dae00u; break; // BEQ
            case 0x001dadb0u: /* nop */ break; // NOP
            case 0x001dadb4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dadb8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (6))); break; // LBU
            case 0x001dadbcu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dadc0u: cpu.set_reg(2, cpu.gpr[2] & 0x0022u); break; // ANDI
            case 0x001dadc4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dae00u; break; // BEQ
            case 0x001dadc8u: /* nop */ break; // NOP
            case 0x001dadccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dadd0u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (41)))); break; // LB
            case 0x001dadd4u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001dadd8u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001daddcu: if (cpu.gpr[2] <= 0) branch_pending = true; branch_target = 0x001dae00u; break; // BLEZ
            case 0x001dade0u: /* nop */ break; // NOP
            case 0x001dade4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dade8u: cpu.set_reg(31, 0x001dadf0u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001dadecu: /* nop */ break; // NOP
            case 0x001dadf0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dadf4u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (41)))); break; // LB
            case 0x001dadf8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-10))); break; // ADDIU
            case 0x001dadfcu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (41), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001dae00u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dae04u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (41)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dac90u || pending_tgt >= 0x001dae08u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dae90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dae90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dae90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dae90u || pending_tgt >= 0x001dae94u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001db200(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001db200u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001db200u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001db204u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001db208u: cpu.set_reg(31, 0x001db210u); dispatch_func(cpu, hle, 0x001df5e0u); /* JAL */ break; // JAL
            case 0x001db20cu: /* nop */ break; // NOP
            case 0x001db210u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001db25cu; break; // BEQ
            case 0x001db214u: /* nop */ break; // NOP
            case 0x001db218u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001db21cu: cpu.set_reg(31, 0x001db224u); dispatch_func(cpu, hle, 0x001532e0u); /* JAL */ break; // JAL
            case 0x001db220u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001db200u || pending_tgt >= 0x001db224u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001db270(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001db270u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001db270u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001db270u || pending_tgt >= 0x001db274u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001db4b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001db4b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001db4b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001db4b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001db4b8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001db4bcu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001db4b0u || pending_tgt >= 0x001db4c0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001db690(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001db690u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001db690u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001db694u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001db690u || pending_tgt >= 0x001db698u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001db900(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001db900u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001db900u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001db904u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001db908u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001db90cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001db900u || pending_tgt >= 0x001db910u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dbb00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dbb00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dbb00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-144))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dbb00u || pending_tgt >= 0x001dbb04u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dbc70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dbc70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dbc70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001dbc74u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dbc78u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dbc7cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001dbc80u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dbc84u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (8)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dbc70u || pending_tgt >= 0x001dbc88u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dbd60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dbd60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dbd60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dbd64u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (0), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dbd68u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (8), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dbd6cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (0))); break; // LBU
            case 0x001dbd70u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbd74u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001dbd78u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dbd7cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dbd80u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[29]) + (8)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dbd60u || pending_tgt >= 0x001dbd84u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dbda0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dbda0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dbda0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dbda4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dbda8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dbdacu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dbdb0u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[6])); break; // SB
            case 0x001dbdb4u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dbdb8u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001dbdbcu: cpu.set_reg(31, 0x001dbdc4u); dispatch_func(cpu, hle, 0x001dbdf0u); /* JAL */ break; // JAL
            case 0x001dbdc0u: /* nop */ break; // NOP
            case 0x001dbdc4u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dbdc8u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001dbdccu: cpu.set_reg(6, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001dbdd0u: cpu.set_reg(31, 0x001dbdd8u); dispatch_func(cpu, hle, 0x001dbed0u); /* JAL */ break; // JAL
            case 0x001dbdd4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dbda0u || pending_tgt >= 0x001dbdd8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dbdf0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dbdf0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dbdf0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001dbdf4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dbdf8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dbdfcu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dbe00u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dbe04u: cpu.set_reg(4, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001dbe08u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001dbe0cu: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001dbeb8u; break; // BEQ
            case 0x001dbe10u: /* nop */ break; // NOP
            case 0x001dbe14u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001dbe18u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbe1cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (13))); break; // ADDIU
            case 0x001dbe20u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dbe24u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (10))); break; // LHU
            case 0x001dbe28u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dbe2cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001dbe30u: cpu.set_reg(5, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dbe34u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dbe38u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (8))); break; // LHU
            case 0x001dbe3cu: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dbe40u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001dbe44u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbe48u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001dbe4cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (13))); break; // ADDIU
            case 0x001dbe50u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001dbe54u: cpu.set_reg(6, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dbe58u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dbe5cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (12)))); break; // LW
            case 0x001dbe60u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (84))); break; // ADDIU
            case 0x001dbe64u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001dbe68u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbe6cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001dbe70u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dbe74u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 12)); break; // SLL
            case 0x001dbe78u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001dbe7cu: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001dbe80u: cpu.set_reg(31, 0x001dbe88u); dispatch_func(cpu, hle, 0x00159ce0u); /* JAL */ break; // JAL
            case 0x001dbe84u: /* nop */ break; // NOP
            case 0x001dbe88u: cpu.set_reg(2, int32_t(0x42800000u)); break; // LUI
            case 0x001dbe8cu: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dbe90u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dbe94u: cpu.set_reg(31, 0x001dbe9cu); dispatch_func(cpu, hle, 0x001dfce0u); /* JAL */ break; // JAL
            case 0x001dbe98u: /* nop */ break; // NOP
            case 0x001dbe9cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dbea0u: cpu.set_reg(5, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbea4u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001dbea8u: cpu.fpr[12] = cpu.fpr[0]; break; // MOV.S
            case 0x001dbeacu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dbeb0u: cpu.set_reg(31, 0x001dbeb8u); dispatch_func(cpu, hle, 0x0015a290u); /* JAL */ break; // JAL
            case 0x001dbeb4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dbdf0u || pending_tgt >= 0x001dbeb8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dbed0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dbed0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dbed0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dbed4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dbed8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dbedcu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dbee0u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[6])); break; // SB
            case 0x001dbee4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001dbee8u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbeecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001dbef0u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001dbf0cu; break; // BEQ
            case 0x001dbef4u: /* nop */ break; // NOP
            case 0x001dbef8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001dbefcu: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbf00u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001dbf04u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001dbf24u; break; // BNE
            case 0x001dbf08u: /* nop */ break; // NOP
            case 0x001dbf0cu: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dbf10u: cpu.set_reg(31, 0x001dbf18u); dispatch_func(cpu, hle, 0x0015ab30u); /* JAL */ break; // JAL
            case 0x001dbf14u: /* nop */ break; // NOP
            case 0x001dbf18u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001dbf1cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dbfacu; break; // BEQ
            case 0x001dbf20u: /* nop */ break; // NOP
            case 0x001dbf24u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001dbf28u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbf2cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001dbf30u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001dbf34u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18736))); break; // ADDIU
            case 0x001dbf38u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dbf3cu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (0)))); break; // LH
            case 0x001dbf40u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dbf44u: /* nop */ break; // NOP
            case 0x001dbf48u: cpu.fpr[12] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001dbf4cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001dbf50u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dbf54u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001dbf58u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001dbf5cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18736))); break; // ADDIU
            case 0x001dbf60u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dbf64u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (2)))); break; // LH
            case 0x001dbf68u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dbf6cu: /* nop */ break; // NOP
            case 0x001dbf70u: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001dbf74u: cpu.set_reg(2, int32_t(0xc1900000u)); break; // LUI
            case 0x001dbf78u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dbf7cu: /* nop */ break; // NOP
            case 0x001dbf80u: cpu.fpr[13] = cpu.fpr[0] + cpu.fpr[1]; break; // ADD.S
            case 0x001dbf84u: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001dbf88u: cpu.set_reg(2, cpu.gpr[2] | 0x6180u); break; // ORI
            case 0x001dbf8cu: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dbf90u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dbf94u: cpu.set_reg(31, 0x001dbf9cu); dispatch_func(cpu, hle, 0x0015a0e0u); /* JAL */ break; // JAL
            case 0x001dbf98u: /* nop */ break; // NOP
            case 0x001dbf9cu: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dbfa0u: cpu.set_reg(31, 0x001dbfa8u); dispatch_func(cpu, hle, 0x0015aab0u); /* JAL */ break; // JAL
            case 0x001dbfa4u: /* nop */ break; // NOP
            case 0x001dbfa8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dbed0u || pending_tgt >= 0x001dbfacu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dbfc0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dbfc0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dbfc0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dbfc0u || pending_tgt >= 0x001dbfc4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dc230(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dc230u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dc230u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dc230u || pending_tgt >= 0x001dc234u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dc400(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dc400u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dc400u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dc404u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001dc408u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dc40cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dc410u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dc414u: cpu.set_reg(4, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (8)))); break; // LB
            case 0x001dc418u: cpu.set_reg(5, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (9)))); break; // LB
            case 0x001dc41cu: cpu.set_reg(31, 0x001dc424u); dispatch_func(cpu, hle, 0x001dc5e0u); /* JAL */ break; // JAL
            case 0x001dc420u: /* nop */ break; // NOP
            case 0x001dc424u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dc428u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001dc42cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001dc430u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001dc434u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18736))); break; // ADDIU
            case 0x001dc438u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dc43cu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (0)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dc400u || pending_tgt >= 0x001dc440u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dc4d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dc4d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dc4d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001dc4d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001dc4d8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dc4dcu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (56), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dc4e0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001dc4e4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dc4e8u: cpu.set_reg(31, 0x001dc4f0u); dispatch_func(cpu, hle, 0x001de160u); /* JAL */ break; // JAL
            case 0x001dc4ecu: /* nop */ break; // NOP
            case 0x001dc4f0u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (56))); break; // LBU
            case 0x001dc4f4u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001dc4f8u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dc5c0u; break; // BEQ
            case 0x001dc4fcu: /* nop */ break; // NOP
            case 0x001dc500u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dc504u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dc508u: cpu.set_reg(4, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (5)))); break; // LB
            case 0x001dc50cu: cpu.set_reg(5, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (10)))); break; // LB
            case 0x001dc510u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[29]) + (44))); break; // ADDIU
            case 0x001dc514u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[29]) + (40))); break; // ADDIU
            case 0x001dc518u: cpu.set_reg(31, 0x001dc520u); dispatch_func(cpu, hle, 0x001dc230u); /* JAL */ break; // JAL
            case 0x001dc51cu: /* nop */ break; // NOP
            case 0x001dc520u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dc524u: cpu.set_reg(4, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001dc528u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001dc52cu: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001dc5c0u; break; // BEQ
            case 0x001dc530u: /* nop */ break; // NOP
            case 0x001dc534u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001dc538u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001dc53cu: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001dc540u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18736))); break; // ADDIU
            case 0x001dc544u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dc548u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (0)))); break; // LH
            case 0x001dc54cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dc550u: /* nop */ break; // NOP
            case 0x001dc554u: cpu.fpr[12] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001dc558u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001dc55cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001dc560u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001dc564u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18736))); break; // ADDIU
            case 0x001dc568u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dc56cu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (2)))); break; // LH
            case 0x001dc570u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dc574u: /* nop */ break; // NOP
            case 0x001dc578u: cpu.fpr[13] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001dc57cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dc580u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (6))); break; // LHU
            case 0x001dc584u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dc588u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (3))); break; // ADDIU
            case 0x001dc58cu: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dc590u: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001dc594u: cpu.set_reg(2, cpu.gpr[2] | 0x7180u); break; // ORI
            case 0x001dc598u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dc59cu: cpu.set_reg(31, 0x001dc5a4u); dispatch_func(cpu, hle, 0x0015c040u); /* JAL */ break; // JAL
            case 0x001dc5a0u: /* nop */ break; // NOP
            case 0x001dc5a4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dc5a8u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (6))); break; // LHU
            case 0x001dc5acu: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dc5b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (3))); break; // ADDIU
            case 0x001dc5b4u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dc5b8u: cpu.set_reg(31, 0x001dc5c0u); dispatch_func(cpu, hle, 0x0015bf20u); /* JAL */ break; // JAL
            case 0x001dc5bcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dc4d0u || pending_tgt >= 0x001dc5c0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dc5e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dc5e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dc5e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dc5e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 17); break; // SQ
            case 0x001dc5e8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dc5ecu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dc5f0u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dc5f4u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[29]) + (32)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dc5e0u || pending_tgt >= 0x001dc5f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dc690(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dc690u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dc690u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001dc694u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001dc698u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dc69cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (48), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dc6a0u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (56), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dc6a4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dc690u || pending_tgt >= 0x001dc6a8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dc740(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dc740u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dc740u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dc744u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001dc748u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dc74cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dc750u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dc754u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001dc758u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dc75cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29956)))); break; // LW
            case 0x001dc760u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dc764u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (12)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dc740u || pending_tgt >= 0x001dc768u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dc7d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dc7d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dc7d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dc7d0u || pending_tgt >= 0x001dc7d4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dcb80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dcb80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dcb80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001dcb84u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001dcb88u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dcb80u || pending_tgt >= 0x001dcb8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dcf30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dcf30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dcf30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dcf34u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dcf38u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001dcf3cu: cpu.set_reg(31, 0x001dcf44u); dispatch_func(cpu, hle, 0x0015d1f0u); /* JAL */ break; // JAL
            case 0x001dcf40u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dcf30u || pending_tgt >= 0x001dcf44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dd180(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dd180u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dd180u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dd184u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001dd188u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dd18cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30384))); break; // LBU
            case 0x001dd190u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd194u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001dd198u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001dd1acu; break; // BEQ
            case 0x001dd19cu: /* nop */ break; // NOP
            case 0x001dd1a0u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001dd1a4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dd314u; break; // BEQ
            case 0x001dd1a8u: /* nop */ break; // NOP
            case 0x001dd1acu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29952))); break; // LBU
            case 0x001dd1b0u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd1b4u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29952))); break; // LBU
            case 0x001dd1b8u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (47))); break; // ADDIU
            case 0x001dd1bcu: cpu.set_reg(31, 0x001dd1c4u); dispatch_func(cpu, hle, 0x001dd8e0u); /* JAL */ break; // JAL
            case 0x001dd1c0u: /* nop */ break; // NOP
            case 0x001dd1c4u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001dd1e0u; break; // BNE
            case 0x001dd1c8u: /* nop */ break; // NOP
            case 0x001dd1ccu: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29952))); break; // LBU
            case 0x001dd1d0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (47))); break; // ADDIU
            case 0x001dd1d4u: cpu.set_reg(31, 0x001dd1dcu); dispatch_func(cpu, hle, 0x001dd6a0u); /* JAL */ break; // JAL
            case 0x001dd1d8u: /* nop */ break; // NOP
            case 0x001dd1dcu: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd1e0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (47))); break; // LBU
            case 0x001dd1e4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd1e8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001dd1ecu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001dd200u; break; // BNE
            case 0x001dd1f0u: /* nop */ break; // NOP
            case 0x001dd1f4u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001dd1f8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dd314u; break; // BEQ
            case 0x001dd1fcu: /* nop */ break; // NOP
            case 0x001dd200u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-29952), uint8_t(cpu.gpr[16])); break; // SB
            case 0x001dd204u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (6))); break; // ADDIU
            case 0x001dd208u: cpu.write_u16(uint32_t(cpu.gpr[28]) + (-30624), uint16_t(cpu.gpr[2])); break; // SH
            case 0x001dd20cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001dd210u: cpu.set_reg(31, 0x001dd218u); dispatch_func(cpu, hle, 0x00126650u); /* JAL */ break; // JAL
            case 0x001dd214u: /* nop */ break; // NOP
            case 0x001dd218u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001dd21cu: cpu.set_reg(31, 0x001dd224u); dispatch_func(cpu, hle, 0x001266a0u); /* JAL */ break; // JAL
            case 0x001dd220u: /* nop */ break; // NOP
            case 0x001dd224u: cpu.set_reg(31, 0x001dd22cu); dispatch_func(cpu, hle, 0x00161310u); /* JAL */ break; // JAL
            case 0x001dd228u: /* nop */ break; // NOP
            case 0x001dd22cu: cpu.set_reg(31, 0x001dd234u); dispatch_func(cpu, hle, 0x00166ab0u); /* JAL */ break; // JAL
            case 0x001dd230u: /* nop */ break; // NOP
            case 0x001dd234u: cpu.set_reg(2, int32_t(0x00ff0000u)); break; // LUI
            case 0x001dd238u: cpu.set_reg(5, cpu.gpr[2] | 0xa000u); break; // ORI
            case 0x001dd23cu: cpu.set_reg(2, int32_t(0x00a10000u)); break; // LUI
            case 0x001dd240u: cpu.set_reg(6, cpu.gpr[2] | 0x7000u); break; // ORI
            case 0x001dd244u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (102))); break; // ADDIU
            case 0x001dd248u: cpu.set_reg(31, 0x001dd250u); dispatch_func(cpu, hle, 0x001361f0u); /* JAL */ break; // JAL
            case 0x001dd24cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dd180u || pending_tgt >= 0x001dd250u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dd330(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dd330u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dd330u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dd330u || pending_tgt >= 0x001dd334u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dd640(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dd640u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dd640u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dd644u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dd648u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001dd64cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dd650u: cpu.set_reg(31, 0x001dd658u); dispatch_func(cpu, hle, 0x001de930u); /* JAL */ break; // JAL
            case 0x001dd654u: /* nop */ break; // NOP
            case 0x001dd658u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (271))); break; // ADDIU
            case 0x001dd65cu: cpu.set_reg(31, 0x001dd664u); dispatch_func(cpu, hle, 0x0015bfb0u); /* JAL */ break; // JAL
            case 0x001dd660u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dd640u || pending_tgt >= 0x001dd664u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dd6a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dd6a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dd6a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001dd6a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001dd6a8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dd6a0u || pending_tgt >= 0x001dd6acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dd7b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dd7b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dd7b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001dd7b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001dd7b8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dd7b0u || pending_tgt >= 0x001dd7bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dd8e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dd8e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dd8e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dd8e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001dd8e8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dd8ecu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dd8f0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001dd8f4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001dd8f8u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd8fcu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001dd900u: cpu.set_reg(31, 0x001dd908u); dispatch_func(cpu, hle, 0x001df930u); /* JAL */ break; // JAL
            case 0x001dd904u: /* nop */ break; // NOP
            case 0x001dd908u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd90cu: cpu.set_reg(2, cpu.gpr[16] < cpu.gpr[2] ? 1 : 0); break; // SLT
            case 0x001dd910u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001dd924u; break; // BNE
            case 0x001dd914u: /* nop */ break; // NOP
            case 0x001dd918u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001dd91cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dd998u; break; // BEQ
            case 0x001dd920u: /* nop */ break; // NOP
            case 0x001dd924u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001dd928u: cpu.set_reg(31, 0x001dd930u); dispatch_func(cpu, hle, 0x001df900u); /* JAL */ break; // JAL
            case 0x001dd92cu: /* nop */ break; // NOP
            case 0x001dd930u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001dd934u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001dd938u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dd93cu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001dd940u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dd944u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001dd948u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dd94cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001dd950u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd954u: cpu.set_reg(1, cpu.gpr[2] < (81) ? 1 : 0); break; // SLTI
            case 0x001dd958u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dd988u; break; // BEQ
            case 0x001dd95cu: /* nop */ break; // NOP
            case 0x001dd960u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dd964u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001dd968u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd96cu: cpu.set_reg(2, int32_t(0x00860000u)); break; // LUI
            case 0x001dd970u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-23904))); break; // ADDIU
            case 0x001dd974u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dd978u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001dd97cu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dd980u: if (cpu.gpr[2] > 0) branch_pending = true; branch_target = 0x001dd994u; break; // BGTZ
            case 0x001dd984u: /* nop */ break; // NOP
            case 0x001dd988u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001dd98cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dd998u; break; // BEQ
            case 0x001dd990u: /* nop */ break; // NOP
            case 0x001dd994u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dd8e0u || pending_tgt >= 0x001dd998u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dd9b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dd9b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dd9b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001dd9b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001dd9b8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dd9bcu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (56), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dd9c0u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (56))); break; // LBU
            case 0x001dd9c4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[29]) + (47))); break; // ADDIU
            case 0x001dd9c8u: cpu.set_reg(31, 0x001dd9d0u); dispatch_func(cpu, hle, 0x001dd8e0u); /* JAL */ break; // JAL
            case 0x001dd9ccu: /* nop */ break; // NOP
            case 0x001dd9d0u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001dd9f8u; break; // BNE
            case 0x001dd9d4u: /* nop */ break; // NOP
            case 0x001dd9d8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001dd9dcu: cpu.set_reg(31, 0x001dd9e4u); dispatch_func(cpu, hle, 0x0015ab30u); /* JAL */ break; // JAL
            case 0x001dd9e0u: /* nop */ break; // NOP
            case 0x001dd9e4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dd9e8u: cpu.set_reg(31, 0x001dd9f0u); dispatch_func(cpu, hle, 0x0015ab30u); /* JAL */ break; // JAL
            case 0x001dd9ecu: /* nop */ break; // NOP
            case 0x001dd9f0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001ddb0cu; break; // BEQ
            case 0x001dd9f4u: /* nop */ break; // NOP
            case 0x001dd9f8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001dd9fcu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda00u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda04u: cpu.set_reg(31, 0x001dda0cu); dispatch_func(cpu, hle, 0x0015ab30u); /* JAL */ break; // JAL
            case 0x001dda08u: /* nop */ break; // NOP
            case 0x001dda0cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001dda10u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda14u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001dda18u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dda1cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 12)); break; // SLL
            case 0x001dda20u: cpu.set_reg(2, int32_t(0x01ad0000u)); break; // LUI
            case 0x001dda24u: cpu.set_reg(2, cpu.gpr[2] | 0x5000u); break; // ORI
            case 0x001dda28u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001dda2cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001dda30u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda34u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda38u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001dda3cu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda40u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (814))); break; // ADDIU
            case 0x001dda44u: cpu.set_reg(5, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dda48u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001dda4cu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda50u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001dda54u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (3390))); break; // ADDIU
            case 0x001dda58u: cpu.set_reg(6, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dda5cu: cpu.mmi_paddub(7, 16, 0); break; // PADDUB
            case 0x001dda60u: cpu.set_reg(31, 0x001dda68u); dispatch_func(cpu, hle, 0x00159ce0u); /* JAL */ break; // JAL
            case 0x001dda64u: /* nop */ break; // NOP
            case 0x001dda68u: cpu.set_reg(2, int32_t(0x42b00000u)); break; // LUI
            case 0x001dda6cu: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dda70u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (47))); break; // LBU
            case 0x001dda74u: cpu.set_reg(31, 0x001dda7cu); dispatch_func(cpu, hle, 0x001dfce0u); /* JAL */ break; // JAL
            case 0x001dda78u: /* nop */ break; // NOP
            case 0x001dda7cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001dda80u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda84u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda88u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (47))); break; // LBU
            case 0x001dda8cu: cpu.set_reg(5, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dda90u: cpu.fpr[12] = cpu.fpr[0]; break; // MOV.S
            case 0x001dda94u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dda98u: cpu.set_reg(31, 0x001ddaa0u); dispatch_func(cpu, hle, 0x0015a290u); /* JAL */ break; // JAL
            case 0x001dda9cu: /* nop */ break; // NOP
            case 0x001ddaa0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001ddaa4u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001ddaa8u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001ddaacu: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001ddab0u: cpu.set_reg(2, int32_t(0x43040000u)); break; // LUI
            case 0x001ddab4u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001ddab8u: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001ddabcu: cpu.set_reg(2, cpu.gpr[2] | 0x4000u); break; // ORI
            case 0x001ddac0u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001ddac4u: cpu.set_reg(31, 0x001ddaccu); dispatch_func(cpu, hle, 0x0015a0e0u); /* JAL */ break; // JAL
            case 0x001ddac8u: /* nop */ break; // NOP
            case 0x001ddaccu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001ddad0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001ddad4u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001ddad8u: cpu.set_reg(31, 0x001ddae0u); dispatch_func(cpu, hle, 0x0015aab0u); /* JAL */ break; // JAL
            case 0x001ddadcu: /* nop */ break; // NOP
            case 0x001ddae0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001ddae4u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001ddae8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001ddaecu: cpu.set_reg(2, cpu.gpr[2] & 0x0001u); break; // ANDI
            case 0x001ddaf0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001ddaf4u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-29948), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001ddaf8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-29948))); break; // LBU
            case 0x001ddafcu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001ddb00u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001ddb04u: cpu.set_reg(31, 0x001ddb0cu); dispatch_func(cpu, hle, 0x0015ab30u); /* JAL */ break; // JAL
            case 0x001ddb08u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dd9b0u || pending_tgt >= 0x001ddb0cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001ddb20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001ddb20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001ddb20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001ddb20u || pending_tgt >= 0x001ddb24u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001ddc20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001ddc20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001ddc20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-240))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001ddc20u || pending_tgt >= 0x001ddc24u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001ddec0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001ddec0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001ddec0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001ddec0u || pending_tgt >= 0x001ddec4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001ddff0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001ddff0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001ddff0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001ddff0u || pending_tgt >= 0x001ddff4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de0b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de0b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de0b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001de0b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001de0b8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001de0bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de0c0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (1))); break; // LBU
            case 0x001de0c4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001de0c8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001de0ccu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (6))); break; // LHU
            case 0x001de0d0u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de0d4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001de0d8u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de0dcu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de0e0u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de0e4u: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de0e8u: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de0ecu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de0f0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de0f4u: cpu.set_reg(5, cpu.read_u16(uint32_t(cpu.gpr[5]) + (32))); break; // LHU
            case 0x001de0f8u: cpu.set_reg(6, cpu.read_u16(uint32_t(cpu.gpr[6]) + (34))); break; // LHU
            case 0x001de0fcu: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[8]) + (16)); break; // LWC1
            case 0x001de100u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[7]) + (20)); break; // LWC1
            case 0x001de104u: cpu.fpr[14] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (24)); break; // LWC1
            case 0x001de108u: cpu.fpr[15] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (28)); break; // LWC1
            case 0x001de10cu: cpu.set_reg(31, 0x001de114u); dispatch_func(cpu, hle, 0x0015ae30u); /* JAL */ break; // JAL
            case 0x001de110u: /* nop */ break; // NOP
            case 0x001de114u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de118u: cpu.set_reg(31, 0x001de120u); dispatch_func(cpu, hle, 0x001de9e0u); /* JAL */ break; // JAL
            case 0x001de11cu: /* nop */ break; // NOP
            case 0x001de120u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001de124u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (1))); break; // LBU
            case 0x001de128u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001de12cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001de130u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (6))); break; // LHU
            case 0x001de134u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de138u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001de13cu: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de140u: cpu.set_reg(31, 0x001de148u); dispatch_func(cpu, hle, 0x0015bf20u); /* JAL */ break; // JAL
            case 0x001de144u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de0b0u || pending_tgt >= 0x001de148u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de160(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de160u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de160u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001de164u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001de168u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001de16cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (32), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de170u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001de174u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001de178u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001de1c0u; break; // BEQ
            case 0x001de17cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de160u || pending_tgt >= 0x001de180u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de200(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de200u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de200u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001de204u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001de208u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001de20cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (32), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de210u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001de214u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001de218u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001de260u; break; // BEQ
            case 0x001de21cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de200u || pending_tgt >= 0x001de220u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de2a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de2a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de2a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001de2a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001de2a8u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de2acu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001de2b0u: cpu.set_reg(4, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (16)))); break; // LH
            case 0x001de2b4u: cpu.set_reg(5, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (24)))); break; // LH
            case 0x001de2b8u: cpu.set_reg(31, 0x001de2c0u); dispatch_func(cpu, hle, 0x001de200u); /* JAL */ break; // JAL
            case 0x001de2bcu: /* nop */ break; // NOP
            case 0x001de2c0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001de2c4u: cpu.set_reg(31, 0x001de2ccu); dispatch_func(cpu, hle, 0x0015eca0u); /* JAL */ break; // JAL
            case 0x001de2c8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de2a0u || pending_tgt >= 0x001de2ccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de310(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de310u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de310u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-128))); break; // ADDIU
            case 0x001de314u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001de318u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001de31cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (112), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de320u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (120), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001de324u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (112))); break; // LHU
            case 0x001de328u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de32cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001de330u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de334u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001de338u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de33cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001de340u: cpu.set_reg(2, int32_t(0x00810000u)); break; // LUI
            case 0x001de344u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-9024))); break; // ADDIU
            case 0x001de348u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de34cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (208)); break; // LWC1
            case 0x001de350u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (32), cpu.fpr[0]); break; // SWC1
            case 0x001de354u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (112))); break; // LHU
            case 0x001de358u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de35cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001de360u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de364u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001de368u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de36cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001de370u: cpu.set_reg(2, int32_t(0x00810000u)); break; // LUI
            case 0x001de374u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-9024))); break; // ADDIU
            case 0x001de378u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de37cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (212)); break; // LWC1
            case 0x001de380u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (36), cpu.fpr[0]); break; // SWC1
            case 0x001de384u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (112))); break; // LHU
            case 0x001de388u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de38cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001de390u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de394u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001de398u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de39cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001de3a0u: cpu.set_reg(2, int32_t(0x00810000u)); break; // LUI
            case 0x001de3a4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-9024))); break; // ADDIU
            case 0x001de3a8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de3acu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (240)); break; // LWC1
            case 0x001de3b0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (48), cpu.fpr[0]); break; // SWC1
            case 0x001de3b4u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (112))); break; // LHU
            case 0x001de3b8u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de3bcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001de3c0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de3c4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001de3c8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de3ccu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001de3d0u: cpu.set_reg(2, int32_t(0x00810000u)); break; // LUI
            case 0x001de3d4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-9024))); break; // ADDIU
            case 0x001de3d8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de3dcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (244)); break; // LWC1
            case 0x001de3e0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (52), cpu.fpr[0]); break; // SWC1
            case 0x001de3e4u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (112))); break; // LHU
            case 0x001de3e8u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de3ecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001de3f0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de3f4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001de3f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de3fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001de400u: cpu.set_reg(2, int32_t(0x00810000u)); break; // LUI
            case 0x001de404u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-9024))); break; // ADDIU
            case 0x001de408u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de40cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (256)); break; // LWC1
            case 0x001de410u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (64), cpu.fpr[0]); break; // SWC1
            case 0x001de414u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (112))); break; // LHU
            case 0x001de418u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de41cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001de420u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de424u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001de428u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de42cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001de430u: cpu.set_reg(2, int32_t(0x00810000u)); break; // LUI
            case 0x001de434u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-9024))); break; // ADDIU
            case 0x001de438u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de43cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (260)); break; // LWC1
            case 0x001de440u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (68), cpu.fpr[0]); break; // SWC1
            case 0x001de444u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (112))); break; // LHU
            case 0x001de448u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de44cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001de450u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de454u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001de458u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de45cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001de460u: cpu.set_reg(2, int32_t(0x00810000u)); break; // LUI
            case 0x001de464u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-9024))); break; // ADDIU
            case 0x001de468u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de46cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (224)); break; // LWC1
            case 0x001de470u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (80), cpu.fpr[0]); break; // SWC1
            case 0x001de474u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[29]) + (112))); break; // LHU
            case 0x001de478u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001de47cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 3)); break; // SLL
            case 0x001de480u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de484u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 1)); break; // SLL
            case 0x001de488u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de48cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 4)); break; // SLL
            case 0x001de490u: cpu.set_reg(2, int32_t(0x00810000u)); break; // LUI
            case 0x001de494u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-9024))); break; // ADDIU
            case 0x001de498u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001de49cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (228)); break; // LWC1
            case 0x001de4a0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (84), cpu.fpr[0]); break; // SWC1
            case 0x001de4a4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (120))); break; // LBU
            case 0x001de4a8u: cpu.set_reg(2, cpu.gpr[2] & 0x0003u); break; // ANDI
            case 0x001de4acu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (120), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001de4b0u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001de4b4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001de530u; break; // BEQ
            case 0x001de4b8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de310u || pending_tgt >= 0x001de4bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de580(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de580u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de580u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001de584u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001de588u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de58cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001de590u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001de594u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001de5bcu; break; // BEQ
            case 0x001de598u: /* nop */ break; // NOP
            case 0x001de59cu: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (16))); break; // LHU
            case 0x001de5a0u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001de5a4u: cpu.set_reg(31, 0x001de5acu); dispatch_func(cpu, hle, 0x001227f0u); /* JAL */ break; // JAL
            case 0x001de5a8u: /* nop */ break; // NOP
            case 0x001de5acu: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (16))); break; // LHU
            case 0x001de5b0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001de5b4u: cpu.set_reg(31, 0x001de5bcu); dispatch_func(cpu, hle, 0x00123780u); /* JAL */ break; // JAL
            case 0x001de5b8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de580u || pending_tgt >= 0x001de5bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de5d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de5d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de5d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001de5d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001de5d8u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de5dcu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001de5e0u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (32), uint16_t(cpu.gpr[6])); break; // SH
            case 0x001de5e4u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[7])); break; // SH
            case 0x001de5e8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (48), uint32_t(cpu.gpr[8])); break; // SW
            case 0x001de5ecu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (56), uint32_t(cpu.gpr[9])); break; // SW
            case 0x001de5f0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (64), uint32_t(cpu.gpr[10])); break; // SW
            case 0x001de5f4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (72), uint32_t(cpu.gpr[11])); break; // SW
            case 0x001de5f8u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (80), cpu.fpr[12]); break; // SWC1
            case 0x001de5fcu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (88), cpu.fpr[13]); break; // SWC1
            case 0x001de600u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (96), cpu.fpr[14]); break; // SWC1
            case 0x001de604u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (104), cpu.fpr[15]); break; // SWC1
            case 0x001de608u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (16))); break; // LHU
            case 0x001de60cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001de610u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001de614u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (80)); break; // LWC1
            case 0x001de618u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (88)); break; // LWC1
            case 0x001de61cu: cpu.fpr[14] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (96)); break; // LWC1
            case 0x001de620u: cpu.fpr[15] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (104)); break; // LWC1
            case 0x001de624u: cpu.set_reg(31, 0x001de62cu); dispatch_func(cpu, hle, 0x0015ae30u); /* JAL */ break; // JAL
            case 0x001de628u: /* nop */ break; // NOP
            case 0x001de62cu: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (16))); break; // LHU
            case 0x001de630u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de634u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001de638u: cpu.set_reg(7, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (64)))); break; // LW
            case 0x001de63cu: cpu.set_reg(8, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (72)))); break; // LW
            case 0x001de640u: cpu.set_reg(31, 0x001de648u); dispatch_func(cpu, hle, 0x001de710u); /* JAL */ break; // JAL
            case 0x001de644u: /* nop */ break; // NOP
            case 0x001de648u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (16))); break; // LHU
            case 0x001de64cu: cpu.set_reg(5, cpu.read_u16(uint32_t(cpu.gpr[29]) + (40))); break; // LHU
            case 0x001de650u: cpu.set_reg(6, cpu.read_u16(uint32_t(cpu.gpr[29]) + (32))); break; // LHU
            case 0x001de654u: cpu.set_reg(7, cpu.read_u16(uint32_t(cpu.gpr[29]) + (24))); break; // LHU
            case 0x001de658u: cpu.set_reg(31, 0x001de660u); dispatch_func(cpu, hle, 0x0015bcd0u); /* JAL */ break; // JAL
            case 0x001de65cu: /* nop */ break; // NOP
            case 0x001de660u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (16))); break; // LHU
            case 0x001de664u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (120))); break; // LBU
            case 0x001de668u: cpu.set_reg(31, 0x001de670u); dispatch_func(cpu, hle, 0x0015c1d0u); /* JAL */ break; // JAL
            case 0x001de66cu: /* nop */ break; // NOP
            case 0x001de670u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (120))); break; // LBU
            case 0x001de674u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001de678u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (6))); break; // ADDIU
            case 0x001de67cu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001de6c4u; break; // BEQ
            case 0x001de680u: /* nop */ break; // NOP
            case 0x001de684u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x001de688u: cpu.set_fpr_bits(15, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001de68cu: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001de690u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001de694u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001de698u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (40))); break; // LHU
            case 0x001de69cu: cpu.set_reg(31, 0x001de6a4u); dispatch_func(cpu, hle, 0x00124510u); /* JAL */ break; // JAL
            case 0x001de6a0u: /* nop */ break; // NOP
            case 0x001de6a4u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001de6a8u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001de6acu: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001de6b0u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (40))); break; // LHU
            case 0x001de6b4u: cpu.set_reg(31, 0x001de6bcu); dispatch_func(cpu, hle, 0x00123f50u); /* JAL */ break; // JAL
            case 0x001de6b8u: /* nop */ break; // NOP
            case 0x001de6bcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001de6e8u; break; // BEQ
            case 0x001de6c0u: /* nop */ break; // NOP
            case 0x001de6c4u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (112)))); break; // LW
            case 0x001de6c8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (112)))); break; // LW
            case 0x001de6ccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (112)))); break; // LW
            case 0x001de6d0u: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (40))); break; // LHU
            case 0x001de6d4u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[5]) + (0)); break; // LWC1
            case 0x001de6d8u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de6dcu: cpu.fpr[14] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (8)); break; // LWC1
            case 0x001de6e0u: cpu.set_reg(31, 0x001de6e8u); dispatch_func(cpu, hle, 0x00123f50u); /* JAL */ break; // JAL
            case 0x001de6e4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de5d0u || pending_tgt >= 0x001de6e8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de710(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de710u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de710u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001de714u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001de718u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de71cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001de720u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001de724u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (48), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001de728u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (56), uint32_t(cpu.gpr[8])); break; // SW
            case 0x001de72cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (24))); break; // LHU
            case 0x001de730u: cpu.set_reg(4, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001de734u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001de738u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001de73cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x001de740u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001de744u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001de748u: cpu.set_reg(3, int32_t(0x00810000u)); break; // LUI
            case 0x001de74cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-9024))); break; // ADDIU
            case 0x001de750u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001de754u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001de758u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de75cu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (16), cpu.fpr[0]); break; // SWC1
            case 0x001de760u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001de764u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de768u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (20), cpu.fpr[0]); break; // SWC1
            case 0x001de76cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001de770u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001de774u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (24), cpu.fpr[0]); break; // SWC1
            case 0x001de778u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de77cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de780u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (32), cpu.fpr[0]); break; // SWC1
            case 0x001de784u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de788u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de78cu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (36), cpu.fpr[0]); break; // SWC1
            case 0x001de790u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de794u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001de798u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (40), cpu.fpr[0]); break; // SWC1
            case 0x001de79cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de7a0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de7a4u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (48), cpu.fpr[0]); break; // SWC1
            case 0x001de7a8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de7acu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de7b0u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (52), cpu.fpr[0]); break; // SWC1
            case 0x001de7b4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de7b8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001de7bcu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (56), cpu.fpr[0]); break; // SWC1
            case 0x001de7c0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001de7c4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de7c8u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (64), cpu.fpr[0]); break; // SWC1
            case 0x001de7ccu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001de7d0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de7d4u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (68), cpu.fpr[0]); break; // SWC1
            case 0x001de7d8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001de7dcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001de7e0u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (72), cpu.fpr[0]); break; // SWC1
            case 0x001de7e4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de7e8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de7ecu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (80), cpu.fpr[0]); break; // SWC1
            case 0x001de7f0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de7f4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de7f8u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (84), cpu.fpr[0]); break; // SWC1
            case 0x001de7fcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de800u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001de804u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (88), cpu.fpr[0]); break; // SWC1
            case 0x001de808u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de80cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de810u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (96), cpu.fpr[0]); break; // SWC1
            case 0x001de814u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de818u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de81cu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (100), cpu.fpr[0]); break; // SWC1
            case 0x001de820u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de824u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (8)); break; // LWC1
            case 0x001de828u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (104), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de710u || pending_tgt >= 0x001de82cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de840(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de840u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de840u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001de844u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001de848u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de84cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001de850u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001de854u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (48), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001de858u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (56), uint32_t(cpu.gpr[8])); break; // SW
            case 0x001de85cu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (24))); break; // LHU
            case 0x001de860u: cpu.set_reg(4, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001de864u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[4]) << 3)); break; // SLL
            case 0x001de868u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001de86cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x001de870u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001de874u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001de878u: cpu.set_reg(3, int32_t(0x00810000u)); break; // LUI
            case 0x001de87cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (-9024))); break; // ADDIU
            case 0x001de880u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001de884u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001de888u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de88cu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (208), cpu.fpr[0]); break; // SWC1
            case 0x001de890u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001de894u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de898u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (212), cpu.fpr[0]); break; // SWC1
            case 0x001de89cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de8a0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de8a4u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (224), cpu.fpr[0]); break; // SWC1
            case 0x001de8a8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de8acu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de8b0u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (228), cpu.fpr[0]); break; // SWC1
            case 0x001de8b4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de8b8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de8bcu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (240), cpu.fpr[0]); break; // SWC1
            case 0x001de8c0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de8c4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de8c8u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (244), cpu.fpr[0]); break; // SWC1
            case 0x001de8ccu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001de8d0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de8d4u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (256), cpu.fpr[0]); break; // SWC1
            case 0x001de8d8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001de8dcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de8e0u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (260), cpu.fpr[0]); break; // SWC1
            case 0x001de8e4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de8e8u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de8ecu: cpu.write_f32(uint32_t(cpu.gpr[16]) + (272), cpu.fpr[0]); break; // SWC1
            case 0x001de8f0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001de8f4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de8f8u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (276), cpu.fpr[0]); break; // SWC1
            case 0x001de8fcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de900u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001de904u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (288), cpu.fpr[0]); break; // SWC1
            case 0x001de908u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de90cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (4)); break; // LWC1
            case 0x001de910u: cpu.write_f32(uint32_t(cpu.gpr[16]) + (292), cpu.fpr[0]); break; // SWC1
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de840u || pending_tgt >= 0x001de914u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de930(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de930u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de930u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001de934u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001de938u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001de93cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (32), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001de940u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001de944u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001de948u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001de9a8u; break; // BEQ
            case 0x001de94cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de930u || pending_tgt >= 0x001de950u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001de9e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001de9e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001de9e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001de9e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001de9e8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001de9ecu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001de9f0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001de9f4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (3))); break; // LBU
            case 0x001de9f8u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001de9fcu: cpu.set_reg(2, cpu.gpr[2] & 0x0004u); break; // ANDI
            case 0x001dea00u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dea1cu; break; // BEQ
            case 0x001dea04u: /* nop */ break; // NOP
            case 0x001dea08u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dea0cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (2))); break; // LBU
            case 0x001dea10u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dea14u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dea38u; break; // BEQ
            case 0x001dea18u: /* nop */ break; // NOP
            case 0x001dea1cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dea20u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (2))); break; // LBU
            case 0x001dea24u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dea28u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dea2cu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (4))); break; // LHU
            case 0x001dea30u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dea34u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001dea38u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dea3cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (1))); break; // LBU
            case 0x001dea40u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dea44u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dea48u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (6))); break; // LHU
            case 0x001dea4cu: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dea50u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001dea54u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dea58u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dea5cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (1))); break; // LBU
            case 0x001dea60u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dea64u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dea68u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (10))); break; // LHU
            case 0x001dea6cu: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dea70u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001dea74u: cpu.set_reg(5, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dea78u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dea7cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (1))); break; // LBU
            case 0x001dea80u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dea84u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dea88u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (8))); break; // LHU
            case 0x001dea8cu: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dea90u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001dea94u: cpu.set_reg(6, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dea98u: cpu.set_reg(7, cpu.gpr[16] & 0xffffu); break; // ANDI
            case 0x001dea9cu: cpu.set_reg(31, 0x001deaa4u); dispatch_func(cpu, hle, 0x0015bcd0u); /* JAL */ break; // JAL
            case 0x001deaa0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001de9e0u || pending_tgt >= 0x001deaa4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001deac0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001deac0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001deac0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001deac4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001deac8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001deaccu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001dead0u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001dead4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001deb10u; break; // BEQ
            case 0x001dead8u: /* nop */ break; // NOP
            case 0x001deadcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (16)))); break; // LW
            case 0x001deae0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001deae4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001deae8u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001deaecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001deaf0u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001deb08u; break; // BNE
            case 0x001deaf4u: /* nop */ break; // NOP
            case 0x001deaf8u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[16]) << (24 + 32))); break; // DSLL32
            case 0x001deafcu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001deb00u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001deb34u; break; // BEQ
            case 0x001deb04u: /* nop */ break; // NOP
            case 0x001deb08u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[16]) + (1))); break; // ADDIU
            case 0x001deb0cu: /* nop */ break; // NOP
            case 0x001deb10u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (24)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001deac0u || pending_tgt >= 0x001deb14u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001deb50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001deb50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001deb50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001deb54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001deb58u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001deb5cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001deb60u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001deb64u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001deba0u; break; // BEQ
            case 0x001deb68u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001deb50u || pending_tgt >= 0x001deb6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dec20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dec20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dec20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001dec24u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dec28u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dec2cu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001dec30u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (40), cpu.fpr[12]); break; // SWC1
            case 0x001dec34u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (48), cpu.fpr[13]); break; // SWC1
            case 0x001dec38u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (56), cpu.fpr[14]); break; // SWC1
            case 0x001dec3cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001dec40u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dec44u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (40)); break; // LWC1
            case 0x001dec48u: cpu.fpr[13] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (48)); break; // LWC1
            case 0x001dec4cu: cpu.fpr[14] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001dec50u: cpu.set_reg(31, 0x001dec58u); dispatch_func(cpu, hle, 0x00154110u); /* JAL */ break; // JAL
            case 0x001dec54u: /* nop */ break; // NOP
            case 0x001dec58u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001dec5cu: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dec60u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001dec64u: cpu.set_reg(31, 0x001dec6cu); dispatch_func(cpu, hle, 0x00154290u); /* JAL */ break; // JAL
            case 0x001dec68u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dec20u || pending_tgt >= 0x001dec6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dec80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dec80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dec80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dec84u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001dec88u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001dec8cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dec90u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dec94u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001dec98u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001decd0u; break; // BEQ
            case 0x001dec9cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dec80u || pending_tgt >= 0x001deca0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001ded00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001ded00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001ded00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001ded04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001ded08u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001ded0cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001ded10u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001ded14u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001ded18u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001ded70u; break; // BEQ
            case 0x001ded1cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001ded00u || pending_tgt >= 0x001ded20u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001deda0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001deda0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001deda0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001deda4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001deda8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dedacu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (40), cpu.fpr[12]); break; // SWC1
            case 0x001dedb0u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (48), uint8_t(cpu.gpr[6])); break; // SB
            case 0x001dedb4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (56), cpu.fpr[13]); break; // SWC1
            case 0x001dedb8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            case 0x001dedbcu: if (cpu.gpr[2] < 0) branch_pending = true; branch_target = 0x001dedd8u; break; // BLTZ
            case 0x001dedc0u: /* nop */ break; // NOP
            case 0x001dedc4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dedc8u: /* nop */ break; // NOP
            case 0x001dedccu: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001dedd0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dedf4u; break; // BEQ
            case 0x001dedd4u: /* nop */ break; // NOP
            case 0x001dedd8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) >> 1)); break; // SRL
            case 0x001deddcu: cpu.set_reg(2, cpu.gpr[2] & 0x0001u); break; // ANDI
            case 0x001dede0u: cpu.set_reg(3, cpu.gpr[3] | cpu.gpr[2]); break; // OR
            case 0x001dede4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x001dede8u: /* nop */ break; // NOP
            case 0x001dedecu: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001dedf0u: cpu.fpr[1] = cpu.fpr[1] + cpu.fpr[1]; break; // ADD.S
            case 0x001dedf4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (40)); break; // LWC1
            case 0x001dedf8u: cpu.fpr[1] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001dedfcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001dee00u: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001dee04u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (8), cpu.fpr[0]); break; // SWC1
            case 0x001dee08u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001dee0cu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dee10u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001dee60u; break; // BNE
            case 0x001dee14u: /* nop */ break; // NOP
            case 0x001dee18u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001dee1cu: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (32))); break; // LHU
            case 0x001dee20u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dee24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dee28u: cpu.set_reg(2, int32_t(cpu.gpr[3]) >> 1); break; // SRA
            case 0x001dee2cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dee30u: /* nop */ break; // NOP
            case 0x001dee34u: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001dee38u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001dee3cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (4)); break; // LWC1
            case 0x001dee40u: cpu.fpr[0] = cpu.fpr[0] - cpu.fpr[1]; break; // SUB.S
            case 0x001dee44u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001dee48u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001dee4cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (8)); break; // LWC1
            case 0x001dee50u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001dee54u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001dee58u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001deea8u; break; // BEQ
            case 0x001dee5cu: /* nop */ break; // NOP
            case 0x001dee60u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001dee64u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (32))); break; // LHU
            case 0x001dee68u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001dee6cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001dee70u: cpu.set_reg(2, int32_t(cpu.gpr[3]) >> 1); break; // SRA
            case 0x001dee74u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dee78u: /* nop */ break; // NOP
            case 0x001dee7cu: cpu.fpr[1] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001dee80u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001dee84u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (4)); break; // LWC1
            case 0x001dee88u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[1]; break; // ADD.S
            case 0x001dee8cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001dee90u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001dee94u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (40)); break; // LWC1
            case 0x001dee98u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001dee9cu: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001deea0u: cpu.fpr[0] = cpu.fpr[2] + cpu.fpr[0]; break; // ADD.S
            case 0x001deea4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001deea8u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001deeacu: cpu.set_reg(2, int32_t(0x40000000u)); break; // LUI
            case 0x001deeb0u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001deeb4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001deeb8u: cpu.fpr[0] = cpu.fpr[0] / cpu.fpr[1]; break; // DIV.S
            case 0x001deebcu: cpu.fpr[0] = cpu.fpr[2] + cpu.fpr[0]; break; // ADD.S
            case 0x001deec0u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001deec4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (12)); break; // LWC1
            case 0x001deec8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (64))); break; // ADDIU
            case 0x001deeccu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001deed0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001deda0u || pending_tgt >= 0x001deed4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001deee0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001deee0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001deee0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001deee4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001deee8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001deeecu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (1), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001deef0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001deef4u: cpu.set_reg(5, int32_t(0x00040000u)); break; // LUI
            case 0x001deef8u: cpu.set_reg(31, 0x001def00u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001deefcu: /* nop */ break; // NOP
            case 0x001def00u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001def18u; break; // BEQ
            case 0x001def04u: /* nop */ break; // NOP
            case 0x001def08u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001def0cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001def10u: cpu.set_reg(2, cpu.gpr[2] | 0x0010u); break; // ORI
            case 0x001def14u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001def18u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001def1cu: cpu.set_reg(5, int32_t(0x00080000u)); break; // LUI
            case 0x001def20u: cpu.set_reg(31, 0x001def28u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001def24u: /* nop */ break; // NOP
            case 0x001def28u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001def40u; break; // BEQ
            case 0x001def2cu: /* nop */ break; // NOP
            case 0x001def30u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001def34u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001def38u: cpu.set_reg(2, cpu.gpr[2] | 0x0020u); break; // ORI
            case 0x001def3cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001def40u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001def44u: cpu.set_reg(5, int32_t(0x00010000u)); break; // LUI
            case 0x001def48u: cpu.set_reg(31, 0x001def50u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001def4cu: /* nop */ break; // NOP
            case 0x001def50u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001def68u; break; // BEQ
            case 0x001def54u: /* nop */ break; // NOP
            case 0x001def58u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001def5cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001def60u: cpu.set_reg(2, cpu.gpr[2] | 0x0040u); break; // ORI
            case 0x001def64u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001def68u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001def6cu: cpu.set_reg(5, int32_t(0x00020000u)); break; // LUI
            case 0x001def70u: cpu.set_reg(31, 0x001def78u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001def74u: /* nop */ break; // NOP
            case 0x001def78u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001def90u; break; // BEQ
            case 0x001def7cu: /* nop */ break; // NOP
            case 0x001def80u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001def84u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001def88u: cpu.set_reg(2, cpu.gpr[2] | 0x0080u); break; // ORI
            case 0x001def8cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001def90u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001def94u: cpu.set_reg(5, cpu.gpr[0] | 0x8000u); break; // ORI
            case 0x001def98u: cpu.set_reg(31, 0x001defa0u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001def9cu: /* nop */ break; // NOP
            case 0x001defa0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001defb8u; break; // BEQ
            case 0x001defa4u: /* nop */ break; // NOP
            case 0x001defa8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001defacu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001defb0u: cpu.set_reg(2, cpu.gpr[2] | 0x0001u); break; // ORI
            case 0x001defb4u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001defb8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001defbcu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (8192))); break; // ADDIU
            case 0x001defc0u: cpu.set_reg(31, 0x001defc8u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001defc4u: /* nop */ break; // NOP
            case 0x001defc8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001defe0u; break; // BEQ
            case 0x001defccu: /* nop */ break; // NOP
            case 0x001defd0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001defd4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001defd8u: cpu.set_reg(2, cpu.gpr[2] | 0x0002u); break; // ORI
            case 0x001defdcu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001defe0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001defe4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (4096))); break; // ADDIU
            case 0x001defe8u: cpu.set_reg(31, 0x001deff0u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001defecu: /* nop */ break; // NOP
            case 0x001deff0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df008u; break; // BEQ
            case 0x001deff4u: /* nop */ break; // NOP
            case 0x001deff8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001deffcu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001df000u: cpu.set_reg(2, cpu.gpr[2] | 0x0004u); break; // ORI
            case 0x001df004u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df008u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df00cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (16384))); break; // ADDIU
            case 0x001df010u: cpu.set_reg(31, 0x001df018u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001df014u: /* nop */ break; // NOP
            case 0x001df018u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df030u; break; // BEQ
            case 0x001df01cu: /* nop */ break; // NOP
            case 0x001df020u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df024u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (1))); break; // LBU
            case 0x001df028u: cpu.set_reg(2, cpu.gpr[2] | 0x0008u); break; // ORI
            case 0x001df02cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (1), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df030u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df034u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (2), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001df038u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df03cu: cpu.set_reg(5, int32_t(0x00040000u)); break; // LUI
            case 0x001df040u: cpu.set_reg(31, 0x001df048u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001df044u: /* nop */ break; // NOP
            case 0x001df048u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df060u; break; // BEQ
            case 0x001df04cu: /* nop */ break; // NOP
            case 0x001df050u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df054u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (2))); break; // LBU
            case 0x001df058u: cpu.set_reg(2, cpu.gpr[2] | 0x0010u); break; // ORI
            case 0x001df05cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (2), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df060u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df064u: cpu.set_reg(5, int32_t(0x00080000u)); break; // LUI
            case 0x001df068u: cpu.set_reg(31, 0x001df070u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001df06cu: /* nop */ break; // NOP
            case 0x001df070u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df088u; break; // BEQ
            case 0x001df074u: /* nop */ break; // NOP
            case 0x001df078u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df07cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (2))); break; // LBU
            case 0x001df080u: cpu.set_reg(2, cpu.gpr[2] | 0x0020u); break; // ORI
            case 0x001df084u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (2), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df088u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df08cu: cpu.set_reg(5, int32_t(0x00010000u)); break; // LUI
            case 0x001df090u: cpu.set_reg(31, 0x001df098u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001df094u: /* nop */ break; // NOP
            case 0x001df098u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df0b0u; break; // BEQ
            case 0x001df09cu: /* nop */ break; // NOP
            case 0x001df0a0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df0a4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (2))); break; // LBU
            case 0x001df0a8u: cpu.set_reg(2, cpu.gpr[2] | 0x0040u); break; // ORI
            case 0x001df0acu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (2), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df0b0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df0b4u: cpu.set_reg(5, int32_t(0x00020000u)); break; // LUI
            case 0x001df0b8u: cpu.set_reg(31, 0x001df0c0u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001df0bcu: /* nop */ break; // NOP
            case 0x001df0c0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df0d8u; break; // BEQ
            case 0x001df0c4u: /* nop */ break; // NOP
            case 0x001df0c8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df0ccu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (2))); break; // LBU
            case 0x001df0d0u: cpu.set_reg(2, cpu.gpr[2] | 0x0080u); break; // ORI
            case 0x001df0d4u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (2), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df0d8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df0dcu: cpu.set_reg(5, cpu.gpr[0] | 0x8000u); break; // ORI
            case 0x001df0e0u: cpu.set_reg(31, 0x001df0e8u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001df0e4u: /* nop */ break; // NOP
            case 0x001df0e8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df100u; break; // BEQ
            case 0x001df0ecu: /* nop */ break; // NOP
            case 0x001df0f0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df0f4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (2))); break; // LBU
            case 0x001df0f8u: cpu.set_reg(2, cpu.gpr[2] | 0x0001u); break; // ORI
            case 0x001df0fcu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (2), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df100u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df104u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (8192))); break; // ADDIU
            case 0x001df108u: cpu.set_reg(31, 0x001df110u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001df10cu: /* nop */ break; // NOP
            case 0x001df110u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df128u; break; // BEQ
            case 0x001df114u: /* nop */ break; // NOP
            case 0x001df118u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df11cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (2))); break; // LBU
            case 0x001df120u: cpu.set_reg(2, cpu.gpr[2] | 0x0002u); break; // ORI
            case 0x001df124u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (2), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df128u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df12cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (4096))); break; // ADDIU
            case 0x001df130u: cpu.set_reg(31, 0x001df138u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001df134u: /* nop */ break; // NOP
            case 0x001df138u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df150u; break; // BEQ
            case 0x001df13cu: /* nop */ break; // NOP
            case 0x001df140u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df144u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (2))); break; // LBU
            case 0x001df148u: cpu.set_reg(2, cpu.gpr[2] | 0x0004u); break; // ORI
            case 0x001df14cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (2), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df150u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df154u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (16384))); break; // ADDIU
            case 0x001df158u: cpu.set_reg(31, 0x001df160u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001df15cu: /* nop */ break; // NOP
            case 0x001df160u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df178u; break; // BEQ
            case 0x001df164u: /* nop */ break; // NOP
            case 0x001df168u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df16cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[3]) + (2))); break; // LBU
            case 0x001df170u: cpu.set_reg(2, cpu.gpr[2] | 0x0008u); break; // ORI
            case 0x001df174u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (2), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001df178u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df17cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001df180u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df184u: cpu.set_reg(5, int32_t(0x00040000u)); break; // LUI
            case 0x001df188u: cpu.set_reg(31, 0x001df190u); dispatch_func(cpu, hle, 0x0012e210u); /* JAL */ break; // JAL
            case 0x001df18cu: /* nop */ break; // NOP
            case 0x001df190u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df1acu; break; // BEQ
            case 0x001df194u: /* nop */ break; // NOP
            case 0x001df198u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df19cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df1a0u: cpu.set_reg(3, cpu.gpr[2] | 0x0010u); break; // ORI
            case 0x001df1a4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df1a8u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df1acu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df1b0u: cpu.set_reg(5, int32_t(0x00080000u)); break; // LUI
            case 0x001df1b4u: cpu.set_reg(31, 0x001df1bcu); dispatch_func(cpu, hle, 0x0012e210u); /* JAL */ break; // JAL
            case 0x001df1b8u: /* nop */ break; // NOP
            case 0x001df1bcu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df1d8u; break; // BEQ
            case 0x001df1c0u: /* nop */ break; // NOP
            case 0x001df1c4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df1c8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df1ccu: cpu.set_reg(3, cpu.gpr[2] | 0x0020u); break; // ORI
            case 0x001df1d0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df1d4u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df1d8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df1dcu: cpu.set_reg(5, int32_t(0x00010000u)); break; // LUI
            case 0x001df1e0u: cpu.set_reg(31, 0x001df1e8u); dispatch_func(cpu, hle, 0x0012e210u); /* JAL */ break; // JAL
            case 0x001df1e4u: /* nop */ break; // NOP
            case 0x001df1e8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df204u; break; // BEQ
            case 0x001df1ecu: /* nop */ break; // NOP
            case 0x001df1f0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df1f4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df1f8u: cpu.set_reg(3, cpu.gpr[2] | 0x0040u); break; // ORI
            case 0x001df1fcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df200u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df204u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df208u: cpu.set_reg(5, int32_t(0x00020000u)); break; // LUI
            case 0x001df20cu: cpu.set_reg(31, 0x001df214u); dispatch_func(cpu, hle, 0x0012e210u); /* JAL */ break; // JAL
            case 0x001df210u: /* nop */ break; // NOP
            case 0x001df214u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df230u; break; // BEQ
            case 0x001df218u: /* nop */ break; // NOP
            case 0x001df21cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df220u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df224u: cpu.set_reg(3, cpu.gpr[2] | 0x0080u); break; // ORI
            case 0x001df228u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df22cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df230u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df234u: cpu.set_reg(5, cpu.gpr[0] | 0x8000u); break; // ORI
            case 0x001df238u: cpu.set_reg(31, 0x001df240u); dispatch_func(cpu, hle, 0x0012e210u); /* JAL */ break; // JAL
            case 0x001df23cu: /* nop */ break; // NOP
            case 0x001df240u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df25cu; break; // BEQ
            case 0x001df244u: /* nop */ break; // NOP
            case 0x001df248u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df24cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df250u: cpu.set_reg(3, cpu.gpr[2] | 0x0001u); break; // ORI
            case 0x001df254u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df258u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df25cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df260u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (8192))); break; // ADDIU
            case 0x001df264u: cpu.set_reg(31, 0x001df26cu); dispatch_func(cpu, hle, 0x0012e210u); /* JAL */ break; // JAL
            case 0x001df268u: /* nop */ break; // NOP
            case 0x001df26cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df288u; break; // BEQ
            case 0x001df270u: /* nop */ break; // NOP
            case 0x001df274u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df278u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df27cu: cpu.set_reg(3, cpu.gpr[2] | 0x0002u); break; // ORI
            case 0x001df280u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df284u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df288u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df28cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (4096))); break; // ADDIU
            case 0x001df290u: cpu.set_reg(31, 0x001df298u); dispatch_func(cpu, hle, 0x0012e210u); /* JAL */ break; // JAL
            case 0x001df294u: /* nop */ break; // NOP
            case 0x001df298u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df2b4u; break; // BEQ
            case 0x001df29cu: /* nop */ break; // NOP
            case 0x001df2a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df2a4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df2a8u: cpu.set_reg(3, cpu.gpr[2] | 0x0004u); break; // ORI
            case 0x001df2acu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df2b0u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df2b4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df2b8u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (16384))); break; // ADDIU
            case 0x001df2bcu: cpu.set_reg(31, 0x001df2c4u); dispatch_func(cpu, hle, 0x0012e210u); /* JAL */ break; // JAL
            case 0x001df2c0u: /* nop */ break; // NOP
            case 0x001df2c4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df2e0u; break; // BEQ
            case 0x001df2c8u: /* nop */ break; // NOP
            case 0x001df2ccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df2d0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df2d4u: cpu.set_reg(3, cpu.gpr[2] | 0x0008u); break; // ORI
            case 0x001df2d8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df2dcu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df2e0u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df2e4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df2e8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df2ecu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[4]) + (2))); break; // LBU
            case 0x001df2f0u: cpu.set_reg(3, cpu.gpr[3] | cpu.gpr[2]); break; // OR
            case 0x001df2f4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df2f8u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (0), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001df2fcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df300u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001deee0u || pending_tgt >= 0x001df304u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df320(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df320u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df320u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df324u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (1))); break; // LBU
            case 0x001df328u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001df32cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df320u || pending_tgt >= 0x001df330u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df330(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df330u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df330u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001df334u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (2))); break; // LBU
            case 0x001df338u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001df33cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df330u || pending_tgt >= 0x001df340u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df340(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df340u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df340u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df344u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df348u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001df34cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001df350u: cpu.set_reg(31, 0x001df358u); dispatch_func(cpu, hle, 0x00166d90u); /* JAL */ break; // JAL
            case 0x001df354u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df340u || pending_tgt >= 0x001df358u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df370(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df370u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df370u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df374u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df378u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001df37cu: cpu.set_reg(31, 0x001df384u); dispatch_func(cpu, hle, 0x00167330u); /* JAL */ break; // JAL
            case 0x001df380u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df370u || pending_tgt >= 0x001df384u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df3a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df3a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df3a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df3a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df3a8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001df3acu: cpu.set_reg(31, 0x001df3b4u); dispatch_func(cpu, hle, 0x00167330u); /* JAL */ break; // JAL
            case 0x001df3b0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df3a0u || pending_tgt >= 0x001df3b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df3d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df3d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df3d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df3d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df3d8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (90))); break; // ADDIU
            case 0x001df3dcu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001df3e0u: cpu.set_reg(31, 0x001df3e8u); dispatch_func(cpu, hle, 0x00166d90u); /* JAL */ break; // JAL
            case 0x001df3e4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df3d0u || pending_tgt >= 0x001df3e8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df400(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df400u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df400u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df404u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df408u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (90))); break; // ADDIU
            case 0x001df40cu: cpu.set_reg(31, 0x001df414u); dispatch_func(cpu, hle, 0x00167330u); /* JAL */ break; // JAL
            case 0x001df410u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df400u || pending_tgt >= 0x001df414u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df430(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df430u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df430u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df434u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df438u: cpu.set_reg(31, 0x001df440u); dispatch_func(cpu, hle, 0x00167620u); /* JAL */ break; // JAL
            case 0x001df43cu: /* nop */ break; // NOP
            case 0x001df440u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df454u; break; // BEQ
            case 0x001df444u: /* nop */ break; // NOP
            case 0x001df448u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001df44cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df458u; break; // BEQ
            case 0x001df450u: /* nop */ break; // NOP
            case 0x001df454u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df430u || pending_tgt >= 0x001df458u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df470(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df470u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df470u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df474u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df478u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001df47cu: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001df480u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001df484u: cpu.set_reg(2, int32_t(0x00840000u)); break; // LUI
            case 0x001df488u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (-15088))); break; // ADDIU
            case 0x001df48cu: cpu.set_reg(31, 0x001df494u); dispatch_func(cpu, hle, 0x0014b770u); /* JAL */ break; // JAL
            case 0x001df490u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df470u || pending_tgt >= 0x001df494u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df5e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df5e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df5e0u: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001df5e4u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[1]) + (16288))); break; // LHU
            case 0x001df5e8u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001df5ecu: cpu.set_reg(2, cpu.gpr[2] & 0x0100u); break; // ANDI
            case 0x001df5f0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df604u; break; // BEQ
            case 0x001df5f4u: /* nop */ break; // NOP
            case 0x001df5f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001df5fcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df608u; break; // BEQ
            case 0x001df600u: /* nop */ break; // NOP
            case 0x001df604u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001df608u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001df60cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df5e0u || pending_tgt >= 0x001df610u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df610(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df610u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df610u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df614u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df618u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df61cu: cpu.set_reg(31, 0x001df624u); dispatch_func(cpu, hle, 0x0015ee20u); /* JAL */ break; // JAL
            case 0x001df620u: /* nop */ break; // NOP
            case 0x001df624u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df628u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001df66cu; break; // BNE
            case 0x001df62cu: /* nop */ break; // NOP
            case 0x001df630u: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001df634u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[1]) + (15848))); break; // LBU
            case 0x001df638u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df63cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001df640u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001df654u; break; // BNE
            case 0x001df644u: /* nop */ break; // NOP
            case 0x001df648u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001df64cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df670u; break; // BEQ
            case 0x001df650u: /* nop */ break; // NOP
            case 0x001df654u: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001df658u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[1]) + (15848))); break; // LBU
            case 0x001df65cu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df660u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001df664u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df670u; break; // BEQ
            case 0x001df668u: /* nop */ break; // NOP
            case 0x001df66cu: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df610u || pending_tgt >= 0x001df670u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df680(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df680u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df680u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df684u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df688u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001df68cu: cpu.set_reg(2, int32_t(0xc3100000u)); break; // LUI
            case 0x001df690u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df694u: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001df698u: cpu.set_reg(2, cpu.gpr[2] | 0x5000u); break; // ORI
            case 0x001df69cu: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df6a0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df6a4u: cpu.set_reg(31, 0x001df6acu); dispatch_func(cpu, hle, 0x00151ec0u); /* JAL */ break; // JAL
            case 0x001df6a8u: /* nop */ break; // NOP
            case 0x001df6acu: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001df6b0u: cpu.set_reg(2, cpu.gpr[2] | 0x4f80u); break; // ORI
            case 0x001df6b4u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df6b8u: cpu.set_reg(2, int32_t(0xc3780000u)); break; // LUI
            case 0x001df6bcu: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df6c0u: cpu.set_reg(2, int32_t(0xc2e00000u)); break; // LUI
            case 0x001df6c4u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df6c8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df6ccu: cpu.set_reg(31, 0x001df6d4u); dispatch_func(cpu, hle, 0x00152a20u); /* JAL */ break; // JAL
            case 0x001df6d0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df680u || pending_tgt >= 0x001df6d4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df6f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df6f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df6f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df6f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001df6f8u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001df6fcu: cpu.set_reg(2, int32_t(0x43100000u)); break; // LUI
            case 0x001df700u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df704u: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001df708u: cpu.set_reg(2, cpu.gpr[2] | 0x5000u); break; // ORI
            case 0x001df70cu: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df710u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df714u: cpu.set_reg(31, 0x001df71cu); dispatch_func(cpu, hle, 0x00151ec0u); /* JAL */ break; // JAL
            case 0x001df718u: /* nop */ break; // NOP
            case 0x001df71cu: cpu.set_reg(2, int32_t(0xc3780000u)); break; // LUI
            case 0x001df720u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df724u: cpu.set_reg(2, int32_t(0x432c0000u)); break; // LUI
            case 0x001df728u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df72cu: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001df730u: cpu.set_reg(2, cpu.gpr[2] | 0x4f80u); break; // ORI
            case 0x001df734u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001df738u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001df73cu: cpu.set_reg(31, 0x001df744u); dispatch_func(cpu, hle, 0x00152a20u); /* JAL */ break; // JAL
            case 0x001df740u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df6f0u || pending_tgt >= 0x001df744u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df760(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df760u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df760u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001df764u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001df768u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001df76cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001df770u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001df774u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001df778u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df77cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001df780u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001df794u; break; // BNE
            case 0x001df784u: /* nop */ break; // NOP
            case 0x001df788u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001df78cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df8e4u; break; // BEQ
            case 0x001df790u: /* nop */ break; // NOP
            case 0x001df794u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001df798u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df79cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (90))); break; // ADDIU
            case 0x001df7a0u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001df840u; break; // BNE
            case 0x001df7a4u: /* nop */ break; // NOP
            case 0x001df7a8u: cpu.set_reg(1, int32_t(0x00860000u)); break; // LUI
            case 0x001df7acu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[1]) + (-24608)))); break; // LW
            case 0x001df7b0u: cpu.set_reg(3, cpu.gpr[2] & 0x0001u); break; // ANDI
            case 0x001df7b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001df7b8u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001df840u; break; // BNE
            case 0x001df7bcu: /* nop */ break; // NOP
            case 0x001df7c0u: cpu.set_reg(1, int32_t(0x00860000u)); break; // LUI
            case 0x001df7c4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[1]) + (-24581))); break; // LBU
            case 0x001df7c8u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df7ccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001df7d0u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df828u; break; // BEQ
            case 0x001df7d4u: /* nop */ break; // NOP
            case 0x001df7d8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001df7dcu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df81cu; break; // BEQ
            case 0x001df7e0u: /* nop */ break; // NOP
            case 0x001df7e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001df7e8u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df810u; break; // BEQ
            case 0x001df7ecu: /* nop */ break; // NOP
            case 0x001df7f0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001df7f4u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df804u; break; // BEQ
            case 0x001df7f8u: /* nop */ break; // NOP
            case 0x001df7fcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df834u; break; // BEQ
            case 0x001df800u: /* nop */ break; // NOP
            case 0x001df804u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (113))); break; // ADDIU
            case 0x001df808u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df8e4u; break; // BEQ
            case 0x001df80cu: /* nop */ break; // NOP
            case 0x001df810u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (114))); break; // ADDIU
            case 0x001df814u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df8e4u; break; // BEQ
            case 0x001df818u: /* nop */ break; // NOP
            case 0x001df81cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (115))); break; // ADDIU
            case 0x001df820u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df8e4u; break; // BEQ
            case 0x001df824u: /* nop */ break; // NOP
            case 0x001df828u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (116))); break; // ADDIU
            case 0x001df82cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df8e4u; break; // BEQ
            case 0x001df830u: /* nop */ break; // NOP
            case 0x001df834u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (117))); break; // ADDIU
            case 0x001df838u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df8e4u; break; // BEQ
            case 0x001df83cu: /* nop */ break; // NOP
            case 0x001df840u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001df844u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df848u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (62))); break; // ADDIU
            case 0x001df84cu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df8a8u; break; // BEQ
            case 0x001df850u: /* nop */ break; // NOP
            case 0x001df854u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (61))); break; // ADDIU
            case 0x001df858u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df8a8u; break; // BEQ
            case 0x001df85cu: /* nop */ break; // NOP
            case 0x001df860u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (60))); break; // ADDIU
            case 0x001df864u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df8a8u; break; // BEQ
            case 0x001df868u: /* nop */ break; // NOP
            case 0x001df86cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (59))); break; // ADDIU
            case 0x001df870u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df8a8u; break; // BEQ
            case 0x001df874u: /* nop */ break; // NOP
            case 0x001df878u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001df87cu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df8a8u; break; // BEQ
            case 0x001df880u: /* nop */ break; // NOP
            case 0x001df884u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (84))); break; // ADDIU
            case 0x001df888u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001df898u; break; // BEQ
            case 0x001df88cu: /* nop */ break; // NOP
            case 0x001df890u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df8c4u; break; // BEQ
            case 0x001df894u: /* nop */ break; // NOP
            case 0x001df898u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30388))); break; // LBU
            case 0x001df89cu: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df8a0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001df8c4u; break; // BEQ
            case 0x001df8a4u: /* nop */ break; // NOP
            case 0x001df8a8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001df8acu: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df8b0u: cpu.set_reg(2, int32_t(0x00860000u)); break; // LUI
            case 0x001df8b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-23904))); break; // ADDIU
            case 0x001df8b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001df8bcu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df8c0u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df8c4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (29))); break; // ADDIU
            case 0x001df8c8u: cpu.mmi_paddub(5, 16, 0); break; // PADDUB
            case 0x001df8ccu: cpu.set_reg(31, 0x001df8d4u); dispatch_func(cpu, hle, 0x00154550u); /* JAL */ break; // JAL
            case 0x001df8d0u: /* nop */ break; // NOP
            case 0x001df8d4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001df8d8u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df8dcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (17))); break; // ADDIU
            case 0x001df8e0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df760u || pending_tgt >= 0x001df8e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df900(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df900u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df900u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df904u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (8), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001df908u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001df90cu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df910u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001df914u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001df918u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18880))); break; // ADDIU
            case 0x001df91cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001df920u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (0)))); break; // LW
            case 0x001df924u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001df928u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001df92cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df900u || pending_tgt >= 0x001df930u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df930(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df930u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df930u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001df934u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (8), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001df938u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001df93cu: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001df940u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[28]) + (-32436))); break; // ADDIU
            case 0x001df944u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001df948u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001df94cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001df950u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001df954u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df930u || pending_tgt >= 0x001df958u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001df960(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001df960u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001df960u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001df964u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001df960u || pending_tgt >= 0x001df968u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfa50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfa50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfa50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001dfa54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfa50u || pending_tgt >= 0x001dfa58u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfb10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfb10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfb10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dfb14u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (0), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dfb18u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (8), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dfb1cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfb20u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfb24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001dfb28u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001dfb3cu; break; // BNE
            case 0x001dfb2cu: /* nop */ break; // NOP
            case 0x001dfb30u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001dfb34u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfba0u; break; // BEQ
            case 0x001dfb38u: /* nop */ break; // NOP
            case 0x001dfb3cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfb40u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfb44u: cpu.set_reg(2, cpu.gpr[2] < (73) ? 1 : 0); break; // SLTI
            case 0x001dfb48u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfb5cu; break; // BNE
            case 0x001dfb4cu: /* nop */ break; // NOP
            case 0x001dfb50u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001dfb54u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfba0u; break; // BEQ
            case 0x001dfb58u: /* nop */ break; // NOP
            case 0x001dfb5cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (0))); break; // LBU
            case 0x001dfb60u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfb64u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001dfb68u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001dfb8cu; break; // BEQ
            case 0x001dfb6cu: /* nop */ break; // NOP
            case 0x001dfb70u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfb74u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfb78u: cpu.set_reg(2, int32_t(0x00860000u)); break; // LUI
            case 0x001dfb7cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-23904))); break; // ADDIU
            case 0x001dfb80u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfb84u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfba0u; break; // BEQ
            case 0x001dfb88u: /* nop */ break; // NOP
            case 0x001dfb8cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfb90u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfb94u: cpu.set_reg(2, int32_t(0x00860000u)); break; // LUI
            case 0x001dfb98u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-24144))); break; // ADDIU
            case 0x001dfb9cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfba0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001dfba4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001dfba8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfb10u || pending_tgt >= 0x001dfbacu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfbb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfbb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfbb0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dfbb4u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (0), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dfbb8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (8), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dfbbcu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfbc0u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfbc4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001dfbc8u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001dfbdcu; break; // BNE
            case 0x001dfbccu: /* nop */ break; // NOP
            case 0x001dfbd0u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001dfbd4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfc80u; break; // BEQ
            case 0x001dfbd8u: /* nop */ break; // NOP
            case 0x001dfbdcu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (0))); break; // LBU
            case 0x001dfbe0u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfbe4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dfbe8u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001dfc10u; break; // BNE
            case 0x001dfbecu: /* nop */ break; // NOP
            case 0x001dfbf0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfbf4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfbf8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (84))); break; // ADDIU
            case 0x001dfbfcu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001dfc10u; break; // BNE
            case 0x001dfc00u: /* nop */ break; // NOP
            case 0x001dfc04u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30388))); break; // LBU
            case 0x001dfc08u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfc80u; break; // BEQ
            case 0x001dfc0cu: /* nop */ break; // NOP
            case 0x001dfc10u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfc14u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfc18u: cpu.set_reg(2, cpu.gpr[2] < (73) ? 1 : 0); break; // SLTI
            case 0x001dfc1cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfc30u; break; // BNE
            case 0x001dfc20u: /* nop */ break; // NOP
            case 0x001dfc24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001dfc28u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfc80u; break; // BEQ
            case 0x001dfc2cu: /* nop */ break; // NOP
            case 0x001dfc30u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (0))); break; // LBU
            case 0x001dfc34u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfc38u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001dfc3cu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001dfc64u; break; // BEQ
            case 0x001dfc40u: /* nop */ break; // NOP
            case 0x001dfc44u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfc48u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfc4cu: cpu.set_reg(2, int32_t(0x00860000u)); break; // LUI
            case 0x001dfc50u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-23904))); break; // ADDIU
            case 0x001dfc54u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfc58u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001dfc5cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001dfc80u; break; // BEQ
            case 0x001dfc60u: /* nop */ break; // NOP
            case 0x001dfc64u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (8))); break; // LBU
            case 0x001dfc68u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfc6cu: cpu.set_reg(2, int32_t(0x00860000u)); break; // LUI
            case 0x001dfc70u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-24144))); break; // ADDIU
            case 0x001dfc74u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfc78u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001dfc7cu: /* nop */ break; // NOP
            case 0x001dfc80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001dfc84u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001dfc88u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfbb0u || pending_tgt >= 0x001dfc8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfc90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfc90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfc90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001dfc94u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dfc98u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dfc9cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001dfca0u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001dfca4u: cpu.set_reg(31, 0x001dfcacu); dispatch_func(cpu, hle, 0x001df900u); /* JAL */ break; // JAL
            case 0x001dfca8u: /* nop */ break; // NOP
            case 0x001dfcacu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001dfcb0u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001dfcb4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfcb8u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001dfcbcu: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001dfcc0u: cpu.set_reg(31, 0x001dfcc8u); dispatch_func(cpu, hle, 0x001dfbb0u); /* JAL */ break; // JAL
            case 0x001dfcc4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfc90u || pending_tgt >= 0x001dfcc8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfce0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfce0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfce0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001dfce4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dfce8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001dfcecu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[12]); break; // SWC1
            case 0x001dfcf0u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (16))); break; // LBU
            case 0x001dfcf4u: cpu.set_reg(31, 0x001dfcfcu); dispatch_func(cpu, hle, 0x0014c160u); /* JAL */ break; // JAL
            case 0x001dfcf8u: /* nop */ break; // NOP
            case 0x001dfcfcu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001dfd00u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001dfd04u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001dfd08u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18896))); break; // ADDIU
            case 0x001dfd0cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfd10u: cpu.set_reg(2, int32_t(0x42800000u)); break; // LUI
            case 0x001dfd14u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dfd18u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001dfd1cu: cpu.fpr[1] = cpu.fpr[0] / cpu.fpr[1]; break; // DIV.S
            case 0x001dfd20u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[3]) + (0)); break; // LWC1
            case 0x001dfd24u: cpu.fpr[0] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfce0u || pending_tgt >= 0x001dfd28u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfd40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfd40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfd40u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (214))); break; // ADDIU
            case 0x001dfd44u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfd48u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (4), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfd4cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (272))); break; // ADDIU
            case 0x001dfd50u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfd54u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (6), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfd58u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3390))); break; // ADDIU
            case 0x001dfd5cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfd60u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (8), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfd64u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (814))); break; // ADDIU
            case 0x001dfd68u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfd6cu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (10), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfd70u: cpu.set_reg(3, int32_t(0x01ad0000u)); break; // LUI
            case 0x001dfd74u: cpu.set_reg(4, cpu.gpr[3] | 0x5000u); break; // ORI
            case 0x001dfd78u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfd7cu: cpu.write_u32(uint32_t(cpu.gpr[3]) + (12), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dfd80u: cpu.set_reg(3, int32_t(0x000f0000u)); break; // LUI
            case 0x001dfd84u: cpu.set_reg(4, cpu.gpr[3] | 0x8000u); break; // ORI
            case 0x001dfd88u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfd8cu: cpu.write_u32(uint32_t(cpu.gpr[3]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dfd90u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001dfd94u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfd40u || pending_tgt >= 0x001dfd98u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfda0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfda0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfda0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001dfda4u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfda8u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (8), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001dfdacu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[6])); break; // SH
            case 0x001dfdb0u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[7])); break; // SH
            case 0x001dfdb4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[8])); break; // SW
            case 0x001dfdb8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[9])); break; // SW
            case 0x001dfdbcu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (0))); break; // LHU
            case 0x001dfdc0u: cpu.set_reg(3, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001dfdc4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (214))); break; // ADDIU
            case 0x001dfdc8u: cpu.set_reg(4, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001dfdccu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfdd0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (4), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfdd4u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (8))); break; // LHU
            case 0x001dfdd8u: cpu.set_reg(3, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001dfddcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (272))); break; // ADDIU
            case 0x001dfde0u: cpu.set_reg(4, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001dfde4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfde8u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (6), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfdecu: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (16))); break; // LHU
            case 0x001dfdf0u: cpu.set_reg(3, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001dfdf4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (3390))); break; // ADDIU
            case 0x001dfdf8u: cpu.set_reg(4, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001dfdfcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfe00u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (8), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfe04u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[29]) + (24))); break; // LHU
            case 0x001dfe08u: cpu.set_reg(3, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001dfe0cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (814))); break; // ADDIU
            case 0x001dfe10u: cpu.set_reg(4, cpu.gpr[3] & 0xffffu); break; // ANDI
            case 0x001dfe14u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfe18u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (10), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfe1cu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001dfe20u: cpu.set_reg(3, int32_t(0x01ad0000u)); break; // LUI
            case 0x001dfe24u: cpu.set_reg(3, cpu.gpr[3] | 0x5000u); break; // ORI
            case 0x001dfe28u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfe2cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfe30u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (12), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dfe34u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001dfe38u: cpu.set_reg(3, int32_t(0x000f0000u)); break; // LUI
            case 0x001dfe3cu: cpu.set_reg(3, cpu.gpr[3] | 0x8000u); break; // ORI
            case 0x001dfe40u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfe44u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfe48u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dfe4cu: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (48))); break; // ADDIU
            case 0x001dfe50u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001dfe54u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfda0u || pending_tgt >= 0x001dfe58u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfe60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfe60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfe60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dfe64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dfe68u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (11))); break; // ADDIU
            case 0x001dfe6cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001dfe70u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001dfe74u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x001dfe78u: cpu.mmi_paddub(8, 0, 0); break; // PADDUB
            case 0x001dfe7cu: cpu.mmi_paddub(9, 0, 0); break; // PADDUB
            case 0x001dfe80u: cpu.set_reg(31, 0x001dfe88u); dispatch_func(cpu, hle, 0x001dfda0u); /* JAL */ break; // JAL
            case 0x001dfe84u: /* nop */ break; // NOP
            case 0x001dfe88u: cpu.set_reg(3, int32_t(0x000c0000u)); break; // LUI
            case 0x001dfe8cu: cpu.set_reg(4, cpu.gpr[3] | 0xfc00u); break; // ORI
            case 0x001dfe90u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfe94u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfe60u || pending_tgt >= 0x001dfe98u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dfeb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dfeb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dfeb0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dfeb4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dfeb8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (221))); break; // ADDIU
            case 0x001dfebcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfec0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (4), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfec4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (272))); break; // ADDIU
            case 0x001dfec8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfeccu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (6), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfed0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3390))); break; // ADDIU
            case 0x001dfed4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfed8u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (8), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfedcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (814))); break; // ADDIU
            case 0x001dfee0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfee4u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (10), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001dfee8u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001dfeecu: cpu.set_reg(3, int32_t(0x01ad0000u)); break; // LUI
            case 0x001dfef0u: cpu.set_reg(3, cpu.gpr[3] | 0x5000u); break; // ORI
            case 0x001dfef4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001dfef8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dfefcu: cpu.write_u32(uint32_t(cpu.gpr[3]) + (12), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dff00u: cpu.set_reg(3, int32_t(0x000d0000u)); break; // LUI
            case 0x001dff04u: cpu.set_reg(4, cpu.gpr[3] | 0xae00u); break; // ORI
            case 0x001dff08u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001dff0cu: cpu.write_u32(uint32_t(cpu.gpr[3]) + (16), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dff10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001dff14u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001dff18u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dfeb0u || pending_tgt >= 0x001dff1cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dff20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dff20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dff20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dff24u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001dff28u: cpu.set_reg(31, 0x001dff30u); dispatch_func(cpu, hle, 0x001dfd40u); /* JAL */ break; // JAL
            case 0x001dff2cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dff20u || pending_tgt >= 0x001dff30u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001dff50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001dff50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001dff50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001dff54u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (8), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001dff58u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001dff5cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001dff60u: cpu.set_reg(2, int32_t(0xc0480000u)); break; // LUI
            case 0x001dff64u: cpu.set_reg(2, cpu.gpr[2] | 0xf5c3u); break; // ORI
            case 0x001dff68u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dff6cu: /* nop */ break; // NOP
            case 0x001dff70u: cpu.set_fpu_cond(cpu.fpr[1] < cpu.fpr[0]); break; // C.LT.S
            case 0x001dff74u: /* nop */ break; // NOP
            case 0x001dff78u: if (!cpu.fpu_cond) branch_pending = true; branch_target = 0x001dffa4u; break; // BC1F
            case 0x001dff7cu: /* nop */ break; // NOP
            case 0x001dff80u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001dff84u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001dff88u: cpu.set_reg(2, int32_t(0x40c80000u)); break; // LUI
            case 0x001dff8cu: cpu.set_reg(2, cpu.gpr[2] | 0xf5c3u); break; // ORI
            case 0x001dff90u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dff94u: /* nop */ break; // NOP
            case 0x001dff98u: cpu.fpr[0] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001dff9cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001dffa0u: cpu.write_f32(uint32_t(cpu.gpr[2]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001dffa4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001dffa8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001dffacu: cpu.set_reg(2, int32_t(0x40480000u)); break; // LUI
            case 0x001dffb0u: cpu.set_reg(2, cpu.gpr[2] | 0xf5c3u); break; // ORI
            case 0x001dffb4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dffb8u: /* nop */ break; // NOP
            case 0x001dffbcu: cpu.set_fpu_cond(cpu.fpr[1] <= cpu.fpr[0]); break; // C.LE.S
            case 0x001dffc0u: /* nop */ break; // NOP
            case 0x001dffc4u: if (cpu.fpu_cond) branch_pending = true; branch_target = 0x001dfff0u; break; // BC1T
            case 0x001dffc8u: /* nop */ break; // NOP
            case 0x001dffccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001dffd0u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001dffd4u: cpu.set_reg(2, int32_t(0x40c80000u)); break; // LUI
            case 0x001dffd8u: cpu.set_reg(2, cpu.gpr[2] | 0xf5c3u); break; // ORI
            case 0x001dffdcu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001dffe0u: /* nop */ break; // NOP
            case 0x001dffe4u: cpu.fpr[0] = cpu.fpr[1] - cpu.fpr[0]; break; // SUB.S
            case 0x001dffe8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001dffecu: cpu.write_f32(uint32_t(cpu.gpr[2]) + (0), cpu.fpr[0]); break; // SWC1
            case 0x001dfff0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (8)))); break; // LW
            case 0x001dfff4u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[2]) + (0)); break; // LWC1
            case 0x001dfff8u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (16))); break; // ADDIU
            case 0x001dfffcu: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001e0000u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001dff50u || pending_tgt >= 0x001e0004u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0010(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0010u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0010u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e0014u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e0018u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e001cu: cpu.set_reg(31, 0x001e0024u); dispatch_func(cpu, hle, 0x00126650u); /* JAL */ break; // JAL
            case 0x001e0020u: /* nop */ break; // NOP
            case 0x001e0024u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e0028u: cpu.set_reg(31, 0x001e0030u); dispatch_func(cpu, hle, 0x001266a0u); /* JAL */ break; // JAL
            case 0x001e002cu: /* nop */ break; // NOP
            case 0x001e0030u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e0034u: cpu.set_reg(31, 0x001e003cu); dispatch_func(cpu, hle, 0x00126ea0u); /* JAL */ break; // JAL
            case 0x001e0038u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0010u || pending_tgt >= 0x001e003cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0070(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0070u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0070u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e0074u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e0078u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e007cu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0080u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12288), cpu.fpr[0]); break; // SWC1
            case 0x001e0084u: cpu.set_reg(2, int32_t(0x43200000u)); break; // LUI
            case 0x001e0088u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e008cu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0090u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12284), cpu.fpr[0]); break; // SWC1
            case 0x001e0094u: cpu.set_reg(2, int32_t(0x44400000u)); break; // LUI
            case 0x001e0098u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e009cu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e00a0u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12280), cpu.fpr[0]); break; // SWC1
            case 0x001e00a4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e00a8u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e00acu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12272), cpu.fpr[0]); break; // SWC1
            case 0x001e00b0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e00b4u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e00b8u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12268), cpu.fpr[0]); break; // SWC1
            case 0x001e00bcu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e00c0u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e00c4u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12264), cpu.fpr[0]); break; // SWC1
            case 0x001e00c8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (106))); break; // ADDIU
            case 0x001e00ccu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e00d0u: cpu.write_u16(uint32_t(cpu.gpr[1]) + (-12256), uint16_t(cpu.gpr[2])); break; // SH
            case 0x001e00d4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e00d8u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e00dcu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12240), cpu.fpr[0]); break; // SWC1
            case 0x001e00e0u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e00e4u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e00e8u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12236), cpu.fpr[0]); break; // SWC1
            case 0x001e00ecu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e00f0u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e00f4u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12232), cpu.fpr[0]); break; // SWC1
            case 0x001e00f8u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e00fcu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0100u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12224), cpu.fpr[0]); break; // SWC1
            case 0x001e0104u: cpu.set_reg(2, int32_t(0x42a00000u)); break; // LUI
            case 0x001e0108u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e010cu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0110u: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12220), cpu.fpr[0]); break; // SWC1
            case 0x001e0114u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e0118u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e011cu: cpu.write_f32(uint32_t(cpu.gpr[1]) + (-12216), cpu.fpr[0]); break; // SWC1
            case 0x001e0120u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e0124u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0128u: cpu.write_u8(uint32_t(cpu.gpr[1]) + (-12176), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e012cu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0130u: cpu.write_u8(uint32_t(cpu.gpr[1]) + (-12175), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e0134u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0138u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12288)); break; // LWC1
            case 0x001e013cu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0140u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12272)); break; // LWC1
            case 0x001e0144u: cpu.fpr[12] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e0148u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e014cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12284)); break; // LWC1
            case 0x001e0150u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0154u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12268)); break; // LWC1
            case 0x001e0158u: cpu.fpr[13] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e015cu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0160u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12280)); break; // LWC1
            case 0x001e0164u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0168u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12264)); break; // LWC1
            case 0x001e016cu: cpu.fpr[14] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e0170u: cpu.set_reg(31, 0x001e0178u); dispatch_func(cpu, hle, 0x001265b0u); /* JAL */ break; // JAL
            case 0x001e0174u: /* nop */ break; // NOP
            case 0x001e0178u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e017cu: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12240)); break; // LWC1
            case 0x001e0180u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0184u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12224)); break; // LWC1
            case 0x001e0188u: cpu.fpr[12] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e018cu: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0190u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12236)); break; // LWC1
            case 0x001e0194u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e0198u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12220)); break; // LWC1
            case 0x001e019cu: cpu.fpr[13] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e01a0u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e01a4u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12232)); break; // LWC1
            case 0x001e01a8u: cpu.set_reg(1, int32_t(0x00840000u)); break; // LUI
            case 0x001e01acu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[1]) + (-12216)); break; // LWC1
            case 0x001e01b0u: cpu.fpr[14] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e01b4u: cpu.set_reg(31, 0x001e01bcu); dispatch_func(cpu, hle, 0x001265e0u); /* JAL */ break; // JAL
            case 0x001e01b8u: /* nop */ break; // NOP
            case 0x001e01bcu: cpu.set_reg(2, int32_t(0x43200000u)); break; // LUI
            case 0x001e01c0u: cpu.set_fpr_bits(13, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e01c4u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[0])); break; // MTC1
            case 0x001e01c8u: cpu.set_reg(2, int32_t(0x44400000u)); break; // LUI
            case 0x001e01ccu: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e01d0u: cpu.set_reg(31, 0x001e01d8u); dispatch_func(cpu, hle, 0x00126610u); /* JAL */ break; // JAL
            case 0x001e01d4u: /* nop */ break; // NOP
            case 0x001e01d8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e01dcu: cpu.set_reg(31, 0x001e01e4u); dispatch_func(cpu, hle, 0x001268d0u); /* JAL */ break; // JAL
            case 0x001e01e0u: /* nop */ break; // NOP
            case 0x001e01e4u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x001e01e8u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e01ecu: cpu.set_reg(31, 0x001e01f4u); dispatch_func(cpu, hle, 0x001266f0u); /* JAL */ break; // JAL
            case 0x001e01f0u: /* nop */ break; // NOP
            case 0x001e01f4u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x001e01f8u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e01fcu: cpu.set_reg(31, 0x001e0204u); dispatch_func(cpu, hle, 0x00126750u); /* JAL */ break; // JAL
            case 0x001e0200u: /* nop */ break; // NOP
            case 0x001e0204u: cpu.set_reg(2, int32_t(0x3f800000u)); break; // LUI
            case 0x001e0208u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e020cu: cpu.set_reg(31, 0x001e0214u); dispatch_func(cpu, hle, 0x00126810u); /* JAL */ break; // JAL
            case 0x001e0210u: /* nop */ break; // NOP
            case 0x001e0214u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e0218u: cpu.set_reg(31, 0x001e0220u); dispatch_func(cpu, hle, 0x00126650u); /* JAL */ break; // JAL
            case 0x001e021cu: /* nop */ break; // NOP
            case 0x001e0220u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e0224u: cpu.set_reg(31, 0x001e022cu); dispatch_func(cpu, hle, 0x001266a0u); /* JAL */ break; // JAL
            case 0x001e0228u: /* nop */ break; // NOP
            case 0x001e022cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e0230u: cpu.set_reg(31, 0x001e0238u); dispatch_func(cpu, hle, 0x00126ea0u); /* JAL */ break; // JAL
            case 0x001e0234u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0070u || pending_tgt >= 0x001e0238u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0250(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0250u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0250u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e0254u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e0258u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e025cu: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e0260u: cpu.set_reg(31, 0x001e0268u); dispatch_func(cpu, hle, 0x00141840u); /* JAL */ break; // JAL
            case 0x001e0264u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0250u || pending_tgt >= 0x001e0268u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0290(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0290u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0290u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001e0294u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e0298u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e029cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001e02a0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (48), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001e02a4u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (56), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001e02a8u: cpu.set_reg(2, int32_t(0x41200000u)); break; // LUI
            case 0x001e02acu: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e02b0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e02b4u: if (cpu.gpr[2] < 0) branch_pending = true; branch_target = 0x001e02d0u; break; // BLTZ
            case 0x001e02b8u: /* nop */ break; // NOP
            case 0x001e02bcu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e02c0u: /* nop */ break; // NOP
            case 0x001e02c4u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e02c8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e02ecu; break; // BEQ
            case 0x001e02ccu: /* nop */ break; // NOP
            case 0x001e02d0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) >> 1)); break; // SRL
            case 0x001e02d4u: cpu.set_reg(2, cpu.gpr[2] & 0x0001u); break; // ANDI
            case 0x001e02d8u: cpu.set_reg(3, cpu.gpr[3] | cpu.gpr[2]); break; // OR
            case 0x001e02dcu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x001e02e0u: /* nop */ break; // NOP
            case 0x001e02e4u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e02e8u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[0]; break; // ADD.S
            case 0x001e02ecu: cpu.fpr[1] = cpu.fpr[1] * cpu.fpr[0]; break; // MUL.S
            case 0x001e02f0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001e02f4u: if (cpu.gpr[2] < 0) branch_pending = true; branch_target = 0x001e0310u; break; // BLTZ
            case 0x001e02f8u: /* nop */ break; // NOP
            case 0x001e02fcu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e0300u: /* nop */ break; // NOP
            case 0x001e0304u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e0308u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e032cu; break; // BEQ
            case 0x001e030cu: /* nop */ break; // NOP
            case 0x001e0310u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) >> 1)); break; // SRL
            case 0x001e0314u: cpu.set_reg(2, cpu.gpr[2] & 0x0001u); break; // ANDI
            case 0x001e0318u: cpu.set_reg(3, cpu.gpr[3] | cpu.gpr[2]); break; // OR
            case 0x001e031cu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[3])); break; // MTC1
            case 0x001e0320u: /* nop */ break; // NOP
            case 0x001e0324u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e0328u: cpu.fpr[0] = cpu.fpr[0] + cpu.fpr[0]; break; // ADD.S
            case 0x001e032cu: cpu.fpr[0] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e0330u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[0]); break; // SWC1
            case 0x001e0334u: cpu.set_reg(2, int32_t(0x3fa00000u)); break; // LUI
            case 0x001e0338u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e033cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (24)); break; // LWC1
            case 0x001e0340u: cpu.fpr[1] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e0344u: cpu.set_reg(2, int32_t(0x41c80000u)); break; // LUI
            case 0x001e0348u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e034cu: /* nop */ break; // NOP
            case 0x001e0350u: cpu.fpr[0] = cpu.fpr[1] / cpu.fpr[0]; break; // DIV.S
            case 0x001e0354u: /* nop */ break; // NOP
            case 0x001e0358u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (28), cpu.fpr[0]); break; // SWC1
            case 0x001e035cu: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (28)); break; // LWC1
            case 0x001e0360u: cpu.set_reg(31, 0x001e0368u); dispatch_func(cpu, hle, 0x0011d018u); /* JAL */ break; // JAL
            case 0x001e0364u: /* nop */ break; // NOP
            case 0x001e0368u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (48)))); break; // LW
            case 0x001e036cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e0370u: cpu.set_reg(2, int32_t(0x41200000u)); break; // LUI
            case 0x001e0374u: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e0378u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (28)); break; // LWC1
            case 0x001e037cu: cpu.fpr[0] = cpu.fpr[0] * cpu.fpr[1]; break; // MUL.S
            case 0x001e0380u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (28), cpu.fpr[0]); break; // SWC1
            case 0x001e0384u: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (28)); break; // LWC1
            case 0x001e0388u: cpu.set_reg(31, 0x001e0390u); dispatch_func(cpu, hle, 0x0011d018u); /* JAL */ break; // JAL
            case 0x001e038cu: /* nop */ break; // NOP
            case 0x001e0390u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e0394u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (10))); break; // ADDIU
            case 0x001e0398u: if (int32_t(cpu.gpr[3])) { cpu.lo = int32_t(cpu.gpr[4]) / int32_t(cpu.gpr[3]); cpu.hi = int32_t(cpu.gpr[4]) % int32_t(cpu.gpr[3]); } break; // DIV
            case 0x001e039cu: /* nop */ break; // NOP
            case 0x001e03a0u: /* nop */ break; // NOP
            case 0x001e03a4u: cpu.set_reg(3, cpu.hi); break; // MFHI
            case 0x001e03a8u: cpu.set_reg(4, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e03acu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (56)))); break; // LW
            case 0x001e03b0u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[4])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0290u || pending_tgt >= 0x001e03b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e03d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e03d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e03d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e03d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e03d8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e03dcu: cpu.set_reg(31, 0x001e03e4u); dispatch_func(cpu, hle, 0x001df470u); /* JAL */ break; // JAL
            case 0x001e03e0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e03d0u || pending_tgt >= 0x001e03e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e05c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e05c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e05c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e05c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e05c8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e05ccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e05d0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e05d4u: cpu.set_reg(2, int32_t(0x00ff0000u)); break; // LUI
            case 0x001e05d8u: cpu.set_reg(5, cpu.gpr[2] | 0xa000u); break; // ORI
            case 0x001e05dcu: cpu.set_reg(2, int32_t(0x00a10000u)); break; // LUI
            case 0x001e05e0u: cpu.set_reg(6, cpu.gpr[2] | 0x7000u); break; // ORI
            case 0x001e05e4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (102))); break; // ADDIU
            case 0x001e05e8u: cpu.set_reg(31, 0x001e05f0u); dispatch_func(cpu, hle, 0x001361f0u); /* JAL */ break; // JAL
            case 0x001e05ecu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e05c0u || pending_tgt >= 0x001e05f0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0670(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0670u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0670u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-304))); break; // ADDIU
            case 0x001e0674u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e0678u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e067cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (66))); break; // ADDIU
            case 0x001e0680u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (13))); break; // ADDIU
            case 0x001e0684u: cpu.set_reg(31, 0x001e068cu); dispatch_func(cpu, hle, 0x001cb8e0u); /* JAL */ break; // JAL
            case 0x001e0688u: /* nop */ break; // NOP
            case 0x001e068cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (66))); break; // ADDIU
            case 0x001e0690u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (25))); break; // ADDIU
            case 0x001e0694u: cpu.set_reg(31, 0x001e069cu); dispatch_func(cpu, hle, 0x001cbbe0u); /* JAL */ break; // JAL
            case 0x001e0698u: /* nop */ break; // NOP
            case 0x001e069cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (66))); break; // ADDIU
            case 0x001e06a0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (33))); break; // ADDIU
            case 0x001e06a4u: cpu.set_reg(31, 0x001e06acu); dispatch_func(cpu, hle, 0x001cbcf0u); /* JAL */ break; // JAL
            case 0x001e06a8u: /* nop */ break; // NOP
            case 0x001e06acu: cpu.set_reg(5, int32_t(0x00ff0000u)); break; // LUI
            case 0x001e06b0u: cpu.set_reg(2, int32_t(0x01940000u)); break; // LUI
            case 0x001e06b4u: cpu.set_reg(6, cpu.gpr[2] | 0x1000u); break; // ORI
            case 0x001e06b8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e06bcu: cpu.set_reg(31, 0x001e06c4u); dispatch_func(cpu, hle, 0x001361f0u); /* JAL */ break; // JAL
            case 0x001e06c0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0670u || pending_tgt >= 0x001e06c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0810(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0810u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0810u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e0814u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e0818u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e081cu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e0820u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0890u; break; // BEQ
            case 0x001e0824u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0810u || pending_tgt >= 0x001e0828u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e08c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e08c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e08c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e08c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e08c8u: cpu.set_reg(31, 0x001e08d0u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001e08ccu: /* nop */ break; // NOP
            case 0x001e08d0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e08e4u; break; // BEQ
            case 0x001e08d4u: /* nop */ break; // NOP
            case 0x001e08d8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001e08dcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e08e0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e08c0u || pending_tgt >= 0x001e08e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0900(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0900u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0900u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e0904u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e0908u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e090cu: cpu.set_reg(1, int32_t(0x00240000u)); break; // LUI
            case 0x001e0910u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[1]) + (19024)))); break; // LH
            case 0x001e0914u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e0918u: /* nop */ break; // NOP
            case 0x001e091cu: cpu.fpr[12] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e0920u: cpu.set_reg(1, int32_t(0x00240000u)); break; // LUI
            case 0x001e0924u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[1]) + (19026)))); break; // LH
            case 0x001e0928u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e092cu: /* nop */ break; // NOP
            case 0x001e0930u: cpu.fpr[13] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e0934u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0938u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (32)))); break; // LW
            case 0x001e093cu: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001e0940u: cpu.set_reg(2, cpu.gpr[2] | 0x6080u); break; // ORI
            case 0x001e0944u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e0948u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30384))); break; // LBU
            case 0x001e094cu: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[3]) + (0))); break; // LBU
            case 0x001e0950u: cpu.set_reg(31, 0x001e0958u); dispatch_func(cpu, hle, 0x001e2c50u); /* JAL */ break; // JAL
            case 0x001e0954u: /* nop */ break; // NOP
            case 0x001e0958u: cpu.set_reg(1, int32_t(0x00240000u)); break; // LUI
            case 0x001e095cu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[1]) + (19028)))); break; // LH
            case 0x001e0960u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e0964u: /* nop */ break; // NOP
            case 0x001e0968u: cpu.fpr[12] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e096cu: cpu.set_reg(1, int32_t(0x00240000u)); break; // LUI
            case 0x001e0970u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[1]) + (19030)))); break; // LH
            case 0x001e0974u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e0978u: /* nop */ break; // NOP
            case 0x001e097cu: cpu.fpr[13] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e0980u: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001e0984u: cpu.set_reg(2, cpu.gpr[2] | 0x6080u); break; // ORI
            case 0x001e0988u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e098cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0990u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (36)))); break; // LW
            case 0x001e0994u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30380))); break; // LBU
            case 0x001e0998u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001e099cu: cpu.set_reg(31, 0x001e09a4u); dispatch_func(cpu, hle, 0x001e2c50u); /* JAL */ break; // JAL
            case 0x001e09a0u: /* nop */ break; // NOP
            case 0x001e09a4u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e09a8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0a68u; break; // BEQ
            case 0x001e09acu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0900u || pending_tgt >= 0x001e09b0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0a90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0a90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0a90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e0a94u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e0a98u: cpu.set_reg(31, 0x001e0aa0u); dispatch_func(cpu, hle, 0x001deee0u); /* JAL */ break; // JAL
            case 0x001e0a9cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0a90u || pending_tgt >= 0x001e0aa0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0bb0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0bb0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0bb0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001e0bb4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0bb0u || pending_tgt >= 0x001e0bb8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0e10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0e10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0e10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e0e14u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e0e18u: cpu.set_reg(31, 0x001e0e20u); dispatch_func(cpu, hle, 0x001e0ee0u); /* JAL */ break; // JAL
            case 0x001e0e1cu: /* nop */ break; // NOP
            case 0x001e0e20u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e0e24u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0eccu; break; // BNE
            case 0x001e0e28u: /* nop */ break; // NOP
            case 0x001e0e2cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e0e30u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001e0e34u: cpu.set_reg(31, 0x001e0e3cu); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e0e38u: /* nop */ break; // NOP
            case 0x001e0e3cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0e6cu; break; // BEQ
            case 0x001e0e40u: /* nop */ break; // NOP
            case 0x001e0e44u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e0e48u: cpu.set_reg(31, 0x001e0e50u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e0e4cu: /* nop */ break; // NOP
            case 0x001e0e50u: cpu.set_reg(31, 0x001e0e58u); dispatch_func(cpu, hle, 0x001df370u); /* JAL */ break; // JAL
            case 0x001e0e54u: /* nop */ break; // NOP
            case 0x001e0e58u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x001e0e5cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0e60u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e0e64u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0eccu; break; // BEQ
            case 0x001e0e68u: /* nop */ break; // NOP
            case 0x001e0e6cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e0e70u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e0e74u: cpu.set_reg(31, 0x001e0e7cu); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e0e78u: /* nop */ break; // NOP
            case 0x001e0e7cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0eccu; break; // BEQ
            case 0x001e0e80u: /* nop */ break; // NOP
            case 0x001e0e84u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e0e88u: cpu.set_reg(31, 0x001e0e90u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e0e8cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0e10u || pending_tgt >= 0x001e0e90u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0ee0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0ee0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0ee0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e0ee4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e0ee8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e0eecu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0ef0u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001e0ef4u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e0ef8u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e0efcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0f00u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (5))); break; // LBU
            case 0x001e0f04u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e0f08u: cpu.set_reg(2, cpu.gpr[2] & 0x0044u); break; // ANDI
            case 0x001e0f0cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0f50u; break; // BEQ
            case 0x001e0f10u: /* nop */ break; // NOP
            case 0x001e0f14u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0f18u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001e0f1cu: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e0f20u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e0f24u: if (cpu.gpr[2] <= 0) branch_pending = true; branch_target = 0x001e0fa0u; break; // BLEZ
            case 0x001e0f28u: /* nop */ break; // NOP
            case 0x001e0f2cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e0f30u: cpu.set_reg(31, 0x001e0f38u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e0f34u: /* nop */ break; // NOP
            case 0x001e0f38u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0f3cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (4)))); break; // LB
            case 0x001e0f40u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-1))); break; // ADDIU
            case 0x001e0f44u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (4), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e0f48u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0fa0u; break; // BEQ
            case 0x001e0f4cu: /* nop */ break; // NOP
            case 0x001e0f50u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0f54u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (5))); break; // LBU
            case 0x001e0f58u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e0f5cu: cpu.set_reg(2, cpu.gpr[2] & 0x0088u); break; // ANDI
            case 0x001e0f60u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0fa0u; break; // BEQ
            case 0x001e0f64u: /* nop */ break; // NOP
            case 0x001e0f68u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0f6cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001e0f70u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e0f74u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e0f78u: cpu.set_reg(1, cpu.gpr[2] < (2) ? 1 : 0); break; // SLTI
            case 0x001e0f7cu: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0fa0u; break; // BEQ
            case 0x001e0f80u: /* nop */ break; // NOP
            case 0x001e0f84u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e0f88u: cpu.set_reg(31, 0x001e0f90u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e0f8cu: /* nop */ break; // NOP
            case 0x001e0f90u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0f94u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (4)))); break; // LB
            case 0x001e0f98u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001e0f9cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (4), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e0fa0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e0fa4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (5))); break; // LBU
            case 0x001e0fa8u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e0facu: cpu.set_reg(2, cpu.gpr[2] & 0x00ccu); break; // ANDI
            case 0x001e0fb0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0fccu; break; // BEQ
            case 0x001e0fb4u: /* nop */ break; // NOP
            case 0x001e0fb8u: cpu.set_reg(31, 0x001e0fc0u); dispatch_func(cpu, hle, 0x001e1e00u); /* JAL */ break; // JAL
            case 0x001e0fbcu: /* nop */ break; // NOP
            case 0x001e0fc0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e0fc4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e0fd0u; break; // BEQ
            case 0x001e0fc8u: /* nop */ break; // NOP
            case 0x001e0fccu: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0ee0u || pending_tgt >= 0x001e0fd0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e0ff0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e0ff0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e0ff0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e0ff4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e0ff8u: cpu.set_reg(31, 0x001e1000u); dispatch_func(cpu, hle, 0x001e19f0u); /* JAL */ break; // JAL
            case 0x001e0ffcu: /* nop */ break; // NOP
            case 0x001e1000u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e1004u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e11acu; break; // BNE
            case 0x001e1008u: /* nop */ break; // NOP
            case 0x001e100cu: cpu.set_reg(31, 0x001e1014u); dispatch_func(cpu, hle, 0x001e3790u); /* JAL */ break; // JAL
            case 0x001e1010u: /* nop */ break; // NOP
            case 0x001e1014u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1018u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (10), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e101cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e1020u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e1024u: cpu.set_reg(31, 0x001e102cu); dispatch_func(cpu, hle, 0x001e31c0u); /* JAL */ break; // JAL
            case 0x001e1028u: /* nop */ break; // NOP
            case 0x001e102cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e1030u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (256))); break; // ADDIU
            case 0x001e1034u: cpu.set_reg(31, 0x001e103cu); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e1038u: /* nop */ break; // NOP
            case 0x001e103cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1060u; break; // BEQ
            case 0x001e1040u: /* nop */ break; // NOP
            case 0x001e1044u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e1048u: cpu.set_reg(31, 0x001e1050u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e104cu: /* nop */ break; // NOP
            case 0x001e1050u: cpu.set_reg(31, 0x001e1058u); dispatch_func(cpu, hle, 0x001e2d70u); /* JAL */ break; // JAL
            case 0x001e1054u: /* nop */ break; // NOP
            case 0x001e1058u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e11bcu; break; // BEQ
            case 0x001e105cu: /* nop */ break; // NOP
            case 0x001e1060u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e1064u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001e1068u: cpu.set_reg(31, 0x001e1070u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e106cu: /* nop */ break; // NOP
            case 0x001e1070u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e10c8u; break; // BEQ
            case 0x001e1074u: /* nop */ break; // NOP
            case 0x001e1078u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e107cu: cpu.set_reg(31, 0x001e1084u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e1080u: /* nop */ break; // NOP
            case 0x001e1084u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001e1088u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e108cu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e1090u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1094u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001e1098u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e109cu: cpu.set_reg(31, 0x001e10a4u); dispatch_func(cpu, hle, 0x001e1ec0u); /* JAL */ break; // JAL
            case 0x001e10a0u: /* nop */ break; // NOP
            case 0x001e10a4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e10a8u: cpu.set_reg(31, 0x001e10b0u); dispatch_func(cpu, hle, 0x001532e0u); /* JAL */ break; // JAL
            case 0x001e10acu: /* nop */ break; // NOP
            case 0x001e10b0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e10b4u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e10b8u: cpu.set_reg(31, 0x001e10c0u); dispatch_func(cpu, hle, 0x001e31c0u); /* JAL */ break; // JAL
            case 0x001e10bcu: /* nop */ break; // NOP
            case 0x001e10c0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e11c4u; break; // BEQ
            case 0x001e10c4u: /* nop */ break; // NOP
            case 0x001e10c8u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e10ccu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e10d0u: cpu.set_reg(31, 0x001e10d8u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e10d4u: /* nop */ break; // NOP
            case 0x001e10d8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e11bcu; break; // BEQ
            case 0x001e10dcu: /* nop */ break; // NOP
            case 0x001e10e0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e10e4u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001e10e8u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e10ecu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e10f0u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1108u; break; // BNE
            case 0x001e10f4u: /* nop */ break; // NOP
            case 0x001e10f8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e10fcu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (18))); break; // LBU
            case 0x001e1100u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1124u; break; // BNE
            case 0x001e1104u: /* nop */ break; // NOP
            case 0x001e1108u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e110cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001e1110u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e1114u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e1118u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e111cu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e1134u; break; // BNE
            case 0x001e1120u: /* nop */ break; // NOP
            case 0x001e1124u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1128u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (6), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e112cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1180u; break; // BEQ
            case 0x001e1130u: /* nop */ break; // NOP
            case 0x001e1134u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1138u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (10)))); break; // LB
            case 0x001e113cu: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e1140u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e1144u: if (cpu.gpr[2] >= 0) branch_pending = true; branch_target = 0x001e115cu; break; // BGEZ
            case 0x001e1148u: /* nop */ break; // NOP
            case 0x001e114cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1150u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (6), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e1154u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1180u; break; // BEQ
            case 0x001e1158u: /* nop */ break; // NOP
            case 0x001e115cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1160u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            case 0x001e1164u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e1168u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e116cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001e1170u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e1174u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e1178u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e117cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (6), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e1180u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (6))); break; // ADDIU
            case 0x001e1184u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1188u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e118cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (6))); break; // ADDIU
            case 0x001e1190u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1194u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (2), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e1198u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e119cu: cpu.set_reg(31, 0x001e11a4u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e11a0u: /* nop */ break; // NOP
            case 0x001e11a4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e11bcu; break; // BEQ
            case 0x001e11a8u: /* nop */ break; // NOP
            case 0x001e11acu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e11b0u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e11b4u: cpu.set_reg(31, 0x001e11bcu); dispatch_func(cpu, hle, 0x001e31c0u); /* JAL */ break; // JAL
            case 0x001e11b8u: /* nop */ break; // NOP
            case 0x001e11bcu: cpu.set_reg(31, 0x001e11c4u); dispatch_func(cpu, hle, 0x001e2120u); /* JAL */ break; // JAL
            case 0x001e11c0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e0ff0u || pending_tgt >= 0x001e11c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e11e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e11e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e11e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e11e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e11e8u: cpu.set_reg(31, 0x001e11f0u); dispatch_func(cpu, hle, 0x001e19f0u); /* JAL */ break; // JAL
            case 0x001e11ecu: /* nop */ break; // NOP
            case 0x001e11f0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e11f4u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e12d4u; break; // BNE
            case 0x001e11f8u: /* nop */ break; // NOP
            case 0x001e11fcu: cpu.set_reg(31, 0x001e1204u); dispatch_func(cpu, hle, 0x001e3790u); /* JAL */ break; // JAL
            case 0x001e1200u: /* nop */ break; // NOP
            case 0x001e1204u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1208u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (11), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e120cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e1210u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e1214u: cpu.set_reg(31, 0x001e121cu); dispatch_func(cpu, hle, 0x001e31c0u); /* JAL */ break; // JAL
            case 0x001e1218u: /* nop */ break; // NOP
            case 0x001e121cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e1220u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (256))); break; // ADDIU
            case 0x001e1224u: cpu.set_reg(31, 0x001e122cu); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e1228u: /* nop */ break; // NOP
            case 0x001e122cu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1250u; break; // BEQ
            case 0x001e1230u: /* nop */ break; // NOP
            case 0x001e1234u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e1238u: cpu.set_reg(31, 0x001e1240u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e123cu: /* nop */ break; // NOP
            case 0x001e1240u: cpu.set_reg(31, 0x001e1248u); dispatch_func(cpu, hle, 0x001e2d70u); /* JAL */ break; // JAL
            case 0x001e1244u: /* nop */ break; // NOP
            case 0x001e1248u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e12e4u; break; // BEQ
            case 0x001e124cu: /* nop */ break; // NOP
            case 0x001e1250u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e1254u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001e1258u: cpu.set_reg(31, 0x001e1260u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e125cu: /* nop */ break; // NOP
            case 0x001e1260u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e12acu; break; // BEQ
            case 0x001e1264u: /* nop */ break; // NOP
            case 0x001e1268u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e126cu: cpu.set_reg(31, 0x001e1274u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e1270u: /* nop */ break; // NOP
            case 0x001e1274u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (5))); break; // ADDIU
            case 0x001e1278u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e127cu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e1280u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (5))); break; // ADDIU
            case 0x001e1284u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1288u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (2), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e128cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1290u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (6), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e1294u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e1298u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e129cu: cpu.set_reg(31, 0x001e12a4u); dispatch_func(cpu, hle, 0x001e31c0u); /* JAL */ break; // JAL
            case 0x001e12a0u: /* nop */ break; // NOP
            case 0x001e12a4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e12e4u; break; // BEQ
            case 0x001e12a8u: /* nop */ break; // NOP
            case 0x001e12acu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e12b0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e12b4u: cpu.set_reg(31, 0x001e12bcu); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e12b8u: /* nop */ break; // NOP
            case 0x001e12bcu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e12e4u; break; // BEQ
            case 0x001e12c0u: /* nop */ break; // NOP
            case 0x001e12c4u: cpu.set_reg(31, 0x001e12ccu); dispatch_func(cpu, hle, 0x001e26a0u); /* JAL */ break; // JAL
            case 0x001e12c8u: /* nop */ break; // NOP
            case 0x001e12ccu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e12e4u; break; // BEQ
            case 0x001e12d0u: /* nop */ break; // NOP
            case 0x001e12d4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e12d8u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e12dcu: cpu.set_reg(31, 0x001e12e4u); dispatch_func(cpu, hle, 0x001e31c0u); /* JAL */ break; // JAL
            case 0x001e12e0u: /* nop */ break; // NOP
            case 0x001e12e4u: cpu.set_reg(31, 0x001e12ecu); dispatch_func(cpu, hle, 0x001e2120u); /* JAL */ break; // JAL
            case 0x001e12e8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e11e0u || pending_tgt >= 0x001e12ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e1300(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e1300u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e1300u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e1304u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e1308u: cpu.set_reg(31, 0x001e1310u); dispatch_func(cpu, hle, 0x001df5e0u); /* JAL */ break; // JAL
            case 0x001e130cu: /* nop */ break; // NOP
            case 0x001e1310u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1334u; break; // BEQ
            case 0x001e1314u: /* nop */ break; // NOP
            case 0x001e1318u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e131cu: cpu.set_reg(31, 0x001e1324u); dispatch_func(cpu, hle, 0x001532e0u); /* JAL */ break; // JAL
            case 0x001e1320u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e1300u || pending_tgt >= 0x001e1324u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e1350(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e1350u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e1350u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001e1354u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001e1358u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001e135cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e1350u || pending_tgt >= 0x001e1360u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e1530(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e1530u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e1530u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-192))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e1530u || pending_tgt >= 0x001e1534u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e19f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e19f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e19f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e19f0u || pending_tgt >= 0x001e19f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e1d30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e1d30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e1d30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e1d34u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e1d38u: cpu.set_reg(31, 0x001e1d40u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001e1d3cu: /* nop */ break; // NOP
            case 0x001e1d40u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1d54u; break; // BEQ
            case 0x001e1d44u: /* nop */ break; // NOP
            case 0x001e1d48u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (9))); break; // ADDIU
            case 0x001e1d4cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e1d50u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e1d30u || pending_tgt >= 0x001e1d54u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e1d70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e1d70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e1d70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e1d74u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e1d78u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e1d7cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (34))); break; // ADDIU
            case 0x001e1d80u: cpu.set_reg(31, 0x001e1d88u); dispatch_func(cpu, hle, 0x001de2a0u); /* JAL */ break; // JAL
            case 0x001e1d84u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e1d70u || pending_tgt >= 0x001e1d88u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e1e00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e1e00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e1e00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e1e04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e1e08u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e1e0cu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e1e10u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e1e80u; break; // BEQ
            case 0x001e1e14u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e1e00u || pending_tgt >= 0x001e1e18u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e1ec0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e1ec0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e1ec0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001e1ec4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e1ec8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e1eccu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001e1ed0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e1ed4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001e1ed8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x001e1edcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e1ee0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e1ee4u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001e1ee8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18928))); break; // ADDIU
            case 0x001e1eecu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e1ef0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (10))); break; // LBU
            case 0x001e1ef4u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e1ef8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e1efcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e1f00u: cpu.set_reg(4, int32_t(cpu.gpr[3]) >> 1); break; // SRA
            case 0x001e1f04u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001e1f08u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e1f0cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (1))); break; // ADDIU
            case 0x001e1f10u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 1)); break; // SLL
            case 0x001e1f14u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e1f18u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e1f1cu: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001e1f20u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18928))); break; // ADDIU
            case 0x001e1f24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e1f28u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (0)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e1ec0u || pending_tgt >= 0x001e1f2cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2120(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2120u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2120u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e2124u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e2128u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e212cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e2130u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e21b0u; break; // BEQ
            case 0x001e2134u: /* nop */ break; // NOP
            case 0x001e2138u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e213cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e2140u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e2144u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e2148u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-1))); break; // ADDIU
            case 0x001e214cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e2150u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001e2154u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (19024))); break; // ADDIU
            case 0x001e2158u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e215cu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (0)))); break; // LH
            case 0x001e2160u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e2164u: /* nop */ break; // NOP
            case 0x001e2168u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e216cu: cpu.write_f32(uint32_t(cpu.gpr[29]) + (24), cpu.fpr[0]); break; // SWC1
            case 0x001e2170u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e2174u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e2178u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e217cu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e2180u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (-1))); break; // ADDIU
            case 0x001e2184u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e2188u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001e218cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (19024))); break; // ADDIU
            case 0x001e2190u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e2194u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (2)))); break; // LH
            case 0x001e2198u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e219cu: /* nop */ break; // NOP
            case 0x001e21a0u: cpu.fpr[0] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e21a4u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (28), cpu.fpr[0]); break; // SWC1
            case 0x001e21a8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e2250u; break; // BEQ
            case 0x001e21acu: /* nop */ break; // NOP
            case 0x001e21b0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e21b4u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (9)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2120u || pending_tgt >= 0x001e21b8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e22c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e22c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e22c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e22c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e22c8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30384))); break; // LBU
            case 0x001e22ccu: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e22d0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (115))); break; // ADDIU
            case 0x001e22d4u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e2304u; break; // BEQ
            case 0x001e22d8u: /* nop */ break; // NOP
            case 0x001e22dcu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30384))); break; // LBU
            case 0x001e22e0u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e22e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (116))); break; // ADDIU
            case 0x001e22e8u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e2304u; break; // BEQ
            case 0x001e22ecu: /* nop */ break; // NOP
            case 0x001e22f0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30384))); break; // LBU
            case 0x001e22f4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e22f8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (117))); break; // ADDIU
            case 0x001e22fcu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e2330u; break; // BNE
            case 0x001e2300u: /* nop */ break; // NOP
            case 0x001e2304u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e2308u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e230cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (18), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e2310u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e2314u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (32)))); break; // LW
            case 0x001e2318u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001e231cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e2320u: cpu.set_reg(31, 0x001e2328u); dispatch_func(cpu, hle, 0x001e3440u); /* JAL */ break; // JAL
            case 0x001e2324u: /* nop */ break; // NOP
            case 0x001e2328u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e234cu; break; // BEQ
            case 0x001e232cu: /* nop */ break; // NOP
            case 0x001e2330u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e2334u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (32)))); break; // LW
            case 0x001e2338u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30384))); break; // LBU
            case 0x001e233cu: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001e2340u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001e2344u: cpu.set_reg(31, 0x001e234cu); dispatch_func(cpu, hle, 0x001e2380u); /* JAL */ break; // JAL
            case 0x001e2348u: /* nop */ break; // NOP
            case 0x001e234cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e2350u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (36)))); break; // LW
            case 0x001e2354u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30380))); break; // LBU
            case 0x001e2358u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001e235cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e2360u: cpu.set_reg(31, 0x001e2368u); dispatch_func(cpu, hle, 0x001e2380u); /* JAL */ break; // JAL
            case 0x001e2364u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e22c0u || pending_tgt >= 0x001e2368u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2380(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2380u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2380u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001e2384u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e2388u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e238cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001e2390u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (40), uint8_t(cpu.gpr[6])); break; // SB
            case 0x001e2394u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e2398u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e239cu: cpu.set_reg(6, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001e23a0u: cpu.set_reg(31, 0x001e23a8u); dispatch_func(cpu, hle, 0x001e2b50u); /* JAL */ break; // JAL
            case 0x001e23a4u: /* nop */ break; // NOP
            case 0x001e23a8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001e23acu: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e23b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e23b4u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001e23b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (19024))); break; // ADDIU
            case 0x001e23bcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e23c0u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (0)))); break; // LH
            case 0x001e23c4u: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e23c8u: /* nop */ break; // NOP
            case 0x001e23ccu: cpu.fpr[12] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e23d0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (40))); break; // LBU
            case 0x001e23d4u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e23d8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e23dcu: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001e23e0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (19024))); break; // ADDIU
            case 0x001e23e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e23e8u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[2]) + (2)))); break; // LH
            case 0x001e23ecu: cpu.set_fpr_bits(0, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e23f0u: /* nop */ break; // NOP
            case 0x001e23f4u: cpu.fpr[13] = float(int32_t(cpu.get_fpr_bits(0))); break; // CVT.S.W
            case 0x001e23f8u: cpu.set_reg(2, int32_t(0x47c30000u)); break; // LUI
            case 0x001e23fcu: cpu.set_reg(2, cpu.gpr[2] | 0x6080u); break; // ORI
            case 0x001e2400u: cpu.set_fpr_bits(14, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e2404u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e2408u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e240cu: cpu.set_reg(31, 0x001e2414u); dispatch_func(cpu, hle, 0x001e2c50u); /* JAL */ break; // JAL
            case 0x001e2410u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2380u || pending_tgt >= 0x001e2414u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2430(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2430u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2430u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-160))); break; // ADDIU
            case 0x001e2434u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (112), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2430u || pending_tgt >= 0x001e2438u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e26a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e26a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e26a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001e26a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001e26a8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e26a0u || pending_tgt >= 0x001e26acu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2920(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2920u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2920u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001e2924u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001e2928u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2920u || pending_tgt >= 0x001e292cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2b50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2b50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2b50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001e2b54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e2b58u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e2b5cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001e2b60u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e2b64u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e2b68u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001e2b6cu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e2c30u; break; // BEQ
            case 0x001e2b70u: /* nop */ break; // NOP
            case 0x001e2b74u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2b78u: cpu.set_reg(31, 0x001e2b80u); dispatch_func(cpu, hle, 0x0015ab30u); /* JAL */ break; // JAL
            case 0x001e2b7cu: /* nop */ break; // NOP
            case 0x001e2b80u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2b84u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e2b88u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (34))); break; // ADDIU
            case 0x001e2b8cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e2b90u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (10))); break; // LHU
            case 0x001e2b94u: cpu.set_reg(2, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001e2b98u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001e2b9cu: cpu.set_reg(5, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001e2ba0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e2ba4u: cpu.set_reg(2, cpu.read_u16(uint32_t(cpu.gpr[2]) + (8))); break; // LHU
            case 0x001e2ba8u: cpu.set_reg(3, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001e2bacu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2bb0u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e2bb4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e2bb8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (34))); break; // ADDIU
            case 0x001e2bbcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001e2bc0u: cpu.set_reg(6, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001e2bc4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e2bc8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (12)))); break; // LW
            case 0x001e2bccu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (84))); break; // ADDIU
            case 0x001e2bd0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2bd4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e2bd8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e2bdcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e2be0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 12)); break; // SLL
            case 0x001e2be4u: cpu.set_reg(7, int32_t(uint32_t(cpu.gpr[4]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001e2be8u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2becu: cpu.set_reg(31, 0x001e2bf4u); dispatch_func(cpu, hle, 0x00159ce0u); /* JAL */ break; // JAL
            case 0x001e2bf0u: /* nop */ break; // NOP
            case 0x001e2bf4u: cpu.set_reg(2, int32_t(0x42800000u)); break; // LUI
            case 0x001e2bf8u: cpu.set_fpr_bits(12, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e2bfcu: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e2c00u: cpu.set_reg(31, 0x001e2c08u); dispatch_func(cpu, hle, 0x001dfce0u); /* JAL */ break; // JAL
            case 0x001e2c04u: /* nop */ break; // NOP
            case 0x001e2c08u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e2c0cu: cpu.set_reg(5, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e2c10u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2c14u: cpu.fpr[12] = cpu.fpr[0]; break; // MOV.S
            case 0x001e2c18u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e2c1cu: cpu.set_reg(31, 0x001e2c24u); dispatch_func(cpu, hle, 0x0015a290u); /* JAL */ break; // JAL
            case 0x001e2c20u: /* nop */ break; // NOP
            case 0x001e2c24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e2c28u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e2c34u; break; // BEQ
            case 0x001e2c2cu: /* nop */ break; // NOP
            case 0x001e2c30u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2b50u || pending_tgt >= 0x001e2c34u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2c50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2c50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2c50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001e2c54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e2c58u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e2c5cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001e2c60u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (40), cpu.fpr[12]); break; // SWC1
            case 0x001e2c64u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (48), cpu.fpr[13]); break; // SWC1
            case 0x001e2c68u: cpu.write_f32(uint32_t(cpu.gpr[29]) + (56), cpu.fpr[14]); break; // SWC1
            case 0x001e2c6cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e2c70u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e2c74u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001e2c78u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e2c98u; break; // BNE
            case 0x001e2c7cu: /* nop */ break; // NOP
            case 0x001e2c80u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2c84u: cpu.set_reg(31, 0x001e2c8cu); dispatch_func(cpu, hle, 0x0015ab30u); /* JAL */ break; // JAL
            case 0x001e2c88u: /* nop */ break; // NOP
            case 0x001e2c8cu: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001e2c90u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e2cccu; break; // BEQ
            case 0x001e2c94u: /* nop */ break; // NOP
            case 0x001e2c98u: cpu.set_reg(2, int32_t(0xc1900000u)); break; // LUI
            case 0x001e2c9cu: cpu.set_fpr_bits(1, uint32_t(cpu.gpr[2])); break; // MTC1
            case 0x001e2ca0u: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (48)); break; // LWC1
            case 0x001e2ca4u: cpu.fpr[13] = cpu.fpr[1] + cpu.fpr[0]; break; // ADD.S
            case 0x001e2ca8u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2cacu: cpu.fpr[12] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (40)); break; // LWC1
            case 0x001e2cb0u: cpu.fpr[14] = cpu.read_f32(uint32_t(cpu.gpr[29]) + (56)); break; // LWC1
            case 0x001e2cb4u: cpu.set_reg(31, 0x001e2cbcu); dispatch_func(cpu, hle, 0x0015a0e0u); /* JAL */ break; // JAL
            case 0x001e2cb8u: /* nop */ break; // NOP
            case 0x001e2cbcu: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e2cc0u: cpu.set_reg(31, 0x001e2cc8u); dispatch_func(cpu, hle, 0x0015aab0u); /* JAL */ break; // JAL
            case 0x001e2cc4u: /* nop */ break; // NOP
            case 0x001e2cc8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2c50u || pending_tgt >= 0x001e2cccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2ce0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2ce0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2ce0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e2ce4u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (0), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e2ce8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (8), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001e2cecu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[6])); break; // SB
            case 0x001e2cf0u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[7])); break; // SB
            case 0x001e2cf4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e2cf8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e2d24u; break; // BEQ
            case 0x001e2cfcu: /* nop */ break; // NOP
            case 0x001e2d00u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (0))); break; // LBU
            case 0x001e2d04u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e2d08u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e2d24u; break; // BNE
            case 0x001e2d0cu: /* nop */ break; // NOP
            case 0x001e2d10u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e2d14u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[29]) + (16)))); break; // LB
            case 0x001e2d18u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (7)))); break; // LB
            case 0x001e2d1cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[2]))); break; // ADDU
            case 0x001e2d20u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e2d24u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (0))); break; // LBU
            case 0x001e2d28u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e2d2cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e2d30u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e2d34u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e2d38u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[29]) + (16)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2ce0u || pending_tgt >= 0x001e2d3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2d70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2d70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2d70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2d70u || pending_tgt >= 0x001e2d74u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2e90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2e90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2e90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2e90u || pending_tgt >= 0x001e2e94u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e2f30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e2f30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e2f30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e2f34u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e2f38u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e2f3cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001e2f40u: cpu.set_reg(31, 0x001e2f48u); dispatch_func(cpu, hle, 0x0015d1f0u); /* JAL */ break; // JAL
            case 0x001e2f44u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e2f30u || pending_tgt >= 0x001e2f48u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3040(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3040u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3040u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3040u || pending_tgt >= 0x001e3044u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e31c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e31c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e31c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001e31c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e31c0u || pending_tgt >= 0x001e31c8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3440(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3440u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3440u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001e3444u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3440u || pending_tgt >= 0x001e3448u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3600(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3600u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3600u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e3604u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e3608u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e360cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001e3610u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e3614u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (2048))); break; // ADDIU
            case 0x001e3618u: cpu.set_reg(31, 0x001e3620u); dispatch_func(cpu, hle, 0x0012e120u); /* JAL */ break; // JAL
            case 0x001e361cu: /* nop */ break; // NOP
            case 0x001e3620u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e3698u; break; // BEQ
            case 0x001e3624u: /* nop */ break; // NOP
            case 0x001e3628u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e362cu: cpu.set_reg(3, int16_t(cpu.read_u16(uint32_t(cpu.gpr[3]) + (0)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3600u || pending_tgt >= 0x001e3630u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e36b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e36b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e36b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e36b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e36b8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e36bcu: cpu.set_reg(4, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (10)))); break; // LB
            case 0x001e36c0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e36c4u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (13), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e36c8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e36ccu: cpu.set_reg(4, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (11)))); break; // LB
            case 0x001e36d0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e36d4u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (14), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e36d8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e36dcu: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (10)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e36b0u || pending_tgt >= 0x001e36e0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3790(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3790u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3790u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e3794u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 17); break; // SQ
            case 0x001e3798u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e379cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e37a0u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (4)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3790u || pending_tgt >= 0x001e37a4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3850(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3850u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3850u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001e3854u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e3858u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e385cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (32), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e3860u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (40), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001e3864u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (48), uint8_t(cpu.gpr[6])); break; // SB
            case 0x001e3868u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (56), uint8_t(cpu.gpr[7])); break; // SB
            case 0x001e386cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001e3870u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001e3874u: cpu.set_reg(31, 0x001e387cu); dispatch_func(cpu, hle, 0x0015ab30u); /* JAL */ break; // JAL
            case 0x001e3878u: /* nop */ break; // NOP
            case 0x001e387cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            case 0x001e3880u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e3884u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 2)); break; // SLL
            case 0x001e3888u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e388cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e3890u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (32)))); break; // LW
            case 0x001e3894u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[29]) + (32))); break; // LBU
            case 0x001e3898u: cpu.set_reg(5, cpu.read_u8(uint32_t(cpu.gpr[2]) + (0))); break; // LBU
            case 0x001e389cu: cpu.set_reg(6, cpu.read_u8(uint32_t(cpu.gpr[29]) + (56))); break; // LBU
            case 0x001e38a0u: cpu.set_reg(31, 0x001e38a8u); dispatch_func(cpu, hle, 0x001e2b50u); /* JAL */ break; // JAL
            case 0x001e38a4u: /* nop */ break; // NOP
            case 0x001e38a8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            case 0x001e38acu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e38b0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x001e38b4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e38b8u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001e38bcu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (32)))); break; // LW
            case 0x001e38c0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001e38c4u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[4]) + (0))); break; // LBU
            case 0x001e38c8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (0))); break; // LBU
            case 0x001e38ccu: cpu.set_reg(4, cpu.gpr[4] ^ cpu.gpr[3]); break; // XOR
            case 0x001e38d0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (32)))); break; // LW
            case 0x001e38d4u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e38d8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            case 0x001e38dcu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e38e0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x001e38e4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e38e8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001e38ecu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (32)))); break; // LW
            case 0x001e38f0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001e38f4u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[3]) + (0))); break; // LBU
            case 0x001e38f8u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[5]) + (0))); break; // LBU
            case 0x001e38fcu: cpu.set_reg(4, cpu.gpr[4] ^ cpu.gpr[3]); break; // XOR
            case 0x001e3900u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001e3904u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e3908u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (48))); break; // LBU
            case 0x001e390cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e3910u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) << 2)); break; // SLL
            case 0x001e3914u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29944)))); break; // LW
            case 0x001e3918u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001e391cu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (32)))); break; // LW
            case 0x001e3920u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (40)))); break; // LW
            case 0x001e3924u: cpu.set_reg(4, cpu.read_u8(uint32_t(cpu.gpr[4]) + (0))); break; // LBU
            case 0x001e3928u: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (0))); break; // LBU
            case 0x001e392cu: cpu.set_reg(4, cpu.gpr[4] ^ cpu.gpr[3]); break; // XOR
            case 0x001e3930u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[5]) + (32)))); break; // LW
            case 0x001e3934u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (0), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e3938u: cpu.set_reg(3, cpu.gpr[4] & 0x00ffu); break; // ANDI
            case 0x001e393cu: cpu.set_reg(16, cpu.gpr[3] & 0x00ffu); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3850u || pending_tgt >= 0x001e3940u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3970(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3970u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3970u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e3974u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e3978u: cpu.set_reg(31, 0x001e3980u); dispatch_func(cpu, hle, 0x00153ef0u); /* JAL */ break; // JAL
            case 0x001e397cu: /* nop */ break; // NOP
            case 0x001e3980u: cpu.set_reg(31, 0x001e3988u); dispatch_func(cpu, hle, 0x001dfe60u); /* JAL */ break; // JAL
            case 0x001e3984u: /* nop */ break; // NOP
            case 0x001e3988u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-29936), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e398cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e3990u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (12)))); break; // LW
            case 0x001e3994u: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-29940), uint32_t(cpu.gpr[2])); break; // SW
            case 0x001e3998u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e399cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (4), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e39a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e39a4u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (41), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e39a8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e39acu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (42), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e39b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (7))); break; // ADDIU
            case 0x001e39b4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e39b8u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e39bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e39c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (12)))); break; // LW
            case 0x001e39c4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (15552))); break; // ADDIU
            case 0x001e39c8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e39ccu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (192), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e39d0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e39d4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (12)))); break; // LW
            case 0x001e39d8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (15600))); break; // ADDIU
            case 0x001e39dcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e39e0u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (196), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e39e4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e39e8u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (7), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e39ecu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e39f0u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (43), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e39f4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (216))); break; // ADDIU
            case 0x001e39f8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e39fcu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (48), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e3a00u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (220))); break; // ADDIU
            case 0x001e3a04u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3a08u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (50), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e3a0cu: cpu.set_reg(2, int32_t(0x01120000u)); break; // LUI
            case 0x001e3a10u: cpu.set_reg(3, cpu.gpr[2] | 0x6000u); break; // ORI
            case 0x001e3a14u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3a18u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (52), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3a1cu: cpu.set_reg(2, int32_t(0x011a0000u)); break; // LUI
            case 0x001e3a20u: cpu.set_reg(3, cpu.gpr[2] | 0x6000u); break; // ORI
            case 0x001e3a24u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3a28u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (56), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3a2cu: cpu.set_reg(2, int32_t(0x01100000u)); break; // LUI
            case 0x001e3a30u: cpu.set_reg(3, cpu.gpr[2] | 0x8800u); break; // ORI
            case 0x001e3a34u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3a38u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (80), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3a3cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (20))); break; // ADDIU
            case 0x001e3a40u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3a44u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (84), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3a48u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3a4cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (44), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3a50u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3a54u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (46), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3a58u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e3a5cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3a60u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (47), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e3a64u: cpu.set_reg(31, 0x001e3a6cu); dispatch_func(cpu, hle, 0x001e8970u); /* JAL */ break; // JAL
            case 0x001e3a68u: /* nop */ break; // NOP
            case 0x001e3a6cu: cpu.set_reg(31, 0x001e3a74u); dispatch_func(cpu, hle, 0x001e8aa0u); /* JAL */ break; // JAL
            case 0x001e3a70u: /* nop */ break; // NOP
            case 0x001e3a74u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (6))); break; // ADDIU
            case 0x001e3a78u: cpu.set_reg(31, 0x001e3a80u); dispatch_func(cpu, hle, 0x0015e770u); /* JAL */ break; // JAL
            case 0x001e3a7cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3970u || pending_tgt >= 0x001e3a80u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3a90(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3a90u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3a90u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e3a94u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e3a98u: cpu.set_reg(31, 0x001e3aa0u); dispatch_func(cpu, hle, 0x001e3970u); /* JAL */ break; // JAL
            case 0x001e3a9cu: /* nop */ break; // NOP
            case 0x001e3aa0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e3aa4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3aa8u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (7), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e3aacu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3ab0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[0])); break; // SH
            case 0x001e3ab4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3ab8u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (88), uint16_t(cpu.gpr[0])); break; // SH
            case 0x001e3abcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3ac0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (84)))); break; // LW
            case 0x001e3ac4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (14))); break; // ADDIU
            case 0x001e3ac8u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001e3accu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3ad0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (80)))); break; // LW
            case 0x001e3ad4u: cpu.set_reg(2, int32_t(0x00a10000u)); break; // LUI
            case 0x001e3ad8u: cpu.set_reg(6, cpu.gpr[2] | 0x7000u); break; // ORI
            case 0x001e3adcu: cpu.set_reg(31, 0x001e3ae4u); dispatch_func(cpu, hle, 0x001361f0u); /* JAL */ break; // JAL
            case 0x001e3ae0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3a90u || pending_tgt >= 0x001e3ae4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3c00(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3c00u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3c00u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e3c04u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e3c08u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e3c0cu: cpu.set_reg(31, 0x001e3c14u); dispatch_func(cpu, hle, 0x00153ef0u); /* JAL */ break; // JAL
            case 0x001e3c10u: /* nop */ break; // NOP
            case 0x001e3c14u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e3c18u: cpu.set_reg(31, 0x001e3c20u); dispatch_func(cpu, hle, 0x001dfeb0u); /* JAL */ break; // JAL
            case 0x001e3c1cu: /* nop */ break; // NOP
            case 0x001e3c20u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e3c24u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (12)))); break; // LW
            case 0x001e3c28u: cpu.write_u32(uint32_t(cpu.gpr[28]) + (-29940), uint32_t(cpu.gpr[2])); break; // SW
            case 0x001e3c2cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e3c30u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e3c34u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e3c38u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e3c74u; break; // BNE
            case 0x001e3c3cu: /* nop */ break; // NOP
            case 0x001e3c40u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3c44u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (4), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3c48u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3c4cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (41), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3c50u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3c54u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (42), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3c58u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e3c5cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3c60u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (47), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e3c64u: cpu.set_reg(31, 0x001e3c6cu); dispatch_func(cpu, hle, 0x001e8970u); /* JAL */ break; // JAL
            case 0x001e3c68u: /* nop */ break; // NOP
            case 0x001e3c6cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e3c7cu; break; // BEQ
            case 0x001e3c70u: /* nop */ break; // NOP
            case 0x001e3c74u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3c78u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (47), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3c7cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (7))); break; // ADDIU
            case 0x001e3c80u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3c84u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e3c88u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e3c8cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (12)))); break; // LW
            case 0x001e3c90u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (15552))); break; // ADDIU
            case 0x001e3c94u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3c98u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (192), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3c9cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-32440)))); break; // LW
            case 0x001e3ca0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (12)))); break; // LW
            case 0x001e3ca4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (15600))); break; // ADDIU
            case 0x001e3ca8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3cacu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (196), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3cb0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e3cb4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3cb8u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (7), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e3cbcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3cc0u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (43), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3cc4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (213))); break; // ADDIU
            case 0x001e3cc8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3cccu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (48), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e3cd0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (217))); break; // ADDIU
            case 0x001e3cd4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3cd8u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (50), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e3cdcu: cpu.set_reg(2, int32_t(0x010f0000u)); break; // LUI
            case 0x001e3ce0u: cpu.set_reg(3, cpu.gpr[2] | 0xf000u); break; // ORI
            case 0x001e3ce4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3ce8u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (52), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3cecu: cpu.set_reg(2, int32_t(0x01170000u)); break; // LUI
            case 0x001e3cf0u: cpu.set_reg(3, cpu.gpr[2] | 0xf000u); break; // ORI
            case 0x001e3cf4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3cf8u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (56), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3cfcu: cpu.set_reg(2, int32_t(0x011f0000u)); break; // LUI
            case 0x001e3d00u: cpu.set_reg(3, cpu.gpr[2] | 0xf800u); break; // ORI
            case 0x001e3d04u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3d08u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (80), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3d0cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x001e3d10u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3d14u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (84), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e3d18u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3d1cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (44), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3d20u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e3d24u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (46), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e3d28u: cpu.set_reg(31, 0x001e3d30u); dispatch_func(cpu, hle, 0x001e8aa0u); /* JAL */ break; // JAL
            case 0x001e3d2cu: /* nop */ break; // NOP
            case 0x001e3d30u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (6))); break; // ADDIU
            case 0x001e3d34u: cpu.set_reg(31, 0x001e3d3cu); dispatch_func(cpu, hle, 0x0015e770u); /* JAL */ break; // JAL
            case 0x001e3d38u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3c00u || pending_tgt >= 0x001e3d3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e3d50(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e3d50u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e3d50u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e3d54u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e3d58u: cpu.set_reg(31, 0x001e3d60u); dispatch_func(cpu, hle, 0x001deee0u); /* JAL */ break; // JAL
            case 0x001e3d5cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e3d50u || pending_tgt >= 0x001e3d60u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4090(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4090u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4090u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e4094u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e4098u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e409cu: cpu.set_reg(3, int16_t(cpu.read_u16(uint32_t(cpu.gpr[4]) + (88)))); break; // LH
            case 0x001e40a0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + (1))); break; // ADDIU
            case 0x001e40a4u: cpu.write_u16(uint32_t(cpu.gpr[4]) + (88), uint16_t(cpu.gpr[3])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4090u || pending_tgt >= 0x001e40a8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4140(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4140u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4140u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e4144u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e4148u: cpu.set_reg(31, 0x001e4150u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001e414cu: /* nop */ break; // NOP
            case 0x001e4150u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4164u; break; // BEQ
            case 0x001e4154u: /* nop */ break; // NOP
            case 0x001e4158u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e415cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4160u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4140u || pending_tgt >= 0x001e4164u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4180(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4180u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4180u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e4184u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e4188u: cpu.set_reg(31, 0x001e4190u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e418cu: /* nop */ break; // NOP
            case 0x001e4190u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e41acu; break; // BEQ
            case 0x001e4194u: /* nop */ break; // NOP
            case 0x001e4198u: cpu.set_reg(31, 0x001e41a0u); dispatch_func(cpu, hle, 0x001df370u); /* JAL */ break; // JAL
            case 0x001e419cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4180u || pending_tgt >= 0x001e41a0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e41c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e41c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e41c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e41c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e41c8u: cpu.set_reg(31, 0x001e41d0u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001e41ccu: /* nop */ break; // NOP
            case 0x001e41d0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e41fcu; break; // BEQ
            case 0x001e41d4u: /* nop */ break; // NOP
            case 0x001e41d8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001e41dcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e41e0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e41e4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (39))); break; // ADDIU
            case 0x001e41e8u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e41ecu: cpu.set_reg(31, 0x001e41f4u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e41f0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e41c0u || pending_tgt >= 0x001e41f4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4210(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4210u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4210u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e4214u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e4218u: cpu.set_reg(31, 0x001e4220u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001e421cu: /* nop */ break; // NOP
            case 0x001e4220u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4234u; break; // BEQ
            case 0x001e4224u: /* nop */ break; // NOP
            case 0x001e4228u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (5))); break; // ADDIU
            case 0x001e422cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4230u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4210u || pending_tgt >= 0x001e4234u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4250(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4250u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4250u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e4254u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e4258u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e425cu: cpu.set_reg(31, 0x001e4264u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e4260u: /* nop */ break; // NOP
            case 0x001e4264u: cpu.mmi_paddub(16, 2, 0); break; // PADDUB
            case 0x001e4268u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e42a8u; break; // BEQ
            case 0x001e426cu: /* nop */ break; // NOP
            case 0x001e4270u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[16]) + (-1))); break; // ADDIU
            case 0x001e4274u: cpu.set_reg(31, 0x001e427cu); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e4278u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4250u || pending_tgt >= 0x001e427cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e42c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e42c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e42c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e42c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e42c8u: cpu.set_reg(31, 0x001e42d0u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001e42ccu: /* nop */ break; // NOP
            case 0x001e42d0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e42e4u; break; // BEQ
            case 0x001e42d4u: /* nop */ break; // NOP
            case 0x001e42d8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (7))); break; // ADDIU
            case 0x001e42dcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e42e0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e42c0u || pending_tgt >= 0x001e42e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4300(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4300u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4300u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e4304u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e4308u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e430cu: cpu.set_reg(31, 0x001e4314u); dispatch_func(cpu, hle, 0x001e44a0u); /* JAL */ break; // JAL
            case 0x001e4310u: /* nop */ break; // NOP
            case 0x001e4314u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4318u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (73))); break; // ADDIU
            case 0x001e431cu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (196)))); break; // LW
            case 0x001e4320u: cpu.set_reg(31, 0x001e4328u); dispatch_func(cpu, hle, 0x001ddec0u); /* JAL */ break; // JAL
            case 0x001e4324u: /* nop */ break; // NOP
            case 0x001e4328u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e432cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4448u; break; // BEQ
            case 0x001e4330u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4300u || pending_tgt >= 0x001e4334u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e44a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e44a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e44a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e44a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e44a8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e44acu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (84)))); break; // LW
            case 0x001e44b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (18))); break; // ADDIU
            case 0x001e44b4u: cpu.set_reg(4, cpu.gpr[2] & 0xffffu); break; // ANDI
            case 0x001e44b8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e44bcu: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (80)))); break; // LW
            case 0x001e44c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e44c4u: cpu.set_reg(6, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (192)))); break; // LW
            case 0x001e44c8u: cpu.set_reg(31, 0x001e44d0u); dispatch_func(cpu, hle, 0x001361f0u); /* JAL */ break; // JAL
            case 0x001e44ccu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e44a0u || pending_tgt >= 0x001e44d0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e45e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e45e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e45e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e45e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e45e8u: cpu.set_reg(31, 0x001e45f0u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001e45ecu: /* nop */ break; // NOP
            case 0x001e45f0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4600u; break; // BEQ
            case 0x001e45f4u: /* nop */ break; // NOP
            case 0x001e45f8u: cpu.set_reg(31, 0x001e4600u); dispatch_func(cpu, hle, 0x001e83b0u); /* JAL */ break; // JAL
            case 0x001e45fcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e45e0u || pending_tgt >= 0x001e4600u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4610(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4610u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4610u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e4614u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e4618u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e461cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001e4620u: cpu.set_reg(31, 0x001e4628u); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e4624u: /* nop */ break; // NOP
            case 0x001e4628u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4668u; break; // BEQ
            case 0x001e462cu: /* nop */ break; // NOP
            case 0x001e4630u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4634u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (7)))); break; // LB
            case 0x001e4638u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e463cu: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e4640u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e4644u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e4668u; break; // BEQ
            case 0x001e4648u: /* nop */ break; // NOP
            case 0x001e464cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e4650u: cpu.set_reg(31, 0x001e4658u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e4654u: /* nop */ break; // NOP
            case 0x001e4658u: cpu.set_reg(31, 0x001e4660u); dispatch_func(cpu, hle, 0x001e8310u); /* JAL */ break; // JAL
            case 0x001e465cu: /* nop */ break; // NOP
            case 0x001e4660u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e469cu; break; // BEQ
            case 0x001e4664u: /* nop */ break; // NOP
            case 0x001e4668u: cpu.set_reg(31, 0x001e4670u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e466cu: /* nop */ break; // NOP
            case 0x001e4670u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e469cu; break; // BEQ
            case 0x001e4674u: /* nop */ break; // NOP
            case 0x001e4678u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e467cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e4680u: cpu.set_reg(31, 0x001e4688u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e4684u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4610u || pending_tgt >= 0x001e4688u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e46b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e46b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e46b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e46b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e46b8u: cpu.set_reg(31, 0x001e46c0u); dispatch_func(cpu, hle, 0x001e7a80u); /* JAL */ break; // JAL
            case 0x001e46bcu: /* nop */ break; // NOP
            case 0x001e46c0u: cpu.set_reg(31, 0x001e46c8u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e46c4u: /* nop */ break; // NOP
            case 0x001e46c8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (51))); break; // ADDIU
            case 0x001e46ccu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e4790u; break; // BEQ
            case 0x001e46d0u: /* nop */ break; // NOP
            case 0x001e46d4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (50))); break; // ADDIU
            case 0x001e46d8u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e4790u; break; // BEQ
            case 0x001e46dcu: /* nop */ break; // NOP
            case 0x001e46e0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001e46e4u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e4748u; break; // BEQ
            case 0x001e46e8u: /* nop */ break; // NOP
            case 0x001e46ecu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (53))); break; // ADDIU
            case 0x001e46f0u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e4748u; break; // BEQ
            case 0x001e46f4u: /* nop */ break; // NOP
            case 0x001e46f8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e46fcu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e470cu; break; // BEQ
            case 0x001e4700u: /* nop */ break; // NOP
            case 0x001e4704u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e47d0u; break; // BEQ
            case 0x001e4708u: /* nop */ break; // NOP
            case 0x001e470cu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4710u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4714u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (3816))); break; // ADDIU
            case 0x001e4718u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e471cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e4720u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[2]))); break; // SUBU
            case 0x001e4724u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (3816))); break; // ADDIU
            case 0x001e4728u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (232))); break; // ADDIU
            case 0x001e472cu: cpu.set_reg(31, 0x001e4734u); dispatch_func(cpu, hle, 0x001fdb00u); /* JAL */ break; // JAL
            case 0x001e4730u: /* nop */ break; // NOP
            case 0x001e4734u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (11))); break; // ADDIU
            case 0x001e4738u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e473cu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e4740u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e47e4u; break; // BEQ
            case 0x001e4744u: /* nop */ break; // NOP
            case 0x001e4748u: cpu.set_reg(31, 0x001e4750u); dispatch_func(cpu, hle, 0x001e7280u); /* JAL */ break; // JAL
            case 0x001e474cu: /* nop */ break; // NOP
            case 0x001e4750u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4754u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (7)))); break; // LB
            case 0x001e4758u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e475cu: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e4760u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e4764u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e4780u; break; // BNE
            case 0x001e4768u: /* nop */ break; // NOP
            case 0x001e476cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (40))); break; // ADDIU
            case 0x001e4770u: cpu.set_reg(31, 0x001e4778u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e4774u: /* nop */ break; // NOP
            case 0x001e4778u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e47e4u; break; // BEQ
            case 0x001e477cu: /* nop */ break; // NOP
            case 0x001e4780u: cpu.set_reg(31, 0x001e4788u); dispatch_func(cpu, hle, 0x001e8430u); /* JAL */ break; // JAL
            case 0x001e4784u: /* nop */ break; // NOP
            case 0x001e4788u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e47e4u; break; // BEQ
            case 0x001e478cu: /* nop */ break; // NOP
            case 0x001e4790u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4794u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (7)))); break; // LB
            case 0x001e4798u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e479cu: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e47a0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e47a4u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e47c0u; break; // BNE
            case 0x001e47a8u: /* nop */ break; // NOP
            case 0x001e47acu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (27))); break; // ADDIU
            case 0x001e47b0u: cpu.set_reg(31, 0x001e47b8u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e47b4u: /* nop */ break; // NOP
            case 0x001e47b8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e47e4u; break; // BEQ
            case 0x001e47bcu: /* nop */ break; // NOP
            case 0x001e47c0u: cpu.set_reg(31, 0x001e47c8u); dispatch_func(cpu, hle, 0x001e8430u); /* JAL */ break; // JAL
            case 0x001e47c4u: /* nop */ break; // NOP
            case 0x001e47c8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e47e4u; break; // BEQ
            case 0x001e47ccu: /* nop */ break; // NOP
            case 0x001e47d0u: cpu.set_reg(31, 0x001e47d8u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e47d4u: /* nop */ break; // NOP
            case 0x001e47d8u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e47dcu: cpu.set_reg(31, 0x001e47e4u); dispatch_func(cpu, hle, 0x001e84f0u); /* JAL */ break; // JAL
            case 0x001e47e0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e46b0u || pending_tgt >= 0x001e47e4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4800(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4800u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4800u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4800u || pending_tgt >= 0x001e4804u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e49c0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e49c0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e49c0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e49c4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e49c8u: cpu.set_reg(31, 0x001e49d0u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e49ccu: /* nop */ break; // NOP
            case 0x001e49d0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e49fcu; break; // BEQ
            case 0x001e49d4u: /* nop */ break; // NOP
            case 0x001e49d8u: cpu.set_reg(31, 0x001e49e0u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e49dcu: /* nop */ break; // NOP
            case 0x001e49e0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e49fcu; break; // BEQ
            case 0x001e49e4u: /* nop */ break; // NOP
            case 0x001e49e8u: cpu.set_reg(31, 0x001e49f0u); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e49ecu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e49c0u || pending_tgt >= 0x001e49f0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4a10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4a10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4a10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001e4a14u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4a10u || pending_tgt >= 0x001e4a18u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4cc0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4cc0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4cc0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e4cc4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e4cc8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (25))); break; // ADDIU
            case 0x001e4cccu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4cd0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e4cd4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4cd8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4cc0u || pending_tgt >= 0x001e4cdcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4d70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4d70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4d70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e4d74u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e4d78u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4d7cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e4d80u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e4d84u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e4d88u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e4d8cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e4d90u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e4d94u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e4d98u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4d9cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e4da0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (3816))); break; // LBU
            case 0x001e4da4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e4da8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001e4dacu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e4e3cu; break; // BEQ
            case 0x001e4db0u: /* nop */ break; // NOP
            case 0x001e4db4u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e4db8u: cpu.set_reg(31, 0x001e4dc0u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e4dbcu: /* nop */ break; // NOP
            case 0x001e4dc0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4dc4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e4dc8u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e4dccu: cpu.set_reg(4, cpu.gpr[4] >> (24 + 32)); break; // DSRA32
            case 0x001e4dd0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e4dd4u: cpu.set_reg(31, 0x001e4ddcu); dispatch_func(cpu, hle, 0x001e7910u); /* JAL */ break; // JAL
            case 0x001e4dd8u: /* nop */ break; // NOP
            case 0x001e4ddcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4de0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (42))); break; // LBU
            case 0x001e4de4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4e04u; break; // BEQ
            case 0x001e4de8u: /* nop */ break; // NOP
            case 0x001e4decu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (5))); break; // ADDIU
            case 0x001e4df0u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e4df4u: cpu.set_reg(31, 0x001e4dfcu); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e4df8u: /* nop */ break; // NOP
            case 0x001e4dfcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4e14u; break; // BEQ
            case 0x001e4e00u: /* nop */ break; // NOP
            case 0x001e4e04u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (19))); break; // ADDIU
            case 0x001e4e08u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e4e0cu: cpu.set_reg(31, 0x001e4e14u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e4e10u: /* nop */ break; // NOP
            case 0x001e4e14u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e4e18u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4e1cu: cpu.write_u8(uint32_t(cpu.gpr[3]) + (42), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e4e20u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4e24u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (5), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e4e28u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (14))); break; // ADDIU
            case 0x001e4e2cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4e30u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e4e34u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4e54u; break; // BEQ
            case 0x001e4e38u: /* nop */ break; // NOP
            case 0x001e4e3cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001e4e40u: cpu.set_reg(31, 0x001e4e48u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e4e44u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4d70u || pending_tgt >= 0x001e4e48u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e4e70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e4e70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e4e70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e4e74u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e4e78u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e4e7cu: cpu.set_reg(31, 0x001e4e84u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e4e80u: /* nop */ break; // NOP
            case 0x001e4e84u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4e88u: /* nop */ break; // NOP
            case 0x001e4e8cu: cpu.set_reg(31, 0x001e4e94u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e4e90u: /* nop */ break; // NOP
            case 0x001e4e94u: cpu.mmi_paddub(16, 2, 0); break; // PADDUB
            case 0x001e4e98u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4facu; break; // BEQ
            case 0x001e4e9cu: /* nop */ break; // NOP
            case 0x001e4ea0u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[16]) + (-1))); break; // ADDIU
            case 0x001e4ea4u: cpu.set_reg(1, uint64_t(cpu.gpr[16]) < uint64_t(int64_t(6)) ? 1 : 0); break; // SLTIU
            case 0x001e4ea8u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4eacu: /* nop */ break; // NOP
            case 0x001e4eb0u: cpu.set_reg(3, int32_t(0x00260000u)); break; // LUI
            case 0x001e4eb4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (26048))); break; // ADDIU
            case 0x001e4eb8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[16]) << 2)); break; // SLL
            case 0x001e4ebcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001e4ec0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001e4ec4u: branch_pending = true; branch_target = uint32_t(cpu.gpr[3]); break; // JR
            case 0x001e4ec8u: /* nop */ break; // NOP
            case 0x001e4eccu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e4ed0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e4ed4u: cpu.set_reg(31, 0x001e4edcu); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e4ed8u: /* nop */ break; // NOP
            case 0x001e4edcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001e4ee0u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e4ee4u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001e4ee8u: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x001e4eecu: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[0]) + (28))); break; // ADDIU
            case 0x001e4ef0u: cpu.set_reg(31, 0x001e4ef8u); dispatch_func(cpu, hle, 0x001e85a0u); /* JAL */ break; // JAL
            case 0x001e4ef4u: /* nop */ break; // NOP
            case 0x001e4ef8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4efcu: /* nop */ break; // NOP
            case 0x001e4f00u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (20))); break; // ADDIU
            case 0x001e4f04u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4f08u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e4f0cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (20))); break; // ADDIU
            case 0x001e4f10u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e4f14u: cpu.set_reg(31, 0x001e4f1cu); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e4f18u: /* nop */ break; // NOP
            case 0x001e4f1cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4f20u: /* nop */ break; // NOP
            case 0x001e4f24u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (15))); break; // ADDIU
            case 0x001e4f28u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4f2cu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e4f30u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4f34u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e4f38u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e4f3cu: cpu.set_reg(4, cpu.gpr[4] >> (24 + 32)); break; // DSRA32
            case 0x001e4f40u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e4f44u: cpu.set_reg(31, 0x001e4f4cu); dispatch_func(cpu, hle, 0x001e7910u); /* JAL */ break; // JAL
            case 0x001e4f48u: /* nop */ break; // NOP
            case 0x001e4f4cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001e4f50u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e4f54u: cpu.set_reg(31, 0x001e4f5cu); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e4f58u: /* nop */ break; // NOP
            case 0x001e4f5cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4f60u: /* nop */ break; // NOP
            case 0x001e4f64u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e4f68u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4f6cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (43), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e4f70u: cpu.set_reg(31, 0x001e4f78u); dispatch_func(cpu, hle, 0x001e8310u); /* JAL */ break; // JAL
            case 0x001e4f74u: /* nop */ break; // NOP
            case 0x001e4f78u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4f7cu: /* nop */ break; // NOP
            case 0x001e4f80u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e4f84u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e4f88u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (43), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e4f8cu: cpu.set_reg(31, 0x001e4f94u); dispatch_func(cpu, hle, 0x001e8310u); /* JAL */ break; // JAL
            case 0x001e4f90u: /* nop */ break; // NOP
            case 0x001e4f94u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4f98u: /* nop */ break; // NOP
            case 0x001e4f9cu: cpu.set_reg(31, 0x001e4fa4u); dispatch_func(cpu, hle, 0x001e8430u); /* JAL */ break; // JAL
            case 0x001e4fa0u: /* nop */ break; // NOP
            case 0x001e4fa4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4fa8u: /* nop */ break; // NOP
            case 0x001e4facu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e4fb0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001e4fb4u: cpu.set_reg(31, 0x001e4fbcu); dispatch_func(cpu, hle, 0x0012e170u); /* JAL */ break; // JAL
            case 0x001e4fb8u: /* nop */ break; // NOP
            case 0x001e4fbcu: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e4fe0u; break; // BEQ
            case 0x001e4fc0u: /* nop */ break; // NOP
            case 0x001e4fc4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e4fc8u: cpu.set_reg(31, 0x001e4fd0u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e4fccu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e4e70u || pending_tgt >= 0x001e4fd0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5000(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5000u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5000u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e5004u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e5008u: cpu.set_reg(31, 0x001e5010u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e500cu: /* nop */ break; // NOP
            case 0x001e5010u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (56))); break; // ADDIU
            case 0x001e5014u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e50f4u; break; // BEQ
            case 0x001e5018u: /* nop */ break; // NOP
            case 0x001e501cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001e5020u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e50f4u; break; // BEQ
            case 0x001e5024u: /* nop */ break; // NOP
            case 0x001e5028u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (53))); break; // ADDIU
            case 0x001e502cu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e50f4u; break; // BEQ
            case 0x001e5030u: /* nop */ break; // NOP
            case 0x001e5034u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (51))); break; // ADDIU
            case 0x001e5038u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e50f4u; break; // BEQ
            case 0x001e503cu: /* nop */ break; // NOP
            case 0x001e5040u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (50))); break; // ADDIU
            case 0x001e5044u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e50f4u; break; // BEQ
            case 0x001e5048u: /* nop */ break; // NOP
            case 0x001e504cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e5050u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5060u; break; // BEQ
            case 0x001e5054u: /* nop */ break; // NOP
            case 0x001e5058u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5108u; break; // BEQ
            case 0x001e505cu: /* nop */ break; // NOP
            case 0x001e5060u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (15))); break; // ADDIU
            case 0x001e5064u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e5068u: cpu.set_reg(31, 0x001e5070u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e506cu: /* nop */ break; // NOP
            case 0x001e5070u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (29))); break; // ADDIU
            case 0x001e5074u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5078u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e507cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5080u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5084u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5088u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e508cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5090u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5094u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5098u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e509cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e50a0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e50a4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e50a8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e50acu: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e50b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e50b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e50b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e50bcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e50c0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e50c4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e50c8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e50ccu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (216))); break; // ADDIU
            case 0x001e50d0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e50d4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e50d8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[2]))); break; // SUBU
            case 0x001e50dcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (216))); break; // ADDIU
            case 0x001e50e0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (3832))); break; // ADDIU
            case 0x001e50e4u: cpu.set_reg(31, 0x001e50ecu); dispatch_func(cpu, hle, 0x001fdb00u); /* JAL */ break; // JAL
            case 0x001e50e8u: /* nop */ break; // NOP
            case 0x001e50ecu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e511cu; break; // BEQ
            case 0x001e50f0u: /* nop */ break; // NOP
            case 0x001e50f4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (24))); break; // ADDIU
            case 0x001e50f8u: cpu.set_reg(31, 0x001e5100u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e50fcu: /* nop */ break; // NOP
            case 0x001e5100u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e511cu; break; // BEQ
            case 0x001e5104u: /* nop */ break; // NOP
            case 0x001e5108u: cpu.set_reg(31, 0x001e5110u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e510cu: /* nop */ break; // NOP
            case 0x001e5110u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5114u: cpu.set_reg(31, 0x001e511cu); dispatch_func(cpu, hle, 0x001e84f0u); /* JAL */ break; // JAL
            case 0x001e5118u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5000u || pending_tgt >= 0x001e511cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5130(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5130u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5130u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e5134u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e5138u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e513cu: cpu.set_reg(31, 0x001e5144u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e5140u: /* nop */ break; // NOP
            case 0x001e5144u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5148u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (88))); break; // ADDIU
            case 0x001e514cu: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e52b8u; break; // BEQ
            case 0x001e5150u: /* nop */ break; // NOP
            case 0x001e5154u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (81))); break; // ADDIU
            case 0x001e5158u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5174u; break; // BEQ
            case 0x001e515cu: /* nop */ break; // NOP
            case 0x001e5160u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (80))); break; // ADDIU
            case 0x001e5164u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e52c4u; break; // BEQ
            case 0x001e5168u: /* nop */ break; // NOP
            case 0x001e516cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e52c4u; break; // BEQ
            case 0x001e5170u: /* nop */ break; // NOP
            case 0x001e5174u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5178u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e517cu: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5180u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5184u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5188u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e518cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5190u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5194u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5198u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e519cu: cpu.set_reg(16, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (4044)))); break; // LW
            case 0x001e51a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e51a4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e51a8u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e51acu: cpu.set_reg(31, 0x001e51b4u); dispatch_func(cpu, hle, 0x001e7b80u); /* JAL */ break; // JAL
            case 0x001e51b0u: /* nop */ break; // NOP
            case 0x001e51b4u: if (cpu.gpr[16] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e5204u; break; // BNE
            case 0x001e51b8u: /* nop */ break; // NOP
            case 0x001e51bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e51c0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e51c4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e51c8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e51ccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e51d0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e51d4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e51d8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e51dcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e51e0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e51e4u: cpu.set_reg(16, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (3812)))); break; // LW
            case 0x001e51e8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e51ecu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e51f0u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e51f4u: cpu.set_reg(31, 0x001e51fcu); dispatch_func(cpu, hle, 0x001e7c30u); /* JAL */ break; // JAL
            case 0x001e51f8u: /* nop */ break; // NOP
            case 0x001e51fcu: if (cpu.gpr[16] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e5218u; break; // BEQ
            case 0x001e5200u: /* nop */ break; // NOP
            case 0x001e5204u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (24))); break; // ADDIU
            case 0x001e5208u: cpu.set_reg(31, 0x001e5210u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e520cu: /* nop */ break; // NOP
            case 0x001e5210u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e52c4u; break; // BEQ
            case 0x001e5214u: /* nop */ break; // NOP
            case 0x001e5218u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e521cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5220u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5224u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5228u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e522cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5230u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5234u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5238u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e523cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5240u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4041))); break; // LBU
            case 0x001e5244u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-30532), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e5248u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e524cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5250u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5254u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5258u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e525cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5260u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5264u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5268u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e526cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5270u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (216))); break; // ADDIU
            case 0x001e5274u: cpu.set_reg(31, 0x001e527cu); dispatch_func(cpu, hle, 0x0016f020u); /* JAL */ break; // JAL
            case 0x001e5278u: /* nop */ break; // NOP
            case 0x001e527cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e5280u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5284u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (44), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e5288u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001e528cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5290u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (43), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e5294u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (41))); break; // ADDIU
            case 0x001e5298u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e529cu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e52a0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (35))); break; // ADDIU
            case 0x001e52a4u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e52a8u: cpu.set_reg(31, 0x001e52b0u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e52acu: /* nop */ break; // NOP
            case 0x001e52b0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e52c4u; break; // BEQ
            case 0x001e52b4u: /* nop */ break; // NOP
            case 0x001e52b8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (24))); break; // ADDIU
            case 0x001e52bcu: cpu.set_reg(31, 0x001e52c4u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e52c0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5130u || pending_tgt >= 0x001e52c4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e52e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e52e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e52e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e52e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e52e8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e52ecu: cpu.set_reg(31, 0x001e52f4u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e52f0u: /* nop */ break; // NOP
            case 0x001e52f4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5374u; break; // BEQ
            case 0x001e52f8u: /* nop */ break; // NOP
            case 0x001e52fcu: cpu.set_reg(31, 0x001e5304u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e5300u: /* nop */ break; // NOP
            case 0x001e5304u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5308u: cpu.set_reg(16, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e530cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e5310u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e5314u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5374u; break; // BEQ
            case 0x001e5318u: /* nop */ break; // NOP
            case 0x001e531cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + (-1))); break; // ADDIU
            case 0x001e5320u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5324u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001e5328u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5364u; break; // BNE
            case 0x001e532cu: /* nop */ break; // NOP
            case 0x001e5330u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e5334u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e5338u: cpu.set_reg(31, 0x001e5340u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e533cu: /* nop */ break; // NOP
            case 0x001e5340u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001e5344u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e5348u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001e534cu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x001e5350u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001e5354u: cpu.set_reg(31, 0x001e535cu); dispatch_func(cpu, hle, 0x001e85a0u); /* JAL */ break; // JAL
            case 0x001e5358u: /* nop */ break; // NOP
            case 0x001e535cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5374u; break; // BEQ
            case 0x001e5360u: /* nop */ break; // NOP
            case 0x001e5364u: cpu.set_reg(31, 0x001e536cu); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e5368u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e52e0u || pending_tgt >= 0x001e536cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5390(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5390u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5390u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e5394u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e5398u: cpu.set_reg(31, 0x001e53a0u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e539cu: /* nop */ break; // NOP
            case 0x001e53a0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001e53a4u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5498u; break; // BEQ
            case 0x001e53a8u: /* nop */ break; // NOP
            case 0x001e53acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (53))); break; // ADDIU
            case 0x001e53b0u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5498u; break; // BEQ
            case 0x001e53b4u: /* nop */ break; // NOP
            case 0x001e53b8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (56))); break; // ADDIU
            case 0x001e53bcu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5498u; break; // BEQ
            case 0x001e53c0u: /* nop */ break; // NOP
            case 0x001e53c4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (51))); break; // ADDIU
            case 0x001e53c8u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5498u; break; // BEQ
            case 0x001e53ccu: /* nop */ break; // NOP
            case 0x001e53d0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (50))); break; // ADDIU
            case 0x001e53d4u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5498u; break; // BEQ
            case 0x001e53d8u: /* nop */ break; // NOP
            case 0x001e53dcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e53e0u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e53f0u; break; // BEQ
            case 0x001e53e4u: /* nop */ break; // NOP
            case 0x001e53e8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e54acu; break; // BEQ
            case 0x001e53ecu: /* nop */ break; // NOP
            case 0x001e53f0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (17))); break; // ADDIU
            case 0x001e53f4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e53f8u: cpu.set_reg(31, 0x001e5400u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e53fcu: /* nop */ break; // NOP
            case 0x001e5400u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (17))); break; // ADDIU
            case 0x001e5404u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5408u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e540cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5410u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5414u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5418u: cpu.set_reg(31, 0x001e5420u); dispatch_func(cpu, hle, 0x001e7e70u); /* JAL */ break; // JAL
            case 0x001e541cu: /* nop */ break; // NOP
            case 0x001e5420u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5424u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5428u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e542cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5430u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5434u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5438u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e543cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5440u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5444u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5448u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e544cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5450u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5454u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5458u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e545cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5460u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5464u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5468u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e546cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5470u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (216))); break; // ADDIU
            case 0x001e5474u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5478u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e547cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[2]))); break; // SUBU
            case 0x001e5480u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (216))); break; // ADDIU
            case 0x001e5484u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (3832))); break; // ADDIU
            case 0x001e5488u: cpu.set_reg(31, 0x001e5490u); dispatch_func(cpu, hle, 0x001fdb50u); /* JAL */ break; // JAL
            case 0x001e548cu: /* nop */ break; // NOP
            case 0x001e5490u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e54c0u; break; // BEQ
            case 0x001e5494u: /* nop */ break; // NOP
            case 0x001e5498u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (23))); break; // ADDIU
            case 0x001e549cu: cpu.set_reg(31, 0x001e54a4u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e54a0u: /* nop */ break; // NOP
            case 0x001e54a4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e54c0u; break; // BEQ
            case 0x001e54a8u: /* nop */ break; // NOP
            case 0x001e54acu: cpu.set_reg(31, 0x001e54b4u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e54b0u: /* nop */ break; // NOP
            case 0x001e54b4u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e54b8u: cpu.set_reg(31, 0x001e54c0u); dispatch_func(cpu, hle, 0x001e84f0u); /* JAL */ break; // JAL
            case 0x001e54bcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5390u || pending_tgt >= 0x001e54c0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e54d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e54d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e54d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e54d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e54d8u: cpu.set_reg(31, 0x001e54e0u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e54dcu: /* nop */ break; // NOP
            case 0x001e54e0u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e54e4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (104))); break; // ADDIU
            case 0x001e54e8u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e555cu; break; // BEQ
            case 0x001e54ecu: /* nop */ break; // NOP
            case 0x001e54f0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (97))); break; // ADDIU
            case 0x001e54f4u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5510u; break; // BEQ
            case 0x001e54f8u: /* nop */ break; // NOP
            case 0x001e54fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (96))); break; // ADDIU
            case 0x001e5500u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5568u; break; // BEQ
            case 0x001e5504u: /* nop */ break; // NOP
            case 0x001e5508u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5568u; break; // BEQ
            case 0x001e550cu: /* nop */ break; // NOP
            case 0x001e5510u: cpu.set_reg(31, 0x001e5518u); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e5514u: /* nop */ break; // NOP
            case 0x001e5518u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e551cu: cpu.set_reg(31, 0x001e5524u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e5520u: /* nop */ break; // NOP
            case 0x001e5524u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5528u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e552cu: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5530u: cpu.set_reg(31, 0x001e5538u); dispatch_func(cpu, hle, 0x001e7140u); /* JAL */ break; // JAL
            case 0x001e5534u: /* nop */ break; // NOP
            case 0x001e5538u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (38))); break; // ADDIU
            case 0x001e553cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e5540u: cpu.set_reg(31, 0x001e5548u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e5544u: /* nop */ break; // NOP
            case 0x001e5548u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (37))); break; // ADDIU
            case 0x001e554cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5550u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e5554u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5568u; break; // BEQ
            case 0x001e5558u: /* nop */ break; // NOP
            case 0x001e555cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (23))); break; // ADDIU
            case 0x001e5560u: cpu.set_reg(31, 0x001e5568u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e5564u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e54d0u || pending_tgt >= 0x001e5568u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5580(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5580u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5580u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e5584u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e5588u: cpu.set_reg(31, 0x001e5590u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e558cu: /* nop */ break; // NOP
            case 0x001e5590u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e55d4u; break; // BEQ
            case 0x001e5594u: /* nop */ break; // NOP
            case 0x001e5598u: cpu.set_reg(31, 0x001e55a0u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e559cu: /* nop */ break; // NOP
            case 0x001e55a0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e55d4u; break; // BEQ
            case 0x001e55a4u: /* nop */ break; // NOP
            case 0x001e55a8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (18))); break; // ADDIU
            case 0x001e55acu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e55b0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e55b4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e55b8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5580u || pending_tgt >= 0x001e55bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e55f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e55f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e55f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            case 0x001e55f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 31); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e55f0u || pending_tgt >= 0x001e55f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5850(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5850u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5850u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e5854u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e5858u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e585cu: cpu.set_reg(31, 0x001e5864u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e5860u: /* nop */ break; // NOP
            case 0x001e5864u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5904u; break; // BEQ
            case 0x001e5868u: /* nop */ break; // NOP
            case 0x001e586cu: cpu.set_reg(31, 0x001e5874u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e5870u: /* nop */ break; // NOP
            case 0x001e5874u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5878u: cpu.set_reg(16, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e587cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e5880u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e5884u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5904u; break; // BEQ
            case 0x001e5888u: /* nop */ break; // NOP
            case 0x001e588cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + (-1))); break; // ADDIU
            case 0x001e5890u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5894u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001e5898u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e58d4u; break; // BNE
            case 0x001e589cu: /* nop */ break; // NOP
            case 0x001e58a0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e58a4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e58a8u: cpu.set_reg(31, 0x001e58b0u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e58acu: /* nop */ break; // NOP
            case 0x001e58b0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001e58b4u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e58b8u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001e58bcu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x001e58c0u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[0]) + (21))); break; // ADDIU
            case 0x001e58c4u: cpu.set_reg(31, 0x001e58ccu); dispatch_func(cpu, hle, 0x001e85a0u); /* JAL */ break; // JAL
            case 0x001e58c8u: /* nop */ break; // NOP
            case 0x001e58ccu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5904u; break; // BEQ
            case 0x001e58d0u: /* nop */ break; // NOP
            case 0x001e58d4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e58d8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e58dcu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5850u || pending_tgt >= 0x001e58e0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5920(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5920u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5920u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e5924u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e5928u: cpu.set_reg(31, 0x001e5930u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e592cu: /* nop */ break; // NOP
            case 0x001e5930u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001e5934u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5a1cu; break; // BEQ
            case 0x001e5938u: /* nop */ break; // NOP
            case 0x001e593cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (53))); break; // ADDIU
            case 0x001e5940u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5a1cu; break; // BEQ
            case 0x001e5944u: /* nop */ break; // NOP
            case 0x001e5948u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (56))); break; // ADDIU
            case 0x001e594cu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5a1cu; break; // BEQ
            case 0x001e5950u: /* nop */ break; // NOP
            case 0x001e5954u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (51))); break; // ADDIU
            case 0x001e5958u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5a1cu; break; // BEQ
            case 0x001e595cu: /* nop */ break; // NOP
            case 0x001e5960u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (50))); break; // ADDIU
            case 0x001e5964u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5a1cu; break; // BEQ
            case 0x001e5968u: /* nop */ break; // NOP
            case 0x001e596cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e5970u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5980u; break; // BEQ
            case 0x001e5974u: /* nop */ break; // NOP
            case 0x001e5978u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5a30u; break; // BEQ
            case 0x001e597cu: /* nop */ break; // NOP
            case 0x001e5980u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001e5984u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e5988u: cpu.set_reg(31, 0x001e5990u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e598cu: /* nop */ break; // NOP
            case 0x001e5990u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (22))); break; // ADDIU
            case 0x001e5994u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5998u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e599cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e59a0u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e59a4u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e59a8u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e59acu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e59b0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e59b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e59b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e59bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e59c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e59c4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e59c8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e59ccu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e59d0u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e59d4u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e59d8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e59dcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e59e0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e59e4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e59e8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e59ecu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e59f0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e59f4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (216))); break; // ADDIU
            case 0x001e59f8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e59fcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e5a00u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[2]))); break; // SUBU
            case 0x001e5a04u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (216))); break; // ADDIU
            case 0x001e5a08u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (3832))); break; // ADDIU
            case 0x001e5a0cu: cpu.set_reg(31, 0x001e5a14u); dispatch_func(cpu, hle, 0x001fdb00u); /* JAL */ break; // JAL
            case 0x001e5a10u: /* nop */ break; // NOP
            case 0x001e5a14u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5a44u; break; // BEQ
            case 0x001e5a18u: /* nop */ break; // NOP
            case 0x001e5a1cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (22))); break; // ADDIU
            case 0x001e5a20u: cpu.set_reg(31, 0x001e5a28u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e5a24u: /* nop */ break; // NOP
            case 0x001e5a28u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5a44u; break; // BEQ
            case 0x001e5a2cu: /* nop */ break; // NOP
            case 0x001e5a30u: cpu.set_reg(31, 0x001e5a38u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e5a34u: /* nop */ break; // NOP
            case 0x001e5a38u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5a3cu: cpu.set_reg(31, 0x001e5a44u); dispatch_func(cpu, hle, 0x001e84f0u); /* JAL */ break; // JAL
            case 0x001e5a40u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5920u || pending_tgt >= 0x001e5a44u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5a60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5a60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5a60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e5a64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e5a68u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e5a6cu: cpu.set_reg(31, 0x001e5a74u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e5a70u: /* nop */ break; // NOP
            case 0x001e5a74u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5a78u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (88))); break; // ADDIU
            case 0x001e5a7cu: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5b74u; break; // BEQ
            case 0x001e5a80u: /* nop */ break; // NOP
            case 0x001e5a84u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (81))); break; // ADDIU
            case 0x001e5a88u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5aa4u; break; // BEQ
            case 0x001e5a8cu: /* nop */ break; // NOP
            case 0x001e5a90u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (80))); break; // ADDIU
            case 0x001e5a94u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5b80u; break; // BEQ
            case 0x001e5a98u: /* nop */ break; // NOP
            case 0x001e5a9cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5b80u; break; // BEQ
            case 0x001e5aa0u: /* nop */ break; // NOP
            case 0x001e5aa4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5aa8u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e5aacu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e5ab0u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e5ab4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5ab8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5abcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5ac0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5ac4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5ac8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5accu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5ad0u: cpu.set_reg(16, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (4044)))); break; // LW
            case 0x001e5ad4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5ad8u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e5adcu: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e5ae0u: cpu.set_reg(4, cpu.gpr[4] >> (24 + 32)); break; // DSRA32
            case 0x001e5ae4u: cpu.set_reg(31, 0x001e5aecu); dispatch_func(cpu, hle, 0x001e7b80u); /* JAL */ break; // JAL
            case 0x001e5ae8u: /* nop */ break; // NOP
            case 0x001e5aecu: if (cpu.gpr[16] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e5b44u; break; // BNE
            case 0x001e5af0u: /* nop */ break; // NOP
            case 0x001e5af4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5af8u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e5afcu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e5b00u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e5b04u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5b08u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5b0cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5b10u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5b14u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5b18u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5b1cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5b20u: cpu.set_reg(16, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (3812)))); break; // LW
            case 0x001e5b24u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5b28u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e5b2cu: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e5b30u: cpu.set_reg(4, cpu.gpr[4] >> (24 + 32)); break; // DSRA32
            case 0x001e5b34u: cpu.set_reg(31, 0x001e5b3cu); dispatch_func(cpu, hle, 0x001e7c30u); /* JAL */ break; // JAL
            case 0x001e5b38u: /* nop */ break; // NOP
            case 0x001e5b3cu: if (cpu.gpr[16] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e5b58u; break; // BEQ
            case 0x001e5b40u: /* nop */ break; // NOP
            case 0x001e5b44u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (22))); break; // ADDIU
            case 0x001e5b48u: cpu.set_reg(31, 0x001e5b50u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e5b4cu: /* nop */ break; // NOP
            case 0x001e5b50u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5b80u; break; // BEQ
            case 0x001e5b54u: /* nop */ break; // NOP
            case 0x001e5b58u: cpu.set_reg(31, 0x001e5b60u); dispatch_func(cpu, hle, 0x001e8010u); /* JAL */ break; // JAL
            case 0x001e5b5cu: /* nop */ break; // NOP
            case 0x001e5b60u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (23))); break; // ADDIU
            case 0x001e5b64u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5b68u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e5b6cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5b80u; break; // BEQ
            case 0x001e5b70u: /* nop */ break; // NOP
            case 0x001e5b74u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (22))); break; // ADDIU
            case 0x001e5b78u: cpu.set_reg(31, 0x001e5b80u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e5b7cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5a60u || pending_tgt >= 0x001e5b80u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5ba0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5ba0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5ba0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e5ba4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e5ba8u: cpu.set_reg(31, 0x001e5bb0u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e5bacu: /* nop */ break; // NOP
            case 0x001e5bb0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001e5bb4u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5ca8u; break; // BEQ
            case 0x001e5bb8u: /* nop */ break; // NOP
            case 0x001e5bbcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (53))); break; // ADDIU
            case 0x001e5bc0u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5ca8u; break; // BEQ
            case 0x001e5bc4u: /* nop */ break; // NOP
            case 0x001e5bc8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (56))); break; // ADDIU
            case 0x001e5bccu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5ca8u; break; // BEQ
            case 0x001e5bd0u: /* nop */ break; // NOP
            case 0x001e5bd4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (51))); break; // ADDIU
            case 0x001e5bd8u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5ca8u; break; // BEQ
            case 0x001e5bdcu: /* nop */ break; // NOP
            case 0x001e5be0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (50))); break; // ADDIU
            case 0x001e5be4u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5ca8u; break; // BEQ
            case 0x001e5be8u: /* nop */ break; // NOP
            case 0x001e5becu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e5bf0u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5c00u; break; // BEQ
            case 0x001e5bf4u: /* nop */ break; // NOP
            case 0x001e5bf8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5cbcu; break; // BEQ
            case 0x001e5bfcu: /* nop */ break; // NOP
            case 0x001e5c00u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (24))); break; // ADDIU
            case 0x001e5c04u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5c08u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e5c0cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5c10u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5c14u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5c18u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5c1cu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (6)))); break; // LB
            case 0x001e5c20u: cpu.set_reg(5, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e5c24u: cpu.set_reg(5, cpu.gpr[5] >> (24 + 32)); break; // DSRA32
            case 0x001e5c28u: cpu.set_reg(31, 0x001e5c30u); dispatch_func(cpu, hle, 0x001e7de0u); /* JAL */ break; // JAL
            case 0x001e5c2cu: /* nop */ break; // NOP
            case 0x001e5c30u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5c34u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5c38u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5c3cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5c40u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5c44u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5c48u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5c4cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5c50u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5c54u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5c58u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5c5cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5c60u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5c64u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5c68u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5c6cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5c70u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5c74u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5c78u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5c7cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5c80u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (216))); break; // ADDIU
            case 0x001e5c84u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5c88u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e5c8cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[2]))); break; // SUBU
            case 0x001e5c90u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (216))); break; // ADDIU
            case 0x001e5c94u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (3832))); break; // ADDIU
            case 0x001e5c98u: cpu.set_reg(31, 0x001e5ca0u); dispatch_func(cpu, hle, 0x001fdb50u); /* JAL */ break; // JAL
            case 0x001e5c9cu: /* nop */ break; // NOP
            case 0x001e5ca0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5cd0u; break; // BEQ
            case 0x001e5ca4u: /* nop */ break; // NOP
            case 0x001e5ca8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (22))); break; // ADDIU
            case 0x001e5cacu: cpu.set_reg(31, 0x001e5cb4u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e5cb0u: /* nop */ break; // NOP
            case 0x001e5cb4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5cd0u; break; // BEQ
            case 0x001e5cb8u: /* nop */ break; // NOP
            case 0x001e5cbcu: cpu.set_reg(31, 0x001e5cc4u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e5cc0u: /* nop */ break; // NOP
            case 0x001e5cc4u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5cc8u: cpu.set_reg(31, 0x001e5cd0u); dispatch_func(cpu, hle, 0x001e84f0u); /* JAL */ break; // JAL
            case 0x001e5cccu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5ba0u || pending_tgt >= 0x001e5cd0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5ce0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5ce0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5ce0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e5ce4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e5ce8u: cpu.set_reg(31, 0x001e5cf0u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e5cecu: /* nop */ break; // NOP
            case 0x001e5cf0u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5cf4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (104))); break; // ADDIU
            case 0x001e5cf8u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5d8cu; break; // BEQ
            case 0x001e5cfcu: /* nop */ break; // NOP
            case 0x001e5d00u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (97))); break; // ADDIU
            case 0x001e5d04u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5d20u; break; // BEQ
            case 0x001e5d08u: /* nop */ break; // NOP
            case 0x001e5d0cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (96))); break; // ADDIU
            case 0x001e5d10u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5d98u; break; // BEQ
            case 0x001e5d14u: /* nop */ break; // NOP
            case 0x001e5d18u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5d98u; break; // BEQ
            case 0x001e5d1cu: /* nop */ break; // NOP
            case 0x001e5d20u: cpu.set_reg(31, 0x001e5d28u); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e5d24u: /* nop */ break; // NOP
            case 0x001e5d28u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e5d2cu: cpu.set_reg(31, 0x001e5d34u); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e5d30u: /* nop */ break; // NOP
            case 0x001e5d34u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5d38u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5d3cu: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5d40u: cpu.set_reg(31, 0x001e5d48u); dispatch_func(cpu, hle, 0x001e6ce0u); /* JAL */ break; // JAL
            case 0x001e5d44u: /* nop */ break; // NOP
            case 0x001e5d48u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5d4cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5d50u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5d54u: cpu.set_reg(5, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e5d58u: cpu.set_reg(5, cpu.gpr[5] >> (24 + 32)); break; // DSRA32
            case 0x001e5d5cu: cpu.set_reg(4, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (6)))); break; // LB
            case 0x001e5d60u: cpu.set_reg(31, 0x001e5d68u); dispatch_func(cpu, hle, 0x001e8820u); /* JAL */ break; // JAL
            case 0x001e5d64u: /* nop */ break; // NOP
            case 0x001e5d68u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (37))); break; // ADDIU
            case 0x001e5d6cu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e5d70u: cpu.set_reg(31, 0x001e5d78u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e5d74u: /* nop */ break; // NOP
            case 0x001e5d78u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (37))); break; // ADDIU
            case 0x001e5d7cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5d80u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e5d84u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5d98u; break; // BEQ
            case 0x001e5d88u: /* nop */ break; // NOP
            case 0x001e5d8cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (22))); break; // ADDIU
            case 0x001e5d90u: cpu.set_reg(31, 0x001e5d98u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e5d94u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5ce0u || pending_tgt >= 0x001e5d98u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5db0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5db0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5db0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e5db4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e5db8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e5dbcu: cpu.set_reg(31, 0x001e5dc4u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e5dc0u: /* nop */ break; // NOP
            case 0x001e5dc4u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5e48u; break; // BEQ
            case 0x001e5dc8u: /* nop */ break; // NOP
            case 0x001e5dccu: cpu.set_reg(31, 0x001e5dd4u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e5dd0u: /* nop */ break; // NOP
            case 0x001e5dd4u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5dd8u: cpu.set_reg(16, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e5ddcu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e5de0u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e5de4u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5e48u; break; // BEQ
            case 0x001e5de8u: /* nop */ break; // NOP
            case 0x001e5decu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + (-1))); break; // ADDIU
            case 0x001e5df0u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5df4u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001e5df8u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5e34u; break; // BNE
            case 0x001e5dfcu: /* nop */ break; // NOP
            case 0x001e5e00u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e5e04u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e5e08u: cpu.set_reg(31, 0x001e5e10u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e5e0cu: /* nop */ break; // NOP
            case 0x001e5e10u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001e5e14u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e5e18u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001e5e1cu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x001e5e20u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[0]) + (26))); break; // ADDIU
            case 0x001e5e24u: cpu.set_reg(31, 0x001e5e2cu); dispatch_func(cpu, hle, 0x001e85a0u); /* JAL */ break; // JAL
            case 0x001e5e28u: /* nop */ break; // NOP
            case 0x001e5e2cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e5e48u; break; // BEQ
            case 0x001e5e30u: /* nop */ break; // NOP
            case 0x001e5e34u: cpu.set_reg(31, 0x001e5e3cu); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e5e38u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5db0u || pending_tgt >= 0x001e5e3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e5e60(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e5e60u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e5e60u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e5e64u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e5e68u: cpu.set_reg(31, 0x001e5e70u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e5e6cu: /* nop */ break; // NOP
            case 0x001e5e70u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (56))); break; // ADDIU
            case 0x001e5e74u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6048u; break; // BEQ
            case 0x001e5e78u: /* nop */ break; // NOP
            case 0x001e5e7cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (51))); break; // ADDIU
            case 0x001e5e80u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5ff4u; break; // BEQ
            case 0x001e5e84u: /* nop */ break; // NOP
            case 0x001e5e88u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001e5e8cu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5fa8u; break; // BEQ
            case 0x001e5e90u: /* nop */ break; // NOP
            case 0x001e5e94u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (53))); break; // ADDIU
            case 0x001e5e98u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5fa8u; break; // BEQ
            case 0x001e5e9cu: /* nop */ break; // NOP
            case 0x001e5ea0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (50))); break; // ADDIU
            case 0x001e5ea4u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5f68u; break; // BEQ
            case 0x001e5ea8u: /* nop */ break; // NOP
            case 0x001e5eacu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e5eb0u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e5ec0u; break; // BEQ
            case 0x001e5eb4u: /* nop */ break; // NOP
            case 0x001e5eb8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e605cu; break; // BEQ
            case 0x001e5ebcu: /* nop */ break; // NOP
            case 0x001e5ec0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (12))); break; // ADDIU
            case 0x001e5ec4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e5ec8u: cpu.set_reg(31, 0x001e5ed0u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e5eccu: /* nop */ break; // NOP
            case 0x001e5ed0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (27))); break; // ADDIU
            case 0x001e5ed4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5ed8u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e5edcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5ee0u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5ee4u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5ee8u: cpu.set_reg(31, 0x001e5ef0u); dispatch_func(cpu, hle, 0x001e7ce0u); /* JAL */ break; // JAL
            case 0x001e5eecu: /* nop */ break; // NOP
            case 0x001e5ef0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5ef4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5ef8u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5efcu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5f00u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5f04u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5f08u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5f0cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5f10u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5f14u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5f18u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5f1cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5f20u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5f24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e5f28u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5f2cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e5f30u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e5f34u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e5f38u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5f3cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e5f40u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) + (216))); break; // ADDIU
            case 0x001e5f44u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5f48u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e5f4cu: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[3]) - uint32_t(cpu.gpr[2]))); break; // SUBU
            case 0x001e5f50u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[4]) + (216))); break; // ADDIU
            case 0x001e5f54u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (3832))); break; // ADDIU
            case 0x001e5f58u: cpu.set_reg(31, 0x001e5f60u); dispatch_func(cpu, hle, 0x001fdb50u); /* JAL */ break; // JAL
            case 0x001e5f5cu: /* nop */ break; // NOP
            case 0x001e5f60u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6070u; break; // BEQ
            case 0x001e5f64u: /* nop */ break; // NOP
            case 0x001e5f68u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (33))); break; // ADDIU
            case 0x001e5f6cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5f70u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e5f74u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5f78u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5f7cu: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e5f80u: cpu.set_reg(4, cpu.gpr[4] >> (24 + 32)); break; // DSRA32
            case 0x001e5f84u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e5f88u: cpu.set_reg(31, 0x001e5f90u); dispatch_func(cpu, hle, 0x001e7910u); /* JAL */ break; // JAL
            case 0x001e5f8cu: /* nop */ break; // NOP
            case 0x001e5f90u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (8))); break; // ADDIU
            case 0x001e5f94u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e5f98u: cpu.set_reg(31, 0x001e5fa0u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e5f9cu: /* nop */ break; // NOP
            case 0x001e5fa0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6070u; break; // BEQ
            case 0x001e5fa4u: /* nop */ break; // NOP
            case 0x001e5fa8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (12))); break; // ADDIU
            case 0x001e5facu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e5fb0u: cpu.set_reg(31, 0x001e5fb8u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e5fb4u: /* nop */ break; // NOP
            case 0x001e5fb8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (35))); break; // ADDIU
            case 0x001e5fbcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5fc0u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e5fc4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5fc8u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e5fccu: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e5fd0u: cpu.set_reg(31, 0x001e5fd8u); dispatch_func(cpu, hle, 0x001e7f40u); /* JAL */ break; // JAL
            case 0x001e5fd4u: /* nop */ break; // NOP
            case 0x001e5fd8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5fdcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e5fe0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (15344))); break; // ADDIU
            case 0x001e5fe4u: cpu.set_reg(31, 0x001e5fecu); dispatch_func(cpu, hle, 0x001fdac0u); /* JAL */ break; // JAL
            case 0x001e5fe8u: /* nop */ break; // NOP
            case 0x001e5fecu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6070u; break; // BEQ
            case 0x001e5ff0u: /* nop */ break; // NOP
            case 0x001e5ff4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (30))); break; // ADDIU
            case 0x001e5ff8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e5ffcu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e6000u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6004u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e6008u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e600cu: cpu.set_reg(4, cpu.gpr[4] >> (24 + 32)); break; // DSRA32
            case 0x001e6010u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e6014u: cpu.set_reg(31, 0x001e601cu); dispatch_func(cpu, hle, 0x001e7910u); /* JAL */ break; // JAL
            case 0x001e6018u: /* nop */ break; // NOP
            case 0x001e601cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (11))); break; // ADDIU
            case 0x001e6020u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e6024u: cpu.set_reg(31, 0x001e602cu); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e6028u: /* nop */ break; // NOP
            case 0x001e602cu: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001e6030u: cpu.set_reg(3, cpu.read_u16(uint32_t(cpu.gpr[1]) + (15840))); break; // LHU
            case 0x001e6034u: cpu.set_reg(3, cpu.gpr[3] | 0x0100u); break; // ORI
            case 0x001e6038u: cpu.set_reg(1, int32_t(0x00830000u)); break; // LUI
            case 0x001e603cu: cpu.write_u16(uint32_t(cpu.gpr[1]) + (15840), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e6040u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6070u; break; // BEQ
            case 0x001e6044u: /* nop */ break; // NOP
            case 0x001e6048u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (25))); break; // ADDIU
            case 0x001e604cu: cpu.set_reg(31, 0x001e6054u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e6050u: /* nop */ break; // NOP
            case 0x001e6054u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6070u; break; // BEQ
            case 0x001e6058u: /* nop */ break; // NOP
            case 0x001e605cu: cpu.set_reg(31, 0x001e6064u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e6060u: /* nop */ break; // NOP
            case 0x001e6064u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6068u: cpu.set_reg(31, 0x001e6070u); dispatch_func(cpu, hle, 0x001e84f0u); /* JAL */ break; // JAL
            case 0x001e606cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e5e60u || pending_tgt >= 0x001e6070u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6080(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6080u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6080u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e6084u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e6088u: cpu.set_reg(31, 0x001e6090u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e608cu: /* nop */ break; // NOP
            case 0x001e6090u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6094u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (104))); break; // ADDIU
            case 0x001e6098u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e60d0u; break; // BEQ
            case 0x001e609cu: /* nop */ break; // NOP
            case 0x001e60a0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (97))); break; // ADDIU
            case 0x001e60a4u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e60c0u; break; // BEQ
            case 0x001e60a8u: /* nop */ break; // NOP
            case 0x001e60acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (96))); break; // ADDIU
            case 0x001e60b0u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e60dcu; break; // BEQ
            case 0x001e60b4u: /* nop */ break; // NOP
            case 0x001e60b8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e60dcu; break; // BEQ
            case 0x001e60bcu: /* nop */ break; // NOP
            case 0x001e60c0u: cpu.set_reg(31, 0x001e60c8u); dispatch_func(cpu, hle, 0x001e8290u); /* JAL */ break; // JAL
            case 0x001e60c4u: /* nop */ break; // NOP
            case 0x001e60c8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e60dcu; break; // BEQ
            case 0x001e60ccu: /* nop */ break; // NOP
            case 0x001e60d0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (25))); break; // ADDIU
            case 0x001e60d4u: cpu.set_reg(31, 0x001e60dcu); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e60d8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6080u || pending_tgt >= 0x001e60dcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e60f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e60f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e60f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e60f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e60f8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e60fcu: cpu.set_reg(31, 0x001e6104u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e6100u: /* nop */ break; // NOP
            case 0x001e6104u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6184u; break; // BEQ
            case 0x001e6108u: /* nop */ break; // NOP
            case 0x001e610cu: cpu.set_reg(31, 0x001e6114u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e6110u: /* nop */ break; // NOP
            case 0x001e6114u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6118u: cpu.set_reg(16, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e611cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e6120u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e6124u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6184u; break; // BEQ
            case 0x001e6128u: /* nop */ break; // NOP
            case 0x001e612cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + (-1))); break; // ADDIU
            case 0x001e6130u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6134u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001e6138u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6174u; break; // BNE
            case 0x001e613cu: /* nop */ break; // NOP
            case 0x001e6140u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (18))); break; // ADDIU
            case 0x001e6144u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e6148u: cpu.set_reg(31, 0x001e6150u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e614cu: /* nop */ break; // NOP
            case 0x001e6150u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001e6154u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e6158u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001e615cu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x001e6160u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[0]) + (31))); break; // ADDIU
            case 0x001e6164u: cpu.set_reg(31, 0x001e616cu); dispatch_func(cpu, hle, 0x001e85a0u); /* JAL */ break; // JAL
            case 0x001e6168u: /* nop */ break; // NOP
            case 0x001e616cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6184u; break; // BEQ
            case 0x001e6170u: /* nop */ break; // NOP
            case 0x001e6174u: cpu.set_reg(31, 0x001e617cu); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e6178u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e60f0u || pending_tgt >= 0x001e617cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e61a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e61a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e61a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e61a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e61a8u: cpu.set_reg(31, 0x001e61b0u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e61acu: /* nop */ break; // NOP
            case 0x001e61b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (51))); break; // ADDIU
            case 0x001e61b4u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e61fcu; break; // BEQ
            case 0x001e61b8u: /* nop */ break; // NOP
            case 0x001e61bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (56))); break; // ADDIU
            case 0x001e61c0u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e61e8u; break; // BEQ
            case 0x001e61c4u: /* nop */ break; // NOP
            case 0x001e61c8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (50))); break; // ADDIU
            case 0x001e61ccu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e61e8u; break; // BEQ
            case 0x001e61d0u: /* nop */ break; // NOP
            case 0x001e61d4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e61d8u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e61e8u; break; // BEQ
            case 0x001e61dcu: /* nop */ break; // NOP
            case 0x001e61e0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6240u; break; // BEQ
            case 0x001e61e4u: /* nop */ break; // NOP
            case 0x001e61e8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (26))); break; // ADDIU
            case 0x001e61ecu: cpu.set_reg(31, 0x001e61f4u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e61f0u: /* nop */ break; // NOP
            case 0x001e61f4u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6254u; break; // BEQ
            case 0x001e61f8u: /* nop */ break; // NOP
            case 0x001e61fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (32))); break; // ADDIU
            case 0x001e6200u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6204u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e6208u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e620cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e6210u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6214u: cpu.set_reg(31, 0x001e621cu); dispatch_func(cpu, hle, 0x001e7f40u); /* JAL */ break; // JAL
            case 0x001e6218u: /* nop */ break; // NOP
            case 0x001e621cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6220u: cpu.write_u32(uint32_t(cpu.gpr[2]) + (76), uint32_t(cpu.gpr[0])); break; // SW
            case 0x001e6224u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6228u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e622cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (15344))); break; // ADDIU
            case 0x001e6230u: cpu.set_reg(31, 0x001e6238u); dispatch_func(cpu, hle, 0x001fdba0u); /* JAL */ break; // JAL
            case 0x001e6234u: /* nop */ break; // NOP
            case 0x001e6238u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6254u; break; // BEQ
            case 0x001e623cu: /* nop */ break; // NOP
            case 0x001e6240u: cpu.set_reg(31, 0x001e6248u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e6244u: /* nop */ break; // NOP
            case 0x001e6248u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e624cu: cpu.set_reg(31, 0x001e6254u); dispatch_func(cpu, hle, 0x001e84f0u); /* JAL */ break; // JAL
            case 0x001e6250u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e61a0u || pending_tgt >= 0x001e6254u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6270(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6270u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6270u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e6274u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e6278u: cpu.set_reg(31, 0x001e6280u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e627cu: /* nop */ break; // NOP
            case 0x001e6280u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6284u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (65))); break; // ADDIU
            case 0x001e6288u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e62e8u; break; // BEQ
            case 0x001e628cu: /* nop */ break; // NOP
            case 0x001e6290u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e6294u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e62b0u; break; // BEQ
            case 0x001e6298u: /* nop */ break; // NOP
            case 0x001e629cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (112))); break; // ADDIU
            case 0x001e62a0u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e632cu; break; // BEQ
            case 0x001e62a4u: /* nop */ break; // NOP
            case 0x001e62a8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e62f8u; break; // BEQ
            case 0x001e62acu: /* nop */ break; // NOP
            case 0x001e62b0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e62b4u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (76)))); break; // LW
            case 0x001e62b8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e62bcu: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e632cu; break; // BEQ
            case 0x001e62c0u: /* nop */ break; // NOP
            case 0x001e62c4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e62c8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e62ccu: cpu.write_u32(uint32_t(cpu.gpr[2]) + (76), uint32_t(cpu.gpr[3])); break; // SW
            case 0x001e62d0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (12))); break; // ADDIU
            case 0x001e62d4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e62d8u: cpu.set_reg(31, 0x001e62e0u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e62dcu: /* nop */ break; // NOP
            case 0x001e62e0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e632cu; break; // BEQ
            case 0x001e62e4u: /* nop */ break; // NOP
            case 0x001e62e8u: cpu.set_reg(31, 0x001e62f0u); dispatch_func(cpu, hle, 0x001e8290u); /* JAL */ break; // JAL
            case 0x001e62ecu: /* nop */ break; // NOP
            case 0x001e62f0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e632cu; break; // BEQ
            case 0x001e62f4u: /* nop */ break; // NOP
            case 0x001e62f8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e62fcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[2]) + (76)))); break; // LW
            case 0x001e6300u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e6304u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e6320u; break; // BEQ
            case 0x001e6308u: /* nop */ break; // NOP
            case 0x001e630cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (26))); break; // ADDIU
            case 0x001e6310u: cpu.set_reg(31, 0x001e6318u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e6314u: /* nop */ break; // NOP
            case 0x001e6318u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e632cu; break; // BEQ
            case 0x001e631cu: /* nop */ break; // NOP
            case 0x001e6320u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (25))); break; // ADDIU
            case 0x001e6324u: cpu.set_reg(31, 0x001e632cu); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e6328u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6270u || pending_tgt >= 0x001e632cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6340(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6340u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6340u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e6344u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e6348u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e634cu: cpu.set_reg(31, 0x001e6354u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e6350u: /* nop */ break; // NOP
            case 0x001e6354u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e63d8u; break; // BEQ
            case 0x001e6358u: /* nop */ break; // NOP
            case 0x001e635cu: cpu.set_reg(31, 0x001e6364u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e6360u: /* nop */ break; // NOP
            case 0x001e6364u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6368u: cpu.set_reg(16, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e636cu: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e6370u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e6374u: if (cpu.gpr[3] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e63d8u; break; // BEQ
            case 0x001e6378u: /* nop */ break; // NOP
            case 0x001e637cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[16]) + (-1))); break; // ADDIU
            case 0x001e6380u: cpu.set_reg(16, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6384u: cpu.set_reg(2, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001e6388u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e63c4u; break; // BNE
            case 0x001e638cu: /* nop */ break; // NOP
            case 0x001e6390u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (12))); break; // ADDIU
            case 0x001e6394u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e6398u: cpu.set_reg(31, 0x001e63a0u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e639cu: /* nop */ break; // NOP
            case 0x001e63a0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (4))); break; // ADDIU
            case 0x001e63a4u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e63a8u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001e63acu: cpu.mmi_paddub(7, 0, 0); break; // PADDUB
            case 0x001e63b0u: cpu.set_reg(8, int32_t(uint32_t(cpu.gpr[0]) + (34))); break; // ADDIU
            case 0x001e63b4u: cpu.set_reg(31, 0x001e63bcu); dispatch_func(cpu, hle, 0x001e85a0u); /* JAL */ break; // JAL
            case 0x001e63b8u: /* nop */ break; // NOP
            case 0x001e63bcu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e63d8u; break; // BEQ
            case 0x001e63c0u: /* nop */ break; // NOP
            case 0x001e63c4u: cpu.set_reg(31, 0x001e63ccu); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e63c8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6340u || pending_tgt >= 0x001e63ccu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e63f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e63f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e63f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e63f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e63f8u: cpu.set_reg(31, 0x001e6400u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e63fcu: /* nop */ break; // NOP
            case 0x001e6400u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001e6404u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6464u; break; // BEQ
            case 0x001e6408u: /* nop */ break; // NOP
            case 0x001e640cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (53))); break; // ADDIU
            case 0x001e6410u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6464u; break; // BEQ
            case 0x001e6414u: /* nop */ break; // NOP
            case 0x001e6418u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (50))); break; // ADDIU
            case 0x001e641cu: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6464u; break; // BEQ
            case 0x001e6420u: /* nop */ break; // NOP
            case 0x001e6424u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (56))); break; // ADDIU
            case 0x001e6428u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6450u; break; // BEQ
            case 0x001e642cu: /* nop */ break; // NOP
            case 0x001e6430u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (51))); break; // ADDIU
            case 0x001e6434u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6450u; break; // BEQ
            case 0x001e6438u: /* nop */ break; // NOP
            case 0x001e643cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e6440u: if (cpu.gpr[2] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6450u; break; // BEQ
            case 0x001e6444u: /* nop */ break; // NOP
            case 0x001e6448u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e64a0u; break; // BEQ
            case 0x001e644cu: /* nop */ break; // NOP
            case 0x001e6450u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (25))); break; // ADDIU
            case 0x001e6454u: cpu.set_reg(31, 0x001e645cu); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e6458u: /* nop */ break; // NOP
            case 0x001e645cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e64b4u; break; // BEQ
            case 0x001e6460u: /* nop */ break; // NOP
            case 0x001e6464u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (35))); break; // ADDIU
            case 0x001e6468u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e646cu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e6470u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6474u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e6478u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e647cu: cpu.set_reg(31, 0x001e6484u); dispatch_func(cpu, hle, 0x001e7f40u); /* JAL */ break; // JAL
            case 0x001e6480u: /* nop */ break; // NOP
            case 0x001e6484u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6488u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e648cu: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (15344))); break; // ADDIU
            case 0x001e6490u: cpu.set_reg(31, 0x001e6498u); dispatch_func(cpu, hle, 0x001fdac0u); /* JAL */ break; // JAL
            case 0x001e6494u: /* nop */ break; // NOP
            case 0x001e6498u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e64b4u; break; // BEQ
            case 0x001e649cu: /* nop */ break; // NOP
            case 0x001e64a0u: cpu.set_reg(31, 0x001e64a8u); dispatch_func(cpu, hle, 0x001e8040u); /* JAL */ break; // JAL
            case 0x001e64a4u: /* nop */ break; // NOP
            case 0x001e64a8u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e64acu: cpu.set_reg(31, 0x001e64b4u); dispatch_func(cpu, hle, 0x001e84f0u); /* JAL */ break; // JAL
            case 0x001e64b0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e63f0u || pending_tgt >= 0x001e64b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e64d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e64d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e64d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e64d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e64d8u: cpu.set_reg(31, 0x001e64e0u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e64dcu: /* nop */ break; // NOP
            case 0x001e64e0u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e64e4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (65))); break; // ADDIU
            case 0x001e64e8u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6530u; break; // BEQ
            case 0x001e64ecu: /* nop */ break; // NOP
            case 0x001e64f0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (75))); break; // ADDIU
            case 0x001e64f4u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e651cu; break; // BEQ
            case 0x001e64f8u: /* nop */ break; // NOP
            case 0x001e64fcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e6500u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e654cu; break; // BEQ
            case 0x001e6504u: /* nop */ break; // NOP
            case 0x001e6508u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (112))); break; // ADDIU
            case 0x001e650cu: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e654cu; break; // BEQ
            case 0x001e6510u: /* nop */ break; // NOP
            case 0x001e6514u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6540u; break; // BEQ
            case 0x001e6518u: /* nop */ break; // NOP
            case 0x001e651cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (14))); break; // ADDIU
            case 0x001e6520u: cpu.set_reg(31, 0x001e6528u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e6524u: /* nop */ break; // NOP
            case 0x001e6528u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e654cu; break; // BEQ
            case 0x001e652cu: /* nop */ break; // NOP
            case 0x001e6530u: cpu.set_reg(31, 0x001e6538u); dispatch_func(cpu, hle, 0x001e8290u); /* JAL */ break; // JAL
            case 0x001e6534u: /* nop */ break; // NOP
            case 0x001e6538u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e654cu; break; // BEQ
            case 0x001e653cu: /* nop */ break; // NOP
            case 0x001e6540u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (25))); break; // ADDIU
            case 0x001e6544u: cpu.set_reg(31, 0x001e654cu); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e6548u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e64d0u || pending_tgt >= 0x001e654cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6560(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6560u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6560u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e6564u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e6568u: cpu.set_reg(31, 0x001e6570u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e656cu: /* nop */ break; // NOP
            case 0x001e6570u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6574u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (104))); break; // ADDIU
            case 0x001e6578u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e65e0u; break; // BEQ
            case 0x001e657cu: /* nop */ break; // NOP
            case 0x001e6580u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (97))); break; // ADDIU
            case 0x001e6584u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e65a0u; break; // BEQ
            case 0x001e6588u: /* nop */ break; // NOP
            case 0x001e658cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (96))); break; // ADDIU
            case 0x001e6590u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e65ecu; break; // BEQ
            case 0x001e6594u: /* nop */ break; // NOP
            case 0x001e6598u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e65ecu; break; // BEQ
            case 0x001e659cu: /* nop */ break; // NOP
            case 0x001e65a0u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e65a4u: cpu.set_reg(31, 0x001e65acu); dispatch_func(cpu, hle, 0x00218ea0u); /* JAL */ break; // JAL
            case 0x001e65a8u: /* nop */ break; // NOP
            case 0x001e65acu: cpu.set_reg(31, 0x001e65b4u); dispatch_func(cpu, hle, 0x001e6c80u); /* JAL */ break; // JAL
            case 0x001e65b0u: /* nop */ break; // NOP
            case 0x001e65b4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e65b8u: cpu.write_u8(uint32_t(cpu.gpr[28]) + (-29936), uint8_t(cpu.gpr[2])); break; // SB
            case 0x001e65bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (41))); break; // ADDIU
            case 0x001e65c0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e65c4u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e65c8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (36))); break; // ADDIU
            case 0x001e65ccu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e65d0u: cpu.set_reg(31, 0x001e65d8u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e65d4u: /* nop */ break; // NOP
            case 0x001e65d8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e65ecu; break; // BEQ
            case 0x001e65dcu: /* nop */ break; // NOP
            case 0x001e65e0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (25))); break; // ADDIU
            case 0x001e65e4u: cpu.set_reg(31, 0x001e65ecu); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e65e8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6560u || pending_tgt >= 0x001e65ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6600(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6600u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6600u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e6604u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e6608u: cpu.set_reg(31, 0x001e6610u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e660cu: /* nop */ break; // NOP
            case 0x001e6610u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6614u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e6618u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6718u; break; // BNE
            case 0x001e661cu: /* nop */ break; // NOP
            case 0x001e6620u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6624u: cpu.set_reg(3, int16_t(cpu.read_u16(uint32_t(cpu.gpr[3]) + (62)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6600u || pending_tgt >= 0x001e6628u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6730(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6730u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6730u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e6734u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e6738u: cpu.set_reg(31, 0x001e6740u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e673cu: /* nop */ break; // NOP
            case 0x001e6740u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e67b4u; break; // BEQ
            case 0x001e6744u: /* nop */ break; // NOP
            case 0x001e6748u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e674cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6730u || pending_tgt >= 0x001e6750u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e67d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e67d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e67d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e67d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e67d8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e67dcu: cpu.set_reg(31, 0x001e67e4u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e67e0u: /* nop */ break; // NOP
            case 0x001e67e4u: cpu.mmi_paddub(16, 2, 0); break; // PADDUB
            case 0x001e67e8u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6814u; break; // BEQ
            case 0x001e67ecu: /* nop */ break; // NOP
            case 0x001e67f0u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[16]) + (-1))); break; // ADDIU
            case 0x001e67f4u: if (cpu.gpr[16] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e680cu; break; // BNE
            case 0x001e67f8u: /* nop */ break; // NOP
            case 0x001e67fcu: cpu.set_reg(31, 0x001e6804u); dispatch_func(cpu, hle, 0x001e83b0u); /* JAL */ break; // JAL
            case 0x001e6800u: /* nop */ break; // NOP
            case 0x001e6804u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6814u; break; // BEQ
            case 0x001e6808u: /* nop */ break; // NOP
            case 0x001e680cu: cpu.set_reg(31, 0x001e6814u); dispatch_func(cpu, hle, 0x001e8310u); /* JAL */ break; // JAL
            case 0x001e6810u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e67d0u || pending_tgt >= 0x001e6814u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6830(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6830u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6830u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e6834u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e6838u: cpu.set_reg(31, 0x001e6840u); dispatch_func(cpu, hle, 0x001e7ae0u); /* JAL */ break; // JAL
            case 0x001e683cu: /* nop */ break; // NOP
            case 0x001e6840u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e686cu; break; // BEQ
            case 0x001e6844u: /* nop */ break; // NOP
            case 0x001e6848u: cpu.set_reg(31, 0x001e6850u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e684cu: /* nop */ break; // NOP
            case 0x001e6850u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e686cu; break; // BEQ
            case 0x001e6854u: /* nop */ break; // NOP
            case 0x001e6858u: cpu.set_reg(31, 0x001e6860u); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e685cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6830u || pending_tgt >= 0x001e6860u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6880(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6880u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6880u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e6884u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e6888u: cpu.set_reg(31, 0x001e6890u); dispatch_func(cpu, hle, 0x001df610u); /* JAL */ break; // JAL
            case 0x001e688cu: /* nop */ break; // NOP
            case 0x001e6890u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e68a0u; break; // BEQ
            case 0x001e6894u: /* nop */ break; // NOP
            case 0x001e6898u: cpu.set_reg(31, 0x001e68a0u); dispatch_func(cpu, hle, 0x001e8310u); /* JAL */ break; // JAL
            case 0x001e689cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6880u || pending_tgt >= 0x001e68a0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e68b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e68b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e68b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e68b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e68b8u: cpu.set_reg(31, 0x001e68c0u); dispatch_func(cpu, hle, 0x001df430u); /* JAL */ break; // JAL
            case 0x001e68bcu: /* nop */ break; // NOP
            case 0x001e68c0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6974u; break; // BEQ
            case 0x001e68c4u: /* nop */ break; // NOP
            case 0x001e68c8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e68ccu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (44))); break; // LBU
            case 0x001e68d0u: cpu.set_reg(4, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e68d4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e68d8u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6968u; break; // BNE
            case 0x001e68dcu: /* nop */ break; // NOP
            case 0x001e68e0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e68e4u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (7)))); break; // LB
            case 0x001e68e8u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[3]) << (24 + 32))); break; // DSLL32
            case 0x001e68ecu: cpu.set_reg(4, cpu.gpr[4] >> (24 + 32)); break; // DSRA32
            case 0x001e68f0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e68f4u: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6924u; break; // BNE
            case 0x001e68f8u: /* nop */ break; // NOP
            case 0x001e68fcu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e6900u: cpu.set_reg(31, 0x001e6908u); dispatch_func(cpu, hle, 0x00219750u); /* JAL */ break; // JAL
            case 0x001e6904u: /* nop */ break; // NOP
            case 0x001e6908u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6924u; break; // BNE
            case 0x001e690cu: /* nop */ break; // NOP
            case 0x001e6910u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (43))); break; // ADDIU
            case 0x001e6914u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6918u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e691cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6974u; break; // BEQ
            case 0x001e6920u: /* nop */ break; // NOP
            case 0x001e6924u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6928u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[3]) + (7)))); break; // LB
            case 0x001e692cu: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[3]) << (24 + 32))); break; // DSLL32
            case 0x001e6930u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e6934u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6974u; break; // BNE
            case 0x001e6938u: /* nop */ break; // NOP
            case 0x001e693cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[28]) + (-30652))); break; // LBU
            case 0x001e6940u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e6944u: cpu.set_reg(31, 0x001e694cu); dispatch_func(cpu, hle, 0x0021a800u); /* JAL */ break; // JAL
            case 0x001e6948u: /* nop */ break; // NOP
            case 0x001e694cu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6974u; break; // BNE
            case 0x001e6950u: /* nop */ break; // NOP
            case 0x001e6954u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (43))); break; // ADDIU
            case 0x001e6958u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e695cu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e6960u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6974u; break; // BEQ
            case 0x001e6964u: /* nop */ break; // NOP
            case 0x001e6968u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (43))); break; // ADDIU
            case 0x001e696cu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e6970u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e68b0u || pending_tgt >= 0x001e6974u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6990(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6990u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6990u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e6994u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e6998u: cpu.set_reg(31, 0x001e69a0u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e699cu: /* nop */ break; // NOP
            case 0x001e69a0u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e69a4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (112))); break; // ADDIU
            case 0x001e69a8u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6a08u; break; // BEQ
            case 0x001e69acu: /* nop */ break; // NOP
            case 0x001e69b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (96))); break; // ADDIU
            case 0x001e69b4u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6a08u; break; // BEQ
            case 0x001e69b8u: /* nop */ break; // NOP
            case 0x001e69bcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (80))); break; // ADDIU
            case 0x001e69c0u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6a08u; break; // BEQ
            case 0x001e69c4u: /* nop */ break; // NOP
            case 0x001e69c8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (64))); break; // ADDIU
            case 0x001e69ccu: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6a08u; break; // BEQ
            case 0x001e69d0u: /* nop */ break; // NOP
            case 0x001e69d4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (48))); break; // ADDIU
            case 0x001e69d8u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6a08u; break; // BEQ
            case 0x001e69dcu: /* nop */ break; // NOP
            case 0x001e69e0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001e69e4u: if (cpu.gpr[4] == cpu.gpr[3]) branch_pending = true; branch_target = 0x001e6a08u; break; // BEQ
            case 0x001e69e8u: /* nop */ break; // NOP
            case 0x001e69ecu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e69f4u; break; // BEQ
            case 0x001e69f0u: /* nop */ break; // NOP
            case 0x001e69f4u: cpu.set_reg(31, 0x001e69fcu); dispatch_func(cpu, hle, 0x001fdbf0u); /* JAL */ break; // JAL
            case 0x001e69f8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6990u || pending_tgt >= 0x001e69fcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6a20(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6a20u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6a20u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e6a24u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e6a28u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e6a2cu: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e6a30u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (61))); break; // ADDIU
            case 0x001e6a34u: cpu.set_reg(31, 0x001e6a3cu); dispatch_func(cpu, hle, 0x001de2a0u); /* JAL */ break; // JAL
            case 0x001e6a38u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6a20u || pending_tgt >= 0x001e6a3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6c80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6c80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6c80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e6c84u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e6c88u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e6c8cu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e6c90u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e6cb0u; break; // BEQ
            case 0x001e6c94u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6c80u || pending_tgt >= 0x001e6c98u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e6ce0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e6ce0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e6ce0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001e6ce4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001e6ce8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001e6cecu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e6ce0u || pending_tgt >= 0x001e6cf0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e70e0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e70e0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e70e0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e70e4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e70e8u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e70ecu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e70f0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7110u; break; // BEQ
            case 0x001e70f4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e70e0u || pending_tgt >= 0x001e70f8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7140(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7140u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7140u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001e7144u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001e7148u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7140u || pending_tgt >= 0x001e714cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7280(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7280u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7280u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e7284u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e7288u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e728cu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e7290u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e72b0u; break; // BEQ
            case 0x001e7294u: /* nop */ break; // NOP
            case 0x001e7298u: cpu.set_reg(4, int64_t(uint64_t(cpu.gpr[16]) << (16 + 32))); break; // DSLL32
            case 0x001e729cu: cpu.set_reg(4, cpu.gpr[4] >> (16 + 32)); break; // DSRA32
            case 0x001e72a0u: cpu.set_reg(31, 0x001e72a8u); dispatch_func(cpu, hle, 0x001e72d0u); /* JAL */ break; // JAL
            case 0x001e72a4u: /* nop */ break; // NOP
            case 0x001e72a8u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[16]) + (1))); break; // ADDIU
            case 0x001e72acu: /* nop */ break; // NOP
            case 0x001e72b0u: cpu.set_reg(3, cpu.gpr[16] < (4) ? 1 : 0); break; // SLTI
            case 0x001e72b4u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7298u; break; // BNE
            case 0x001e72b8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7280u || pending_tgt >= 0x001e72bcu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e72d0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e72d0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e72d0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e72d4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e72d8u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e72dcu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (24)))); break; // LH
            case 0x001e72e0u: cpu.set_reg(4, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e72e4u: cpu.set_reg(31, 0x001e72ecu); dispatch_func(cpu, hle, 0x001e7a10u); /* JAL */ break; // JAL
            case 0x001e72e8u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e72d0u || pending_tgt >= 0x001e72ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7460(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7460u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7460u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            case 0x001e7464u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 31); break; // SQ
            case 0x001e7468u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7460u || pending_tgt >= 0x001e746cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7580(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7580u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7580u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-112))); break; // ADDIU
            case 0x001e7584u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (80), 31); break; // SQ
            case 0x001e7588u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001e758cu: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7580u || pending_tgt >= 0x001e7590u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7790(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7790u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7790u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e7794u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7798u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e779cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001e77a0u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e77a4u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (4))); break; // LBU
            case 0x001e77a8u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e77acu: cpu.set_reg(2, cpu.gpr[2] & 0x0002u); break; // ANDI
            case 0x001e77b0u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e77c8u; break; // BEQ
            case 0x001e77b4u: /* nop */ break; // NOP
            case 0x001e77b8u: cpu.set_reg(31, 0x001e77c0u); dispatch_func(cpu, hle, 0x001df6f0u); /* JAL */ break; // JAL
            case 0x001e77bcu: /* nop */ break; // NOP
            case 0x001e77c0u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e77d0u; break; // BEQ
            case 0x001e77c4u: /* nop */ break; // NOP
            case 0x001e77c8u: cpu.set_reg(31, 0x001e77d0u); dispatch_func(cpu, hle, 0x001df680u); /* JAL */ break; // JAL
            case 0x001e77ccu: /* nop */ break; // NOP
            case 0x001e77d0u: cpu.set_reg(31, 0x001e77d8u); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e77d4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7790u || pending_tgt >= 0x001e77d8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7840(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7840u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7840u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e7844u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7848u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e784cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (46), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e7850u: cpu.mmi_paddub(4, 0, 0); break; // PADDUB
            case 0x001e7854u: cpu.set_reg(31, 0x001e785cu); dispatch_func(cpu, hle, 0x0015eca0u); /* JAL */ break; // JAL
            case 0x001e7858u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7840u || pending_tgt >= 0x001e785cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7890(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7890u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7890u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e7894u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7898u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e789cu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[3]) + (46))); break; // LBU
            case 0x001e78a0u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e78a4u: cpu.set_reg(4, cpu.gpr[3] & 0x0003u); break; // ANDI
            case 0x001e78a8u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (3))); break; // ADDIU
            case 0x001e78acu: if (cpu.gpr[4] != cpu.gpr[3]) branch_pending = true; branch_target = 0x001e78f8u; break; // BNE
            case 0x001e78b0u: /* nop */ break; // NOP
            case 0x001e78b4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (264))); break; // ADDIU
            case 0x001e78b8u: cpu.set_reg(31, 0x001e78c0u); dispatch_func(cpu, hle, 0x0015bfb0u); /* JAL */ break; // JAL
            case 0x001e78bcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7890u || pending_tgt >= 0x001e78c0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7910(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7910u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7910u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-64))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7910u || pending_tgt >= 0x001e7914u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7a10(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7a10u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7a10u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e7a14u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7a18u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e7a1cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e7a20u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e7a24u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[3]) << 4)); break; // SLL
            case 0x001e7a28u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e7a2cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) << 5)); break; // SLL
            case 0x001e7a30u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) - uint32_t(cpu.gpr[3]))); break; // SUBU
            case 0x001e7a34u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[2]) << 3)); break; // SLL
            case 0x001e7a38u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e7a3cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[3]))); break; // ADDU
            case 0x001e7a40u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (3816))); break; // ADDIU
            case 0x001e7a44u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001e7a48u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (228))); break; // ADDIU
            case 0x001e7a4cu: cpu.set_reg(31, 0x001e7a54u); dispatch_func(cpu, hle, 0x00116978u); /* JAL */ break; // JAL
            case 0x001e7a50u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7a10u || pending_tgt >= 0x001e7a54u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7a80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7a80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7a80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e7a84u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e7a88u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e7a8cu: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e7a90u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7ab0u; break; // BEQ
            case 0x001e7a94u: /* nop */ break; // NOP
            case 0x001e7a98u: cpu.mmi_paddub(4, 16, 0); break; // PADDUB
            case 0x001e7a9cu: cpu.set_reg(31, 0x001e7aa4u); dispatch_func(cpu, hle, 0x001e7a10u); /* JAL */ break; // JAL
            case 0x001e7aa0u: /* nop */ break; // NOP
            case 0x001e7aa4u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[16]) + (1))); break; // ADDIU
            case 0x001e7aa8u: cpu.set_reg(16, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e7aacu: /* nop */ break; // NOP
            case 0x001e7ab0u: cpu.set_reg(3, cpu.gpr[16] & 0x00ffu); break; // ANDI
            case 0x001e7ab4u: cpu.set_reg(3, cpu.gpr[3] < (4) ? 1 : 0); break; // SLTI
            case 0x001e7ab8u: if (cpu.gpr[3] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7a98u; break; // BNE
            case 0x001e7abcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7a80u || pending_tgt >= 0x001e7ac0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7ae0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7ae0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7ae0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e7ae4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7ae8u: cpu.set_reg(31, 0x001e7af0u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e7aecu: /* nop */ break; // NOP
            case 0x001e7af0u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e7af4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (18))); break; // ADDIU
            case 0x001e7af8u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e7b38u; break; // BEQ
            case 0x001e7afcu: /* nop */ break; // NOP
            case 0x001e7b00u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001e7b04u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e7b2cu; break; // BEQ
            case 0x001e7b08u: /* nop */ break; // NOP
            case 0x001e7b0cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (17))); break; // ADDIU
            case 0x001e7b10u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e7b20u; break; // BEQ
            case 0x001e7b14u: /* nop */ break; // NOP
            case 0x001e7b18u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7b60u; break; // BEQ
            case 0x001e7b1cu: /* nop */ break; // NOP
            case 0x001e7b20u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e7b24u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7b6cu; break; // BEQ
            case 0x001e7b28u: /* nop */ break; // NOP
            case 0x001e7b2cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            case 0x001e7b30u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7b6cu; break; // BEQ
            case 0x001e7b34u: /* nop */ break; // NOP
            case 0x001e7b38u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (13))); break; // ADDIU
            case 0x001e7b3cu: cpu.set_reg(31, 0x001e7b44u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e7b40u: /* nop */ break; // NOP
            case 0x001e7b44u: cpu.set_reg(31, 0x001e7b4cu); dispatch_func(cpu, hle, 0x001e70e0u); /* JAL */ break; // JAL
            case 0x001e7b48u: /* nop */ break; // NOP
            case 0x001e7b4cu: cpu.set_reg(31, 0x001e7b54u); dispatch_func(cpu, hle, 0x001fdbf0u); /* JAL */ break; // JAL
            case 0x001e7b50u: /* nop */ break; // NOP
            case 0x001e7b54u: cpu.mmi_paddub(2, 0, 0); break; // PADDUB
            case 0x001e7b58u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7b6cu; break; // BEQ
            case 0x001e7b5cu: /* nop */ break; // NOP
            case 0x001e7b60u: cpu.set_reg(31, 0x001e7b68u); dispatch_func(cpu, hle, 0x001fda60u); /* JAL */ break; // JAL
            case 0x001e7b64u: /* nop */ break; // NOP
            case 0x001e7b68u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (2))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7ae0u || pending_tgt >= 0x001e7b6cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7b80(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7b80u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7b80u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001e7b84u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001e7b88u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7b80u || pending_tgt >= 0x001e7b8cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7c30(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7c30u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7c30u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-96))); break; // ADDIU
            case 0x001e7c34u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (64), 20); break; // SQ
            case 0x001e7c38u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (48), 19); break; // SQ
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7c30u || pending_tgt >= 0x001e7c3cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7ce0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7ce0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7ce0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e7ce4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7ce8u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e7cecu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (24)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7ce0u || pending_tgt >= 0x001e7cf0u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7de0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7de0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7de0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e7de4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7de8u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (16), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e7decu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[5])); break; // SH
            case 0x001e7df0u: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (16)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7de0u || pending_tgt >= 0x001e7df4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7e70(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7e70u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7e70u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e7e74u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7e78u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e7e7cu: cpu.set_reg(2, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (24)))); break; // LH
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7e70u || pending_tgt >= 0x001e7e80u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7f40(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7f40u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7f40u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001e7f44u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e7f48u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e7f4cu: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e7f50u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e7f54u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e7f98u; break; // BEQ
            case 0x001e7f58u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7f40u || pending_tgt >= 0x001e7f5cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e7fe0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e7fe0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e7fe0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e7fe4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e7fe8u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e7fecu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e7ff0u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (255))); break; // ADDIU
            case 0x001e7ff4u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001e7ff8u: cpu.set_reg(31, 0x001e8000u); dispatch_func(cpu, hle, 0x00116978u); /* JAL */ break; // JAL
            case 0x001e7ffcu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e7fe0u || pending_tgt >= 0x001e8000u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8010(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8010u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8010u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e8014u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e8018u: cpu.set_reg(31, 0x001e8020u); dispatch_func(cpu, hle, 0x001fdaa0u); /* JAL */ break; // JAL
            case 0x001e801cu: /* nop */ break; // NOP
            case 0x001e8020u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8024u: cpu.write_u8(uint32_t(cpu.gpr[3]) + (45), uint8_t(cpu.gpr[0])); break; // SB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8010u || pending_tgt >= 0x001e8028u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8040(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8040u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8040u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e8044u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e8048u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e804cu: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (45))); break; // LBU
            case 0x001e8050u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e8054u: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e806cu; break; // BNE
            case 0x001e8058u: /* nop */ break; // NOP
            case 0x001e805cu: cpu.set_reg(31, 0x001e8064u); dispatch_func(cpu, hle, 0x001e8090u); /* JAL */ break; // JAL
            case 0x001e8060u: /* nop */ break; // NOP
            case 0x001e8064u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e8074u; break; // BEQ
            case 0x001e8068u: /* nop */ break; // NOP
            case 0x001e806cu: cpu.set_reg(31, 0x001e8074u); dispatch_func(cpu, hle, 0x001e8100u); /* JAL */ break; // JAL
            case 0x001e8070u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8040u || pending_tgt >= 0x001e8074u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8090(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8090u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8090u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e8094u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e8098u: cpu.set_reg(31, 0x001e80a0u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e809cu: /* nop */ break; // NOP
            case 0x001e80a0u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e80a4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            case 0x001e80a8u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e80e0u; break; // BNE
            case 0x001e80acu: /* nop */ break; // NOP
            case 0x001e80b0u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e80b4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e80b8u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (45), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e80bcu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e80c0u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e80c4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[0]) + (16))); break; // ADDIU
            case 0x001e80c8u: cpu.mmi_paddub(6, 0, 0); break; // PADDUB
            case 0x001e80ccu: cpu.set_reg(31, 0x001e80d4u); dispatch_func(cpu, hle, 0x001fdb00u); /* JAL */ break; // JAL
            case 0x001e80d0u: /* nop */ break; // NOP
            case 0x001e80d4u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (48))); break; // ADDIU
            case 0x001e80d8u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e80ecu; break; // BEQ
            case 0x001e80dcu: /* nop */ break; // NOP
            case 0x001e80e0u: cpu.set_reg(31, 0x001e80e8u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e80e4u: /* nop */ break; // NOP
            case 0x001e80e8u: cpu.set_reg(2, cpu.gpr[2] & 0x00ffu); break; // ANDI
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8090u || pending_tgt >= 0x001e80ecu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8100(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8100u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8100u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e8104u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e8108u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e810cu: cpu.set_reg(31, 0x001e8114u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e8110u: /* nop */ break; // NOP
            case 0x001e8114u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e8118u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (80))); break; // ADDIU
            case 0x001e811cu: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e8130u; break; // BNE
            case 0x001e8120u: /* nop */ break; // NOP
            case 0x001e8124u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (48))); break; // ADDIU
            case 0x001e8128u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e8180u; break; // BEQ
            case 0x001e812cu: /* nop */ break; // NOP
            case 0x001e8130u: cpu.set_reg(31, 0x001e8138u); dispatch_func(cpu, hle, 0x001fdbe0u); /* JAL */ break; // JAL
            case 0x001e8134u: /* nop */ break; // NOP
            case 0x001e8138u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e813cu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (81))); break; // ADDIU
            case 0x001e8140u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e8168u; break; // BEQ
            case 0x001e8144u: /* nop */ break; // NOP
            case 0x001e8148u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (88))); break; // ADDIU
            case 0x001e814cu: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e815cu; break; // BEQ
            case 0x001e8150u: /* nop */ break; // NOP
            case 0x001e8154u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e8174u; break; // BEQ
            case 0x001e8158u: /* nop */ break; // NOP
            case 0x001e815cu: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[0]) + (48))); break; // ADDIU
            case 0x001e8160u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e8174u; break; // BEQ
            case 0x001e8164u: /* nop */ break; // NOP
            case 0x001e8168u: cpu.set_reg(31, 0x001e8170u); dispatch_func(cpu, hle, 0x001e81a0u); /* JAL */ break; // JAL
            case 0x001e816cu: /* nop */ break; // NOP
            case 0x001e8170u: cpu.mmi_paddub(16, 2, 0); break; // PADDUB
            case 0x001e8174u: cpu.set_reg(31, 0x001e817cu); dispatch_func(cpu, hle, 0x001e8010u); /* JAL */ break; // JAL
            case 0x001e8178u: /* nop */ break; // NOP
            case 0x001e817cu: cpu.mmi_paddub(2, 16, 0); break; // PADDUB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8100u || pending_tgt >= 0x001e8180u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e81a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e81a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e81a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e81a4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e81a8u: cpu.mmi_paddub(16, 0, 0); break; // PADDUB
            case 0x001e81acu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e81f8u; break; // BEQ
            case 0x001e81b0u: /* nop */ break; // NOP
            case 0x001e81b4u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e81b8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001e81bcu: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (200)))); break; // LB
            case 0x001e81c0u: cpu.set_reg(3, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e81c4u: cpu.set_reg(3, cpu.gpr[3] >> (24 + 32)); break; // DSRA32
            case 0x001e81c8u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001e81ccu: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + (19168))); break; // ADDIU
            case 0x001e81d0u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[2]) + uint32_t(cpu.gpr[16]))); break; // ADDU
            case 0x001e81d4u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (0)))); break; // LB
            case 0x001e81d8u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e81dcu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e81e0u: if (cpu.gpr[3] == cpu.gpr[2]) branch_pending = true; branch_target = 0x001e81f4u; break; // BEQ
            case 0x001e81e4u: /* nop */ break; // NOP
            case 0x001e81e8u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (58))); break; // ADDIU
            case 0x001e81ecu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e8274u; break; // BEQ
            case 0x001e81f0u: /* nop */ break; // NOP
            case 0x001e81f4u: cpu.set_reg(16, int32_t(uint32_t(cpu.gpr[16]) + (1))); break; // ADDIU
            case 0x001e81f8u: cpu.set_reg(2, cpu.gpr[16] < (15) ? 1 : 0); break; // SLTI
            case 0x001e81fcu: if (cpu.gpr[2] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e81b4u; break; // BNE
            case 0x001e8200u: /* nop */ break; // NOP
            case 0x001e8204u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8208u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (47))); break; // LBU
            case 0x001e820cu: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e8210u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (1))); break; // ADDIU
            case 0x001e8214u: if (cpu.gpr[3] != cpu.gpr[2]) branch_pending = true; branch_target = 0x001e8270u; break; // BNE
            case 0x001e8218u: /* nop */ break; // NOP
            case 0x001e821cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8220u: cpu.write_u8(uint32_t(cpu.gpr[2]) + (47), uint8_t(cpu.gpr[0])); break; // SB
            case 0x001e8224u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8228u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (215)))); break; // LB
            case 0x001e822cu: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e8230u: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e8234u: cpu.set_reg(1, cpu.gpr[2] < (4) ? 1 : 0); break; // SLTI
            case 0x001e8238u: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e8270u; break; // BEQ
            case 0x001e823cu: /* nop */ break; // NOP
            case 0x001e8240u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8244u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (215)))); break; // LB
            case 0x001e8248u: cpu.set_reg(2, int64_t(uint64_t(cpu.gpr[2]) << (24 + 32))); break; // DSLL32
            case 0x001e824cu: cpu.set_reg(2, cpu.gpr[2] >> (24 + 32)); break; // DSRA32
            case 0x001e8250u: cpu.set_reg(1, cpu.gpr[2] < (0) ? 1 : 0); break; // SLTI
            case 0x001e8254u: if (cpu.gpr[1] != cpu.gpr[0]) branch_pending = true; branch_target = 0x001e8270u; break; // BNE
            case 0x001e8258u: /* nop */ break; // NOP
            case 0x001e825cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8260u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (215)))); break; // LB
            case 0x001e8264u: cpu.set_reg(3, cpu.gpr[2] & 0x00ffu); break; // ANDI
            case 0x001e8268u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e826cu: cpu.write_u8(uint32_t(cpu.gpr[2]) + (4), uint8_t(cpu.gpr[3])); break; // SB
            case 0x001e8270u: cpu.set_reg(2, int32_t(uint32_t(cpu.gpr[0]) + (49))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e81a0u || pending_tgt >= 0x001e8274u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8290(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8290u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8290u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e8294u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e8298u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e829cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[2]) + (200))); break; // ADDIU
            case 0x001e82a0u: cpu.set_reg(2, int32_t(0x00240000u)); break; // LUI
            case 0x001e82a4u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[2]) + (19168))); break; // ADDIU
            case 0x001e82a8u: cpu.set_reg(6, int32_t(uint32_t(cpu.gpr[0]) + (15))); break; // ADDIU
            case 0x001e82acu: cpu.set_reg(31, 0x001e82b4u); dispatch_func(cpu, hle, 0x001167c0u); /* JAL */ break; // JAL
            case 0x001e82b0u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8290u || pending_tgt >= 0x001e82b4u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8310(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8310u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8310u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e8314u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e8318u: cpu.set_reg(31, 0x001e8320u); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e831cu: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8310u || pending_tgt >= 0x001e8320u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e83b0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e83b0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e83b0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-16))); break; // ADDIU
            case 0x001e83b4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e83b8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (28))); break; // ADDIU
            case 0x001e83bcu: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e83c0u: cpu.set_reg(31, 0x001e83c8u); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e83c4u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e83b0u || pending_tgt >= 0x001e83c8u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e83f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e83f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e83f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e83f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e83f8u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (24), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e83fcu: cpu.set_reg(4, cpu.read_u16(uint32_t(cpu.gpr[29]) + (24))); break; // LHU
            case 0x001e8400u: cpu.mmi_paddub(5, 0, 0); break; // PADDUB
            case 0x001e8404u: cpu.set_reg(31, 0x001e840cu); dispatch_func(cpu, hle, 0x001e7790u); /* JAL */ break; // JAL
            case 0x001e8408u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e83f0u || pending_tgt >= 0x001e840cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8430(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8430u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8430u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e8434u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (16), 31); break; // SQ
            case 0x001e8438u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 16); break; // SQ
            case 0x001e843cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8440u: cpu.set_reg(2, cpu.read_u8(uint32_t(cpu.gpr[2]) + (41))); break; // LBU
            case 0x001e8444u: if (cpu.gpr[2] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e8468u; break; // BEQ
            case 0x001e8448u: /* nop */ break; // NOP
            case 0x001e844cu: cpu.set_reg(31, 0x001e8454u); dispatch_func(cpu, hle, 0x001e7840u); /* JAL */ break; // JAL
            case 0x001e8450u: /* nop */ break; // NOP
            case 0x001e8454u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (13))); break; // ADDIU
            case 0x001e8458u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e845cu: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e8460u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e84bcu; break; // BEQ
            case 0x001e8464u: /* nop */ break; // NOP
            case 0x001e8468u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[0]) + (12))); break; // ADDIU
            case 0x001e846cu: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8470u: cpu.write_u16(uint32_t(cpu.gpr[2]) + (0), uint16_t(cpu.gpr[3])); break; // SH
            case 0x001e8474u: cpu.set_reg(2, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8478u: cpu.set_reg(2, int8_t(cpu.read_u8(uint32_t(cpu.gpr[2]) + (7)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8430u || pending_tgt >= 0x001e847cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e84f0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e84f0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e84f0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e84f4u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e84f8u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e84fcu: cpu.set_reg(3, cpu.read_u8(uint32_t(cpu.gpr[29]) + (24))); break; // LBU
            case 0x001e8500u: cpu.set_reg(3, cpu.gpr[3] & 0x00ffu); break; // ANDI
            case 0x001e8504u: cpu.set_reg(5, int32_t(uint32_t(cpu.gpr[3]) + (-48))); break; // ADDIU
            case 0x001e8508u: cpu.set_reg(1, uint64_t(cpu.gpr[5]) < uint64_t(int64_t(11)) ? 1 : 0); break; // SLTIU
            case 0x001e850cu: if (cpu.gpr[1] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e858cu; break; // BEQ
            case 0x001e8510u: /* nop */ break; // NOP
            case 0x001e8514u: cpu.set_reg(3, int32_t(0x00260000u)); break; // LUI
            case 0x001e8518u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (26080))); break; // ADDIU
            case 0x001e851cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) << 2)); break; // SLL
            case 0x001e8520u: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[3]) + uint32_t(cpu.gpr[4]))); break; // ADDU
            case 0x001e8524u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[3]) + (0)))); break; // LW
            case 0x001e8528u: branch_pending = true; branch_target = uint32_t(cpu.gpr[3]); break; // JR
            case 0x001e852cu: /* nop */ break; // NOP
            case 0x001e8530u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (27))); break; // ADDIU
            case 0x001e8534u: cpu.set_reg(31, 0x001e853cu); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e8538u: /* nop */ break; // NOP
            case 0x001e853cu: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e858cu; break; // BEQ
            case 0x001e8540u: /* nop */ break; // NOP
            case 0x001e8544u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (40))); break; // ADDIU
            case 0x001e8548u: cpu.set_reg(31, 0x001e8550u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e854cu: /* nop */ break; // NOP
            case 0x001e8550u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e858cu; break; // BEQ
            case 0x001e8554u: /* nop */ break; // NOP
            case 0x001e8558u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (13))); break; // ADDIU
            case 0x001e855cu: cpu.set_reg(31, 0x001e8564u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e8560u: /* nop */ break; // NOP
            case 0x001e8564u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e858cu; break; // BEQ
            case 0x001e8568u: /* nop */ break; // NOP
            case 0x001e856cu: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (29))); break; // ADDIU
            case 0x001e8570u: cpu.set_reg(31, 0x001e8578u); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e8574u: /* nop */ break; // NOP
            case 0x001e8578u: if (cpu.gpr[0] == cpu.gpr[0]) branch_pending = true; branch_target = 0x001e858cu; break; // BEQ
            case 0x001e857cu: /* nop */ break; // NOP
            case 0x001e8580u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (21))); break; // ADDIU
            case 0x001e8584u: cpu.set_reg(31, 0x001e858cu); dispatch_func(cpu, hle, 0x001e83f0u); /* JAL */ break; // JAL
            case 0x001e8588u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e84f0u || pending_tgt >= 0x001e858cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e85a0(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e85a0u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e85a0u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-48))); break; // ADDIU
            case 0x001e85a4u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (8), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e85a8u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (16), uint32_t(cpu.gpr[5])); break; // SW
            case 0x001e85acu: cpu.write_u32(uint32_t(cpu.gpr[29]) + (24), uint32_t(cpu.gpr[6])); break; // SW
            case 0x001e85b0u: cpu.write_u32(uint32_t(cpu.gpr[29]) + (32), uint32_t(cpu.gpr[7])); break; // SW
            case 0x001e85b4u: cpu.write_u16(uint32_t(cpu.gpr[29]) + (40), uint16_t(cpu.gpr[8])); break; // SH
            case 0x001e85b8u: cpu.set_reg(4, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (8)))); break; // LH
            case 0x001e85bcu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e85c0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (62), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e85c4u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (16)))); break; // LW
            case 0x001e85c8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e85ccu: cpu.write_u32(uint32_t(cpu.gpr[3]) + (64), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001e85d0u: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (24)))); break; // LW
            case 0x001e85d4u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e85d8u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (68), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001e85dcu: cpu.set_reg(4, int32_t(cpu.read_u32(uint32_t(cpu.gpr[29]) + (32)))); break; // LW
            case 0x001e85e0u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e85e4u: cpu.write_u32(uint32_t(cpu.gpr[3]) + (72), uint32_t(cpu.gpr[4])); break; // SW
            case 0x001e85e8u: cpu.set_reg(4, int16_t(cpu.read_u16(uint32_t(cpu.gpr[29]) + (40)))); break; // LH
            case 0x001e85ecu: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e85f0u: cpu.write_u16(uint32_t(cpu.gpr[3]) + (60), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e85f4u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[0]) + (40))); break; // ADDIU
            case 0x001e85f8u: cpu.set_reg(3, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e85fcu: cpu.write_u16(uint32_t(cpu.gpr[3]) + (0), uint16_t(cpu.gpr[4])); break; // SH
            case 0x001e8600u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (48))); break; // ADDIU
            case 0x001e8604u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001e8608u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e85a0u || pending_tgt >= 0x001e860cu) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8610(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8610u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8610u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-80))); break; // ADDIU
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8610u || pending_tgt >= 0x001e8614u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8820(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8820u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8820u: cpu.set_reg(29, int32_t(uint32_t(cpu.gpr[29]) + (-32))); break; // ADDIU
            case 0x001e8824u: cpu.write_q128(uint32_t(cpu.gpr[29]) + (0), 31); break; // SQ
            case 0x001e8828u: cpu.write_u8(uint32_t(cpu.gpr[29]) + (16), uint8_t(cpu.gpr[4])); break; // SB
            case 0x001e882cu: cpu.write_u8(uint32_t(cpu.gpr[29]) + (24), uint8_t(cpu.gpr[5])); break; // SB
            case 0x001e8830u: cpu.set_reg(3, int8_t(cpu.read_u8(uint32_t(cpu.gpr[29]) + (16)))); break; // LB
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8820u || pending_tgt >= 0x001e8834u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

void fn_001e8970(EEState& cpu, BiosHleState& hle) {
    (void)hle;
    cpu.pc = 0x001e8970u;
    uint32_t branch_target = 0;
    bool branch_pending = false;
    while (cpu.running) {
        const uint32_t cur = cpu.pc;
        cpu.next_pc = cur + 4u;
        const bool was_pending = branch_pending;
        const uint32_t pending_tgt = branch_target;
        branch_pending = false;
        switch (cur) {
            case 0x001e8970u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8974u: cpu.set_reg(3, int32_t(0x00840000u)); break; // LUI
            case 0x001e8978u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (-15168))); break; // ADDIU
            case 0x001e897cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (96))); break; // ADDIU
            case 0x001e8980u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (0)); break; // LWC1
            case 0x001e8984u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (4)); break; // LWC1
            case 0x001e8988u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (8)); break; // LWC1
            case 0x001e898cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (12)); break; // LWC1
            case 0x001e8990u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x001e8994u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x001e8998u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x001e899cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001e89a0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e89a4u: cpu.set_reg(3, int32_t(0x00840000u)); break; // LUI
            case 0x001e89a8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (-15232))); break; // ADDIU
            case 0x001e89acu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (112))); break; // ADDIU
            case 0x001e89b0u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (0)); break; // LWC1
            case 0x001e89b4u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (4)); break; // LWC1
            case 0x001e89b8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (8)); break; // LWC1
            case 0x001e89bcu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (12)); break; // LWC1
            case 0x001e89c0u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x001e89c4u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x001e89c8u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x001e89ccu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001e89d0u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e89d4u: cpu.set_reg(3, int32_t(0x00840000u)); break; // LUI
            case 0x001e89d8u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (-15296))); break; // ADDIU
            case 0x001e89dcu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (128))); break; // ADDIU
            case 0x001e89e0u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (0)); break; // LWC1
            case 0x001e89e4u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (4)); break; // LWC1
            case 0x001e89e8u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (8)); break; // LWC1
            case 0x001e89ecu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (12)); break; // LWC1
            case 0x001e89f0u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x001e89f4u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x001e89f8u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x001e89fcu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001e8a00u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8a04u: cpu.set_reg(3, int32_t(0x00840000u)); break; // LUI
            case 0x001e8a08u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (-15360))); break; // ADDIU
            case 0x001e8a0cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (144))); break; // ADDIU
            case 0x001e8a10u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (0)); break; // LWC1
            case 0x001e8a14u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (4)); break; // LWC1
            case 0x001e8a18u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (8)); break; // LWC1
            case 0x001e8a1cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (12)); break; // LWC1
            case 0x001e8a20u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x001e8a24u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x001e8a28u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x001e8a2cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001e8a30u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8a34u: cpu.set_reg(3, int32_t(0x00840000u)); break; // LUI
            case 0x001e8a38u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (-15040))); break; // ADDIU
            case 0x001e8a3cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (160))); break; // ADDIU
            case 0x001e8a40u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (0)); break; // LWC1
            case 0x001e8a44u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (4)); break; // LWC1
            case 0x001e8a48u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (8)); break; // LWC1
            case 0x001e8a4cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (12)); break; // LWC1
            case 0x001e8a50u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x001e8a54u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x001e8a58u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x001e8a5cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001e8a60u: cpu.set_reg(5, int32_t(cpu.read_u32(uint32_t(cpu.gpr[28]) + (-29940)))); break; // LW
            case 0x001e8a64u: cpu.set_reg(3, int32_t(0x00840000u)); break; // LUI
            case 0x001e8a68u: cpu.set_reg(4, int32_t(uint32_t(cpu.gpr[3]) + (-15104))); break; // ADDIU
            case 0x001e8a6cu: cpu.set_reg(3, int32_t(uint32_t(cpu.gpr[5]) + (176))); break; // ADDIU
            case 0x001e8a70u: cpu.fpr[3] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (0)); break; // LWC1
            case 0x001e8a74u: cpu.fpr[2] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (4)); break; // LWC1
            case 0x001e8a78u: cpu.fpr[1] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (8)); break; // LWC1
            case 0x001e8a7cu: cpu.fpr[0] = cpu.read_f32(uint32_t(cpu.gpr[4]) + (12)); break; // LWC1
            case 0x001e8a80u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (0), cpu.fpr[3]); break; // SWC1
            case 0x001e8a84u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (4), cpu.fpr[2]); break; // SWC1
            case 0x001e8a88u: cpu.write_f32(uint32_t(cpu.gpr[3]) + (8), cpu.fpr[1]); break; // SWC1
            case 0x001e8a8cu: cpu.write_f32(uint32_t(cpu.gpr[3]) + (12), cpu.fpr[0]); break; // SWC1
            case 0x001e8a90u: branch_pending = true; branch_target = uint32_t(cpu.gpr[31]); break; // JR
            case 0x001e8a94u: /* nop */ break; // NOP
            default: return;
        }
        if (++cpu.cycles > 1000000000ull) return;
        if (was_pending) {
            if (pending_tgt < 0x001e8970u || pending_tgt >= 0x001e8a98u) { cpu.pc = pending_tgt; return; }
            cpu.pc = pending_tgt;
        } else {
            cpu.pc = cpu.next_pc;
        }
    }
}

} // namespace hmsth
