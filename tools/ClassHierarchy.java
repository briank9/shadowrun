// ClassHierarchy.java - Ghidra headless post-script (zero AI cost).
// Reads MSVC RTTI straight from memory for every vftable and writes the exact class hierarchy:
//   vftable-4 -> CompleteObjectLocator {sig, offset, cdOffset, TypeDescriptor*, ClassHierarchyDescriptor*}
//   CHD {sig, attributes, numBaseClasses, BaseClassArray*}; BCA[i] -> BaseClassDescriptor
//   BCD {TypeDescriptor*, numContainedBases, mdisp, pdisp, vdisp, attributes}; BCA[0] = the class itself.
//   Direct bases: i = 1; i < n; i += 1 + BCD[i].numContainedBases  (mdisp = offset of that base inside the class).
// Output <outdir>/class_hierarchy.tsv: class, depth, direct bases (name@offset, ';'-separated), vftable count,
//   CHD attributes (1 = multiple inheritance, 2 = virtual inheritance), mangled name.
// Class names: the namespace Ghidra's RTTI analyzer gave the TypeDescriptor symbol, else the mangled name.
// Usage: -postScript ClassHierarchy.java <outdir>
//@category Analysis

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.symbol.*;

import java.io.File;
import java.io.PrintWriter;
import java.util.*;

public class ClassHierarchy extends GhidraScript {
    private Memory mem;
    private Address a(long v) { return toAddr(v & 0xffffffffL); }
    private int i32(Address x) throws Exception { return mem.getInt(x); }

    private String mangled(Address td) {
        StringBuilder sb = new StringBuilder();
        try {
            for (int i = 8; i < 512; i++) { byte b = mem.getByte(td.add(i)); if (b == 0) break; sb.append((char) b); }
        } catch (Exception e) { /* ignore */ }
        return sb.toString();
    }
    private String className(Address td) {
        for (Symbol s : currentProgram.getSymbolTable().getSymbols(td)) {
            Namespace ns = s.getParentNamespace();
            if (!ns.isGlobal()) return ns.getName(true);
        }
        return mangled(td);
    }

    @Override
    protected void run() throws Exception {
        mem = currentProgram.getMemory();
        File outDir = new File(getScriptArgs().length > 0 ? getScriptArgs()[0] : "src");
        Map<String, String[]> rows = new TreeMap<>();
        Map<String, Integer> vft = new HashMap<>();
        Map<String, List<String>> bases = new HashMap<>();
        int seen = 0, bad = 0;
        SymbolIterator it = currentProgram.getSymbolTable().getSymbolIterator("vftable", true);
        while (it.hasNext() && !monitor.isCancelled()) {
            Symbol v = it.next();
            seen++;
            try {
                Address col = a(i32(v.getAddress().subtract(4)));
                if (i32(col) != 0) { bad++; continue; }                  // x86 COL signature is 0
                Address td = a(i32(col.add(12))), chd = a(i32(col.add(16)));
                String cls = className(td);
                vft.merge(cls, 1, Integer::sum);
                if (rows.containsKey(cls)) continue;
                int attrs = i32(chd.add(4)), n = i32(chd.add(8));
                Address bca = a(i32(chd.add(12)));
                List<String> direct = new ArrayList<>();
                for (int i = 1; i < n; ) {
                    Address bcd = a(i32(bca.add(4L * i)));
                    String b = className(a(i32(bcd)));
                    int contained = i32(bcd.add(4)), mdisp = i32(bcd.add(8));
                    direct.add(b + "@0x" + Integer.toHexString(mdisp));
                    i += 1 + contained;
                }
                bases.put(cls, direct);
                rows.put(cls, new String[]{cls, "", String.join(";", direct), "", Integer.toString(attrs), mangled(td)});
            } catch (Exception e) { bad++; }
        }
        // depth = longest chain to a root through first (primary) bases
        Map<String, Integer> depth = new HashMap<>();
        for (String c : rows.keySet()) depthOf(c, bases, depth, 0);
        try (PrintWriter w = new PrintWriter(new File(outDir, "class_hierarchy.tsv"), "UTF-8")) {
            w.println("class\tdepth\tdirect_bases\tvftables\tchd_attributes\tmangled");
            for (String[] r : rows.values()) {
                r[1] = Integer.toString(depth.getOrDefault(r[0], 0));
                r[3] = Integer.toString(vft.getOrDefault(r[0], 0));
                w.println(String.join("\t", r));
            }
        }
        println(String.format("CLASSHIERARCHY: vftables=%d classes=%d unreadable=%d", seen, rows.size(), bad));
    }

    private int depthOf(String c, Map<String, List<String>> bases, Map<String, Integer> memo, int guard) {
        if (memo.containsKey(c)) return memo.get(c);
        if (guard > 64) return 0;
        int d = 0;
        for (String b : bases.getOrDefault(c, List.of())) {
            String name = b.substring(0, b.lastIndexOf('@'));
            d = Math.max(d, 1 + depthOf(name, bases, memo, guard + 1));
        }
        memo.put(c, d);
        return d;
    }
}
