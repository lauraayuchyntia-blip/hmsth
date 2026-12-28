# Find ver=1 HDA decompressor candidates & export PS2Recomp function map (CSV + TOML).
# @category PS2Recomp
# Run inside Ghidra (Jython) after auto-analysis of SLUS_202.51.

import os
from ghidra.program.model.listing import CodeUnit

def main():
    fm = currentProgram.getFunctionManager()
    listing = currentProgram.getListing()
    out_dir = askDirectory("Choose output folder for CSV/TOML", "Export")
    out_path = out_dir.getAbsolutePath()

    csv_file = os.path.join(out_path, "slus_20251_ghidra_functions.csv")
    toml_file = os.path.join(out_path, "slus_20251_ghidra.toml")
    cand_file = os.path.join(out_path, "slus_20251_ver1_candidates.txt")

    candidates = []
    count = 0

    with open(csv_file, "w") as cf:
        cf.write("name,start_vaddr,end_vaddr,size_bytes,is_thunk\n")
        for func in fm.getFunctions(True):
            count += 1
            start = func.getEntryPoint().getOffset()
            end = func.getBody().getMaxAddress().getOffset() + 1
            size = end - start
            cf.write("%s,0x%08x,0x%08x,%d,%s\n" % (func.getName(), start, end, size, func.isThunk()))

            if func.isThunk() or size < 0x40 or size > 0x800:
                continue

            lbu = sb = shift = andi = subu = jal = 0
            ins_iter = listing.getInstructions(func.getBody(), True)
            while ins_iter.hasNext():
                m = ins_iter.next().getMnemonicString().lower()
                if m in ("lbu", "lb"):
                    lbu += 1
                elif m == "sb":
                    sb += 1
                elif m in ("sll", "srl", "sra", "sllv", "srlv"):
                    shift += 1
                elif m == "andi":
                    andi += 1
                elif m == "subu":
                    subu += 1
                elif m in ("jal", "jalr"):
                    jal += 1

            if sb > 0 and lbu > 0:
                score = min(lbu, 12) * 3 + min(sb, 8) * 4 + min(shift, 12) * 2 + min(andi, 8) * 2 + min(subu, 6) * 3
                if jal == 0:
                    score += 15
                elif jal <= 2:
                    score += 5
                else:
                    score -= jal * 3
                candidates.append((score, start, end, size, func.getName(), lbu, sb, shift, andi, subu, jal))

    candidates.sort(key=lambda x: -x[0])

    with open(cand_file, "w") as kf:
        kf.write("# Top 40 ver=1 decompressor candidates (Ghidra analysis)\n\n")
        for i, row in enumerate(candidates[:40], 1):
            sc, st, en, sz, nm, lbu, sb, sh, an, su, jl = row
            line = "%2d. 0x%08x..0x%08x (%s) score=%d size=0x%x lbu=%d sb=%d sh=%d andi=%d subu=%d jal=%d\n" % (
                i, st, en, nm, sc, sz, lbu, sb, sh, an, su, jl
            )
            kf.write(line)
            if i <= 15:
                print(line.strip())

    with open(toml_file, "w") as tf:
        tf.write("[general]\n")
        tf.write('input = "SLUS_202.51"\n')
        tf.write('output = "recomp/translated"\n')
        tf.write("single_file_output = false\n")
        tf.write("low_memory_mode = true\n")
        tf.write("# Exported %d functions from Ghidra\n" % count)
        tf.write("stubs = []\n")

    print("Exported %d functions to %s" % (count, out_path))

if __name__ == "__main__":
    main()
