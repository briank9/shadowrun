// MarkWwise.java - Ghidra headless post-script (zero AI cost).
// Marks the statically linked Wwise (Audiokinetic) sound engine as a library, like Havok.
// The Wwise code is one contiguous block in .text (found 2026-12-03 from AK::SoundEngine / AK::MemoryMgr names
// and audio mixer/filter code): 0x0098b270 (AK::SoundEngine::IsInitialized) up to, not including,
// 0x00a1284f (_StringCopyWorkerA, strsafe = game/DXUT code).
// Every non-thunk function in the block that is not already in AK:: moves into the Wwise:: namespace, so agents skip it.
// Names from another class (e.g. hkBinaryPackfileWriter::ctor_dtor_dup, given by the identical-code pass because the
// bytes match a Havok function) are flattened into the name: Wwise::hkBinaryPackfileWriter_ctor_dtor_dup.
// Usage: -postScript MarkWwise.java [startHex endHexExclusive]
//@category Analysis

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.*;
import ghidra.util.exception.DuplicateNameException;

public class MarkWwise extends GhidraScript {
    @Override
    protected void run() throws Exception {
        String[] a = getScriptArgs();
        Address start = toAddr(a.length > 1 ? a[0] : "0098b270");
        Address end = toAddr(a.length > 1 ? a[1] : "00a1284f");
        SymbolTable st = currentProgram.getSymbolTable();
        Namespace global = currentProgram.getGlobalNamespace();
        Namespace ww = st.getNamespace("Wwise", global);
        if (ww == null) ww = st.createNameSpace(global, "Wwise", SourceType.ANALYSIS);
        int moved = 0, keptAK = 0, skipped = 0;
        for (Function f : currentProgram.getFunctionManager().getFunctions(start, true)) {
            if (f.getEntryPoint().compareTo(end) >= 0) break;
            if (f.isThunk() || f.isExternal()) { skipped++; continue; }
            Namespace ns = f.getParentNamespace();
            String top = ns.getName(true).split("::")[0];
            if (top.equals("AK") || top.equals("Wwise")) { keptAK++; continue; }
            String base = ns.isGlobal() ? f.getName() : ns.getName(true).replaceAll("[^A-Za-z0-9_]", "_") + "_" + f.getName();
            try {
                f.setParentNamespace(ww);
                for (int i = 1; i < 1000; i++) {
                    try { f.setName(i == 1 ? base : base + "_" + i, SourceType.ANALYSIS); break; }
                    catch (DuplicateNameException e) { /* next suffix */ }
                }
                moved++;
            } catch (Exception e) { printerr("wwise " + f.getEntryPoint() + ": " + e.getMessage()); }
        }
        println(String.format("MARKWWISE: moved=%d kept_AK=%d skipped_thunks=%d", moved, keptAK, skipped));
    }
}
