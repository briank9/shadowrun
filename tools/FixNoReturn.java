// FixNoReturn.java - Ghidra headless post-script (zero AI cost).
// Ghidra's analysis wrongly marked the game's memory-free function (0x00466680, Mem_FreeOrRelease) as "no return".
// Result: after ~6,900 calls to it the decompiler stopped ("WARNING: Subroutine does not return") and the rest of
// each function was cut off or split into a separate fake function.
// This script, for each listed function:
//   1. clears the no-return flag;
//   2. at every call to it: clears any call-terminator / fallthrough override and disassembles the code after the call;
//   3. removes "functions" that start right after such a call and have no other call/data references (they are
//      tails of the caller, not real functions) - listed in <outdir>/noreturn_removed.tsv;
//   4. re-computes the body of every calling function so the tail is part of it again.
// Usage: -postScript FixNoReturn.java <outdir> [hexAddr ...]   (default address: 00466680)
//@category Analysis

import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;

import java.io.File;
import java.io.PrintWriter;
import java.util.*;

public class FixNoReturn extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String[] a = getScriptArgs();
        File outDir = new File(a.length > 0 ? a[0] : "src");
        List<String> targets = new ArrayList<>();
        for (int i = 1; i < a.length; i++) targets.add(a[i]);
        if (targets.isEmpty()) targets.add("00466680");

        ReferenceManager rm = currentProgram.getReferenceManager();
        Set<Function> callers = new HashSet<>();
        int calls = 0, overridesCleared = 0, disasm = 0, removed = 0;
        try (PrintWriter w = new PrintWriter(new File(outDir, "noreturn_removed.tsv"), "UTF-8")) {
            w.println("address\tname\tcaller");
            for (String t : targets) {
                Function target = getFunctionAt(toAddr(t));
                if (target == null) { printerr("no function at " + t); continue; }
                target.setNoReturn(false);
                // calls may also go through thunks of the target
                List<Address> entries = new ArrayList<>();
                entries.add(target.getEntryPoint());
                for (Address th : target.getFunctionThunkAddresses(true) == null ? new Address[0] : target.getFunctionThunkAddresses(true)) entries.add(th);
                for (Address e : entries) {
                    for (Reference r : rm.getReferencesTo(e)) {
                        if (!r.getReferenceType().isCall()) continue;
                        Instruction ins = getInstructionAt(r.getFromAddress());
                        if (ins == null) continue;
                        calls++;
                        if (ins.getFlowOverride() == FlowOverride.CALL_RETURN || ins.getFlowOverride() == FlowOverride.RETURN) {
                            ins.setFlowOverride(FlowOverride.NONE); overridesCleared++;
                        }
                        if (ins.isFallThroughOverridden()) { ins.clearFallThroughOverride(); overridesCleared++; }
                        Address fall = ins.getDefaultFallThrough();
                        if (fall == null) continue;
                        Function caller = getFunctionContaining(r.getFromAddress());
                        if (caller != null) callers.add(caller);
                        Function frag = getFunctionAt(fall);
                        if (frag != null && (caller == null || !frag.equals(caller))) {
                            boolean realRef = false;
                            for (Reference fr : rm.getReferencesTo(fall)) {
                                RefType rt = fr.getReferenceType();
                                if (rt.isFallthrough()) continue;
                                if (rt.isCall() || rt.isData() || rt.isJump()) { realRef = true; break; }
                            }
                            if (!realRef && !frag.isThunk()) {
                                w.printf("%s\t%s\t%s%n", fall, frag.getName(true), caller == null ? "" : caller.getName(true));
                                removeFunction(frag); removed++;
                            }
                        }
                        if (getInstructionAt(fall) == null && getDataAt(fall) == null) {
                            if (disassemble(fall)) disasm++;
                        }
                    }
                }
            }
        }
        int fixed = 0;
        for (Function f : callers) {
            if (monitor.isCancelled()) break;
            if (CreateFunctionCmd.fixupFunctionBody(currentProgram, f, monitor)) fixed++;
        }
        println(String.format("FIXNORETURN: calls=%d overrides_cleared=%d disassembled=%d fake_functions_removed=%d callers_fixed=%d/%d",
                calls, overridesCleared, disasm, removed, fixed, callers.size()));
    }
}
