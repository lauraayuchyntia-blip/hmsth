#!/usr/bin/env python3
"""
Standalone MIPS R5900 scanner for Harvest Moon: Save the Homeland (SLUS_202.51).
Zero external dependencies — runs on Termux, Linux, or GitHub Actions.

Outputs:
  - <out>/slus_20251_functions.csv       (estimated prologue boundaries)
  - <out>/slus_20251_candidates.txt      (ranked ver=1 decompressor candidates)
  - <out>/slus_20251_ps2recomp.toml      (starter PS2Recomp config)
"""
import argparse
import csv
import os
import struct
import sys


def load_elf_code(path):
    data = open(path, "rb").read()
    if data[:4] != b"\x7fELF":
        raise ValueError("Not a valid ELF file.")
    e_entry, e_phoff = struct.unpack_from("<II", data, 24)
    e_phentsize, e_phnum = struct.unpack_from("<HH", data, 42)
    for i in range(e_phnum):
        off = e_phoff + i * e_phentsize
        p_type, p_offset, p_vaddr, _, p_filesz, p_memsz, _, _ = struct.unpack_from("<8I", data, off)
        if p_type == 1 and p_filesz > 0:
            return data[p_offset:p_offset + p_filesz], p_vaddr, e_entry, p_memsz
    raise ValueError("No loadable PT_LOAD segment found.")


def find_functions(code, base_vaddr):
    """Heuristic function splitter using MIPS prologue (`addiu sp, sp, -N`) and `jr ra`."""
    prologues = []
    n = len(code)
    for i in range(0, n - 4, 4):
        w = struct.unpack_from("<I", code, i)[0]
        if (w & 0xFFFF0000) == 0x27BD0000 and (w & 0x8000):
            prologues.append(i)

    funcs = []
    for idx, start in enumerate(prologues):
        end = prologues[idx + 1] if idx + 1 < len(prologues) else n
        # Trim trailing padding/nops after last instruction
        real_end = end
        while real_end > start + 4 and struct.unpack_from("<I", code, real_end - 4)[0] == 0:
            real_end -= 4
        funcs.append((base_vaddr + start, base_vaddr + real_end, start, real_end))
    return funcs


def score_decompressor(code, start, end):
    """Scores a function window for likelihood of being a custom byte-level LZ/RLE decompressor."""
    size = end - start
    if size < 0x40 or size > 0x600:
        return -1, {}
    lbu = lb = sb = shifts = andis = subus = jals = luis = lw_048 = 0
    for i in range(start, end, 4):
        w = struct.unpack_from("<I", code, i)[0]
        op = (w >> 26) & 0x3F
        fn = w & 0x3F
        imm = w & 0xFFFF
        if op == 0x24: lbu += 1
        elif op == 0x20: lb += 1
        elif op == 0x28: sb += 1
        elif op == 0x00 and fn in (0x00, 0x02, 0x04, 0x06): shifts += 1
        elif op == 0x0C: andis += 1
        elif op == 0x00 and fn == 0x23: subus += 1
        elif op == 0x03: jals += 1
        elif op == 0x0F: luis += 1
        elif op == 0x23 and imm in (0, 4, 8): lw_048 += 1

    if sb == 0 or (lbu + lb) == 0:
        return -1, {}

    score = 0
    score += min(lbu + lb, 10) * 3
    score += min(sb, 8) * 4
    score += min(shifts, 12) * 2
    score += min(andis, 8) * 2
    score += min(subus, 6) * 3
    score += min(lw_048, 6) * 2
    if jals == 0:
        score += 12   # Leaf decompressor bonus
    elif jals <= 2:
        score += 5
    else:
        score -= jals * 3
    if luis == 0:
        score += 8    # Pure pointer/buffer function (no globals)
    else:
        score -= min(luis, 6) * 2

    return score, {
        "size": size, "lbu": lbu, "lb": lb, "sb": sb,
        "shifts": shifts, "andis": andis, "subus": subus,
        "jals": jals, "luis": luis, "lw_048": lw_048,
    }


def main():
    p = argparse.ArgumentParser(description="SLUS_202.51 function & ver=1 decompressor scanner")
    p.add_argument("elf", help="Path to SLUS_202.51")
    p.add_argument("--out", default="out_scan", help="Output directory")
    args = p.parse_args()

    os.makedirs(args.out, exist_ok=True)
    code, base_vaddr, entry, memsz = load_elf_code(args.elf)
    funcs = find_functions(code, base_vaddr)
    print(f"Loaded PT_LOAD: vaddr=0x{base_vaddr:08x}, filesz=0x{len(code):x}, memsz=0x{memsz:x}, entry=0x{entry:08x}")
    print(f"Detected {len(funcs)} candidate function prologues.")

    # Export CSV
    csv_path = os.path.join(args.out, "slus_20251_functions.csv")
    with open(csv_path, "w", newline="", encoding="utf-8") as fp:
        w = csv.writer(fp)
        w.writerow(["name", "start_vaddr", "end_vaddr", "size_bytes"])
        for start_v, end_v, _, _ in funcs:
            w.writerow([f"func_{start_v:08x}", f"0x{start_v:08x}", f"0x{end_v:08x}", end_v - start_v])

    # Score decompressor candidates
    ranked = []
    for start_v, end_v, s, e in funcs:
        sc, meta = score_decompressor(code, s, e)
        if sc > 0:
            ranked.append((sc, start_v, end_v, meta))
    ranked.sort(key=lambda x: -x[0])

    cand_path = os.path.join(args.out, "slus_20251_candidates.txt")
    with open(cand_path, "w", encoding="utf-8") as fp:
        fp.write("# Top 30 ver=1 decompressor candidates in SLUS_202.51 (heuristic ranking)\n")
        fp.write("# Open these addresses in Ghidra Decompiler to verify param[0]==1, param[1]=dec_size, param[2]=comp_size.\n\n")
        for rank, (sc, start_v, end_v, m) in enumerate(ranked[:30], 1):
            line = (f"{rank:2d}. 0x{start_v:08x}..0x{end_v:08x}  score={sc:3d}  "
                    f"size=0x{m['size']:3x}  lbu={m['lbu']} sb={m['sb']} sh={m['shifts']} "
                    f"andi={m['andis']} subu={m['subus']} jal={m['jals']} lui={m['luis']} lw048={m['lw_048']}\n")
            fp.write(line)
            if rank <= 10:
                print(" ", line.strip())

    # Starter TOML
    toml_path = os.path.join(args.out, "slus_20251_ps2recomp.toml")
    with open(toml_path, "w", encoding="utf-8") as fp:
        fp.write(f"""# Starter PS2Recomp config generated from SLUS_202.51 heuristic scan
[general]
input = "SLUS_202.51"
output = "recomp/translated"
single_file_output = false
low_memory_mode = true

# ELF metadata
# entry = 0x{entry:08x}
# vaddr = 0x{base_vaddr:08x}
# filesz = 0x{len(code):x}
# memsz  = 0x{memsz:x}
# function_prologues_found = {len(funcs)}

# TODO: replace with verified Ghidra-exported addresses before recompiling
stubs = []
""")
    print(f"Wrote:\n  {csv_path}\n  {cand_path}\n  {toml_path}")


if __name__ == "__main__":
    sys.exit(main())
