// MarkLibDup.java - Ghidra headless post-script (zero AI cost).
// 1. Havok: unnamed FUN_ functions whose callers are all Havok (hk* namespace or Havok::) become
//    Havok::hk_<addr>; repeated until nothing changes. Agents skip the Havok namespace.
// 2. Identical functions: hash each function's instructions (addresses masked). In a group with exactly
//    one distinct real name, unnamed members get <name>_dup. All groups -> <outdir>/dup_groups.tsv.
// Usage: -postScript MarkLibDup.java <outdir>
//@category Analysis

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.exception.DuplicateNameException;

import java.io.File;
import java.io.PrintWriter;
import java.util.*;

public class MarkLibDup extends GhidraScript {
    private Namespace havok;

    private boolean unnamed(Function f) {
        return f != null && !f.isExternal() && !f.isThunk() && f.getName().startsWith("FUN_");
    }

    private boolean isHavok(Function f) {
        String ns = f.getParentNamespace().getName(true);
        return ns.startsWith("hk") || ns.startsWith("Havok");
    }

    private boolean rename(Function f, Namespace ns, String name) {
        try {
            if (ns != null) f.setParentNamespace(ns);
            for (int i = 1; i < 1000; i++) {
                try { f.setName(i == 1 ? name : name + "_" + i, SourceType.ANALYSIS); return true; }
                catch (DuplicateNameException e) { /* next suffix */ }
            }
        } catch (Exception e) { printerr("rename " + f.getEntryPoint() + ": " + e.getMessage()); }
        return false;
    }

    @Override
    protected void run() throws Exception {
        File outDir = new File(getScriptArgs().length > 0 ? getScriptArgs()[0] : "src");
        SymbolTable st = currentProgram.getSymbolTable();
        havok = st.getNamespace("Havok", currentProgram.getGlobalNamespace());
        if (havok == null) havok = st.createNameSpace(currentProgram.getGlobalNamespace(), "Havok", SourceType.ANALYSIS);
        FunctionManager fm = currentProgram.getFunctionManager();

        // 1. Havok spread by callers, to a fixpoint.
        int hk = 0, changed;
        do {
            changed = 0;
            for (Function f : fm.getFunctions(true)) {
                if (!unnamed(f)) continue;
                Set<Function> callers = f.getCallingFunctions(monitor);
                if (callers.isEmpty()) continue;
                boolean all = true;
                for (Function c : callers) if (!isHavok(c)) { all = false; break; }
                if (all && rename(f, havok, "hk_" + f.getEntryPoint())) { hk++; changed++; }
            }
        } while (changed > 0 && !monitor.isCancelled());

        // 2. Identical-function groups.
        Map<String, List<Function>> groups = new HashMap<>();
        for (Function f : fm.getFunctions(true)) {
            if (f.isThunk() || f.isExternal() || f.getBody().getNumAddresses() < 8) continue;
            StringBuilder sb = new StringBuilder();
            for (Instruction in : currentProgram.getListing().getInstructions(f.getBody(), true)) {
                sb.append(in.getMnemonicString());
                for (int op = 0; op < in.getNumOperands(); op++)
                    sb.append(in.getOperandReferences(op).length > 0 ? "|R" : "|" + in.getDefaultOperandRepresentation(op));
                sb.append(';');
            }
            groups.computeIfAbsent(sb.toString(), k -> new ArrayList<>()).add(f);
        }
        int dupNamed = 0, nGroups = 0, nMembers = 0;
        try (PrintWriter w = new PrintWriter(new File(outDir, "dup_groups.tsv"), "UTF-8")) {
            w.println("group\taddress\tname");
            for (List<Function> g : groups.values()) {
                if (g.size() < 2) continue;
                nGroups++; nMembers += g.size();
                Set<String> real = new TreeSet<>();
                Function named = null;
                for (Function f : g) {
                    String n = f.getName();
                    if (!n.startsWith("FUN_") && !n.startsWith("Catch@") && !n.startsWith("Unwind@")) { real.add(n); named = f; }
                }
                if (real.size() == 1) {
                    for (Function f : g)
                        if (unnamed(f) && rename(f, named.getParentNamespace(), named.getName() + "_dup")) dupNamed++;
                }
                for (Function f : g) w.printf("%d\t%s\t%s%n", nGroups, f.getEntryPoint(), f.getName(true));
            }
        }
        println(String.format("MARKLIBDUP: havok=%d dup_groups=%d dup_members=%d dup_named=%d", hk, nGroups, nMembers, dupNamed));
    }
}
