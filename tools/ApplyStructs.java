// ApplyStructs.java - Ghidra headless post-script.
// Reads <dir>/layer1/wave_*/*.tsv then <dir>/*.tsv struct specs (format at the top of tools/structs/adept_entity.tsv) and:
//   - creates/updates one Structure per class in category /<namespace path> (e.g. /Adept/Entity), base class embedded
//     at offset 0 as field "base"; known fields placed at their offsets; size grows if needed;
//   - turns each spec class namespace into a Ghidra class, so __thiscall methods get `this` typed as that struct;
//   - sets __thiscall on that class's vfNN / ctor_dtor / spec-renamed methods (MSVC virtuals and ctors are thiscall);
//   - renames listed methods and creates listed global labels.
// Also, with -thiscallAll as 2nd arg: sets __thiscall on vfNN/ctor_dtor of EVERY non-library class (not Havok/hk*/AK/Wwise/std).
// Usage: -postScript ApplyStructs.java <spec dir> [-thiscallAll]
//@category Data Types

import ghidra.app.script.GhidraScript;
import ghidra.app.util.NamespaceUtils;
import ghidra.program.model.address.Address;
import ghidra.program.model.data.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;

import java.io.*;
import java.util.*;

public class ApplyStructs extends GhidraScript {
    private DataTypeManager dtm;
    private final Map<String, Structure> structs = new LinkedHashMap<>();
    private final Map<String, String[]> structLine = new HashMap<>();
    private final List<String[]> fields = new ArrayList<>(), methods = new ArrayList<>(), labels = new ArrayList<>();

    private CategoryPath cat(String cls) {
        String[] p = cls.split("::");
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < p.length - 1; i++) sb.append('/').append(p[i]);
        return sb.length() == 0 ? CategoryPath.ROOT : new CategoryPath(sb.toString());
    }
    private String leaf(String cls) { String[] p = cls.split("::"); return p[p.length - 1]; }

    private DataType type(String t) {
        // array: <type>[<count>] , count decimal or 0x hex, e.g. byte[0x34] or Handle[8]
        java.util.regex.Matcher am = java.util.regex.Pattern.compile("(.+)\\[(0x[0-9a-fA-F]+|\\d+)\\]").matcher(t);
        if (am.matches()) {
            DataType el = type(am.group(1));
            return new ArrayDataType(el, Integer.decode(am.group(2)), el.getLength(), dtm);
        }
        switch (t) {
            case "int": return IntegerDataType.dataType;
            case "uint": case "Handle": return UnsignedIntegerDataType.dataType;
            case "short": return ShortDataType.dataType;
            case "ushort": return UnsignedShortDataType.dataType;
            case "byte": return ByteDataType.dataType;
            case "char": return CharDataType.dataType;
            case "bool": return BooleanDataType.dataType;
            case "float": return FloatDataType.dataType;
            case "void*": return new PointerDataType(VoidDataType.dataType, dtm);
        }
        if (structs.containsKey(t)) return structs.get(t);   // embedded struct (e.g. sr::ProtectedValue)
        if (t.equals("double")) return DoubleDataType.dataType;
        if (t.endsWith("*")) {
            Structure s = structs.get(t.substring(0, t.length() - 1));
            if (s != null) return new PointerDataType(s, dtm);
            return new PointerDataType(VoidDataType.dataType, dtm);
        }
        return UnsignedIntegerDataType.dataType;
    }

    private void place(Structure s, int off, DataType dt, String name, String comment) {
        int need = off + dt.getLength();
        if (s.getLength() < need) s.growStructure(need - s.getLength());
        s.replaceAtOffset(off, dt, dt.getLength(), name, comment);
    }

    @Override
    protected void run() throws Exception {
        String[] a = getScriptArgs();
        File dir = new File(a.length > 0 ? a[0] : "tools/structs");
        boolean thiscallAll = a.length > 1 && a[1].equals("-thiscallAll");
        dtm = currentProgram.getDataTypeManager();
        // Spec files: <dir>/layer1/wave_*/*.tsv (Haiku layer 1) FIRST, then <dir>/*.tsv (hand specs) so hand work
        // overrides a layer-1 struct of the same class. review/ is never read.
        List<File> specs = new ArrayList<>();
        File l1 = new File(dir, "layer1");
        File[] waves = l1.listFiles(File::isDirectory);
        if (waves != null) { Arrays.sort(waves); for (File w : waves) { File[] fs = w.listFiles((d, n) -> n.endsWith(".tsv")); if (fs != null) { Arrays.sort(fs); specs.addAll(Arrays.asList(fs)); } } }
        File[] hand = dir.listFiles((d, n) -> n.endsWith(".tsv"));
        if (hand != null) { Arrays.sort(hand); specs.addAll(Arrays.asList(hand)); }
        if (specs.isEmpty()) { printerr("no specs in " + dir); return; }
        Set<String> handClasses = new HashSet<>();
        int bad = 0;
        for (File f : specs) {
            boolean isHand = f.getParentFile().equals(dir);
            // fields of a class are taken from the file that owns its struct line (hand spec wins over layer 1)
            try (BufferedReader r = new BufferedReader(new FileReader(f))) {
                String line;
                while ((line = r.readLine()) != null) {
                    if (line.isBlank() || line.startsWith("#")) continue;
                    String[] p = line.split("\t");
                    try {
                        switch (p[0]) {
                            case "struct":
                                Integer.decode(p[2]);
                                if (p.length < 4) throw new IllegalArgumentException("short struct line");
                                if (handClasses.contains(p[1]) && !isHand) break;
                                if (isHand) { handClasses.add(p[1]); fields.removeIf(q -> q[1].equals(p[1])); }
                                structLine.put(p[1], p); break;
                            case "field":
                                Integer.decode(p[2]);
                                if (p.length < 5) throw new IllegalArgumentException("short field line");
                                if (handClasses.contains(p[1]) && !isHand) break;
                                fields.add(p); break;
                            case "method": toAddr(p[1]); if (p.length >= 3) methods.add(p); break;
                            case "label": toAddr(p[1]); if (p.length >= 3) labels.add(p); break;
                        }
                    } catch (Exception e) { bad++; printerr("bad line in " + f.getName() + ": " + line); }
                }
            }
        }
        if (bad > 0) println("APPLYSTRUCTS: skipped " + bad + " bad lines");
        // 1. create empty structs first (so pointer fields can refer to any of them)
        for (String[] p : structLine.values()) {
            int size = Integer.decode(p[2]);
            Structure existing = (Structure) dtm.getDataType(cat(p[1]), leaf(p[1]));
            Structure s = existing != null ? existing
                    : (Structure) dtm.addDataType(new StructureDataType(cat(p[1]), leaf(p[1]), size, dtm), DataTypeConflictHandler.KEEP_HANDLER);
            if (existing != null) {
                // re-run: start from an empty struct of the spec size, so old fields / old (bigger) sizes from an earlier
                // run do not block placing the base or survive a shrink (2026-12-05: aborted on Adept::Receiver).
                s.deleteAll();
                if (s.getLength() > size && !s.isZeroLength()) s.setLength(size);
            }
            if (s.getLength() < size) s.growStructure(size - s.getLength());
            if (p.length > 4) s.setDescription(p[4]);
            structs.put(p[1], s);
        }
        // 2. bases first, in dependency order (a class is finished - base + own fields - before anything embeds it).
        Map<String, List<String[]>> fieldsOf = new HashMap<>();
        for (String[] p : fields) fieldsOf.computeIfAbsent(p[1], k -> new ArrayList<>()).add(p);
        Set<String> done = new HashSet<>();
        int nf = 0, skipped = 0;
        for (String cls : new ArrayList<>(structs.keySet())) {
            Deque<String> chain = new ArrayDeque<>();
            for (String c = cls; c != null && !done.contains(c) && !chain.contains(c); ) {
                chain.push(c);
                String b = structLine.get(c)[3];
                c = (!b.equals("-") && structs.containsKey(b)) ? b : null;
            }
            while (!chain.isEmpty()) {
                String c = chain.pop();
                Structure s = structs.get(c);
                String b = structLine.get(c)[3];
                int baseLen = 0;
                if (!b.equals("-") && structs.containsKey(b) && !b.equals(c)) {
                    Structure base = structs.get(b);
                    baseLen = base.getLength();
                    try { place(s, 0, base, "base", "base class " + b); }
                    catch (Exception e) { skipped++; printerr("base " + b + " of " + c + ": " + e.getMessage()); baseLen = 0; }
                }
                for (String[] p : fieldsOf.getOrDefault(c, List.of())) {
                    int off = Integer.decode(p[2]);
                    DataType dt = type(p[3]);
                    if (off < baseLen || dt == s) { skipped++; printerr("field inside base, skipped: " + String.join(" ", p)); continue; }
                    try { place(s, off, dt, p[4], p.length > 5 ? p[5] : null); nf++; }
                    catch (Exception e) { skipped++; printerr("field " + String.join(" ", p) + ": " + e.getMessage()); }
                }
                done.add(c);
            }
        }
        for (String[] p : fields) if (!structs.containsKey(p[1])) { skipped++; printerr("field for unknown struct " + p[1]); }
        if (skipped > 0) println("APPLYSTRUCTS: skipped " + skipped + " fields");
        // 3. class namespaces + thiscall + method renames
        SymbolTable st = currentProgram.getSymbolTable();
        int tc = 0, ren = 0;
        Set<String> specClasses = structs.keySet();
        Map<String, String> renames = new HashMap<>();
        for (String[] p : methods) renames.put(p[1], p[2]);
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            Namespace ns = f.getParentNamespace();
            if (ns.isGlobal() || f.isThunk() || f.isExternal()) continue;
            String cls = ns.getName(true);
            String top = cls.split("::")[0];
            boolean lib = top.startsWith("hk") || top.equals("Havok") || top.equals("AK") || top.equals("Wwise") || top.equals("std");
            boolean inSpec = specClasses.contains(cls);
            if (!inSpec && (!thiscallAll || lib)) continue;
            String addr = f.getEntryPoint().toString();
            boolean method = f.getName().matches("vf[0-9A-F]{2}(_dup)?(_\\d+)?|ctor_dtor(_dup)?(_\\d+)?") || renames.containsKey(addr);
            if (!method) continue;
            if (inSpec && !(ns instanceof GhidraClass)) {
                try { ns = NamespaceUtils.convertNamespaceToClass(ns); } catch (Exception e) { printerr("class " + cls + ": " + e.getMessage()); }
            }
            if (!"__thiscall".equals(f.getCallingConventionName())) {
                try { f.setCallingConvention("__thiscall"); tc++; } catch (Exception e) { printerr("cc " + addr + ": " + e.getMessage()); }
            }
            if (renames.containsKey(addr)) {
                try { f.setName(renames.get(addr), SourceType.USER_DEFINED); ren++; } catch (Exception e) { printerr("rename " + addr + ": " + e.getMessage()); }
            }
        }
        // 4. labels
        int nl = 0;
        for (String[] p : labels) {
            Address ad = toAddr(p[1]);
            try { st.createLabel(ad, p[2], SourceType.USER_DEFINED).setPrimary(); nl++; } catch (Exception e) { printerr("label " + p[1] + ": " + e.getMessage()); }
            if (p.length > 3) setPlateComment(ad, p[3]);
        }
        println(String.format("APPLYSTRUCTS: structs=%d fields=%d thiscall_set=%d renamed=%d labels=%d", structs.size(), nf, tc, ren, nl));
    }
}
