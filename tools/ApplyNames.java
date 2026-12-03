// ApplyNames.java - Ghidra headless post-script.
// Reads every <dir>/batch_*.names.tsv (address, name, confidence, reason) written by the naming agents.
//   high / med -> rename the function (only if it still has its default FUN_ name; clashes get _2, _3 ...)
//   low        -> keep FUN_ name, add a comment "AI guess (low): <name> - <reason>"
// Usage: -postScript ApplyNames.java <naming dir>
//@category Analysis

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import ghidra.util.exception.DuplicateNameException;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;

public class ApplyNames extends GhidraScript {
    @Override
    protected void run() throws Exception {
        File dir = new File(getScriptArgs().length > 0 ? getScriptArgs()[0] : "naming");
        File[] files = dir.listFiles((d, n) -> n.matches("batch_\\d+\\.names\\.tsv"));
        if (files == null) { printerr("no naming files in " + dir); return; }
        int renamed = 0, commented = 0, skipped = 0, bad = 0;
        for (File tsv : files) {
            try (BufferedReader r = new BufferedReader(new FileReader(tsv))) {
                String line = r.readLine(); // header
                while ((line = r.readLine()) != null) {
                    String[] p = line.split("\t", 4);
                    if (p.length < 3 || !p[0].matches("[0-9a-fA-F]{8}") || !p[1].matches("[A-Za-z_][A-Za-z0-9_]{0,63}")) { bad++; continue; }
                    Function f = getFunctionAt(toAddr(p[0]));
                    if (f == null || !f.getName().startsWith("FUN_")) { skipped++; continue; }
                    String conf = p[2].trim().toLowerCase();
                    String reason = p.length > 3 ? p[3].trim() : "";
                    if (conf.equals("high") || conf.equals("med")) {
                        for (int i = 1; i < 1000; i++) {
                            try { f.setName(i == 1 ? p[1] : p[1] + "_" + i, SourceType.ANALYSIS); renamed++; break; }
                            catch (DuplicateNameException e) { /* next suffix */ }
                        }
                        if (!reason.isEmpty()) addNote(f, "AI name (" + conf + "): " + reason);
                    } else {
                        addNote(f, "AI guess (low): " + p[1] + " - " + reason);
                        commented++;
                    }
                }
            }
        }
        println(String.format("APPLYNAMES: files=%d renamed=%d low_commented=%d skipped=%d bad_rows=%d",
                files.length, renamed, commented, skipped, bad));
    }

    private void addNote(Function f, String note) {
        String old = f.getComment();
        if (old == null || !old.contains(note)) f.setComment(old == null ? note : old + "\n" + note);
    }
}
