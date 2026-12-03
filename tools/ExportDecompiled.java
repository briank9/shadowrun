// ExportDecompiled.java - Ghidra headless post-script.
// Decompiles every function in the current program and writes the C output
// to <outdir>/<program>_NNNN.c (500 functions per file, in address order),
// plus <outdir>/functions.tsv (address, name, size, file) as an index.
// Usage (headless): -postScript ExportDecompiled.java <outdir>
//@category Export

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;

import java.io.File;
import java.io.PrintWriter;

public class ExportDecompiled extends GhidraScript {
    private static final int PER_FILE = 500;   // functions per output .c file
    private static final int TIMEOUT_S = 60;   // per-function decompile timeout

    @Override
    protected void run() throws Exception {
        String[] args = getScriptArgs();
        File outDir = new File(args.length > 0 ? args[0] : "src");
        outDir.mkdirs();
        String base = currentProgram.getName().replaceAll("[^A-Za-z0-9_]", "_");

        DecompInterface decomp = new DecompInterface();
        decomp.setOptions(new DecompileOptions());
        decomp.openProgram(currentProgram);

        int total = currentProgram.getFunctionManager().getFunctionCount();
        int count = 0, failed = 0, fileIdx = -1;
        PrintWriter out = null;
        try (PrintWriter index = new PrintWriter(new File(outDir, base + "_functions.tsv"), "UTF-8")) {
            index.println("address\tname\tsize\tfile");
            FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
            while (it.hasNext() && !monitor.isCancelled()) {
                Function f = it.next();
                // Start a new chunk file every PER_FILE functions.
                if (count % PER_FILE == 0) {
                    if (out != null) out.close();
                    fileIdx++;
                    out = new PrintWriter(new File(outDir, String.format("%s_%04d.c", base, fileIdx)), "UTF-8");
                    out.println("// Ghidra decompile of " + currentProgram.getName() + " - chunk " + fileIdx);
                }
                String fileName = String.format("%s_%04d.c", base, fileIdx);
                index.printf("%s\t%s\t%d\t%s%n", f.getEntryPoint(), f.getName(true),
                        f.getBody().getNumAddresses(), fileName);

                out.println();
                out.println("// " + f.getEntryPoint() + "  " + f.getName(true));
                if (f.isThunk() || f.isExternal()) {
                    out.println("// (thunk/external - skipped)");
                } else {
                    DecompileResults r = decomp.decompileFunction(f, TIMEOUT_S, monitor);
                    if (r != null && r.decompileCompleted() && r.getDecompiledFunction() != null) {
                        out.println(r.getDecompiledFunction().getC());
                    } else {
                        failed++;
                        out.println("// DECOMPILE FAILED: " + (r == null ? "null" : r.getErrorMessage()));
                    }
                }
                count++;
                if (count % 1000 == 0) println("exported " + count + " / " + total);
            }
        } finally {
            if (out != null) out.close();
            decomp.dispose();
        }
        println("DONE: " + count + " functions, " + failed + " failed, " + (fileIdx + 1) + " files");
    }
}
