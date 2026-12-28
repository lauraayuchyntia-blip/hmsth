// Export all functions from SLUS_202.51 and decompile top ver=1 decompressor candidates.
//@category PS2Recomp

import java.io.File;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.listing.InstructionIterator;

public class FindVer1AndExportPS2Recomp extends GhidraScript {

    private static class Candidate {
        Function func;
        int score;
        long size;
        int lbu, sb, sh, andi, srl, sll, lw, jal;
    }

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        File outDir = new File(args.length > 0 ? args[0] : "out_ghidra");
        outDir.mkdirs();

        List<Candidate> all = new ArrayList<>();
        File csvFile = new File(outDir, "slus_20251_ghidra_functions.csv");
        try (PrintWriter csv = new PrintWriter(csvFile, "UTF-8")) {
            csv.println("name,start_vaddr,end_vaddr,size_bytes");
            FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
            while (it.hasNext() && !monitor.isCancelled()) {
                Function f = it.next();
                long start = f.getEntryPoint().getOffset();
                long end = f.getBody().getMaxAddress().getOffset() + 1;
                long size = f.getBody().getNumAddresses();
                csv.printf("%s,0x%08x,0x%08x,%d%n", f.getName(), start, end, size);

                Candidate c = new Candidate();
                c.func = f;
                c.size = size;
                InstructionIterator insns = currentProgram.getListing().getInstructions(f.getBody(), true);
                while (insns.hasNext()) {
                    Instruction ins = insns.next();
                    String m = ins.getMnemonicString().toLowerCase();
                    if (m.equals("lbu") || m.equals("lb")) c.lbu++;
                    else if (m.equals("sb")) c.sb++;
                    else if (m.equals("sh") || m.equals("lhu") || m.equals("lh")) c.sh++;
                    else if (m.equals("andi") || m.equals("and")) c.andi++;
                    else if (m.equals("srl") || m.equals("srlv") || m.equals("sra")) c.srl++;
                    else if (m.equals("sll") || m.equals("sllv")) c.sll++;
                    else if (m.equals("lw")) c.lw++;
                    else if (m.equals("jal") || m.equals("jalr")) c.jal++;
                }

                // Prefer compact byte-oriented leaf/near-leaf routines with bit checks & shifts
                if (size >= 0x40 && size <= 0x600 && c.lbu >= 2 && c.sb >= 2) {
                    c.score = c.lbu * 3 + c.sb * 4 + c.andi * 3 + c.srl * 6 + c.sll * 2;
                    if (c.sh == 0) c.score += 30;
                    if (c.jal == 0) c.score += 25;
                    else if (c.jal <= 1) c.score += 10;
                    else c.score -= c.jal * 10;
                    if (c.size <= 0x260) c.score += 15;
                    all.add(c);
                }
            }
        }

        all.sort(Comparator.comparingInt((Candidate c) -> c.score).reversed());

        DecompInterface decomp = new DecompInterface();
        decomp.openProgram(currentProgram);

        File cFile = new File(outDir, "top_ver1_decompiled.c");
        File rankFile = new File(outDir, "ghidra_candidates.txt");
        try (PrintWriter cpw = new PrintWriter(cFile, "UTF-8");
             PrintWriter rpw = new PrintWriter(rankFile, "UTF-8")) {
            int limit = Math.min(20, all.size());
            cpw.println("// Top " + limit + " byte-oriented decompressor candidates from SLUS_202.51");
            for (int i = 0; i < limit && !monitor.isCancelled(); i++) {
                Candidate c = all.get(i);
                long addr = c.func.getEntryPoint().getOffset();
                String line = String.format(
                    "%2d. 0x%08x  %s  score=%d size=0x%x lbu=%d sb=%d sh=%d andi=%d srl=%d sll=%d jal=%d",
                    i + 1, addr, c.func.getName(), c.score, c.size,
                    c.lbu, c.sb, c.sh, c.andi, c.srl, c.sll, c.jal
                );
                rpw.println(line);
                cpw.println("\n/* " + line + " */");
                DecompileResults res = decomp.decompileFunction(c.func, 30, monitor);
                if (res != null && res.decompileCompleted() && res.getDecompiledFunction() != null) {
                    cpw.println(res.getDecompiledFunction().getC());
                } else {
                    cpw.println("// DECOMPILE FAILED: " + (res != null ? res.getErrorMessage() : "null"));
                }
            }
        }
        decomp.dispose();
        println("Exported CSV & top_ver1_decompiled.c to " + outDir.getAbsolutePath());
    }
}
