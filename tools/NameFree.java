// NameFree.java - Ghidra headless post-script: zero-cost (no AI) naming pass.
// Names functions from information already inside the exe:
//   1. RTTI vftables  -> every virtual function becomes Class::vfNN (first class that lists it wins)
//   2. vftable writes -> functions that store a vftable pointer become Class::ctor_dtor (constructors/destructors)
//   3. "Class::Method" strings referenced by exactly one function -> that function is named Class::Method
//   4. source-file strings (".\X.cpp") -> plate comment "Source: X.cpp" on every function that references them
//   5. tiny wrappers that make exactly one call, to an imported function -> w_<import name>
// Only functions still named FUN_xxxxxxxx are renamed; nothing already named is touched.
// Prints a summary line "NAMEFREE: ..." at the end.
//@category Analysis

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.symbol.*;
import ghidra.util.exception.DuplicateNameException;

import java.util.*;
import java.util.regex.Pattern;

public class NameFree extends GhidraScript {
    private static final Pattern CLASS_METHOD = Pattern.compile("^[A-Za-z_]\\w*::~?[A-Za-z_]\\w*$");
    private static final Pattern SOURCE_FILE = Pattern.compile("(?i)^.*[\\\\/]?([A-Za-z0-9_]+\\.(cpp|c|h|inl))$");

    private SymbolTable st;
    private Listing listing;
    private Memory mem;

    @Override
    protected void run() throws Exception {
        st = currentProgram.getSymbolTable();
        listing = currentProgram.getListing();
        mem = currentProgram.getMemory();

        int vf = nameVirtuals();
        int ctor = nameCtorDtors();
        int[] str = nameFromStrings();
        int wrap = nameWrappers();

        println(String.format("NAMEFREE: virtuals=%d ctor_dtor=%d class_method_strings=%d source_comments=%d wrappers=%d total_renamed=%d",
                vf, ctor, str[0], str[1], wrap, vf + ctor + str[0] + wrap));
    }

    /** True if Ghidra still has its default name for this function. */
    private boolean unnamed(Function f) {
        return f != null && !f.isExternal() && !f.isThunk() && f.getName().startsWith("FUN_");
    }

    /** Rename f into namespace ns; on a name clash append _2, _3, ... */
    private boolean rename(Function f, Namespace ns, String name) {
        try {
            if (ns != null) f.setParentNamespace(ns);
            for (int i = 1; i < 1000; i++) {
                try {
                    f.setName(i == 1 ? name : name + "_" + i, SourceType.ANALYSIS);
                    return true;
                } catch (DuplicateNameException e) {
                    // try next suffix
                }
            }
        } catch (Exception e) {
            printerr("rename failed at " + f.getEntryPoint() + ": " + e.getMessage());
        }
        return false;
    }

    /** All vftable labels the RTTI analyzer created (name "vftable" inside a class namespace). */
    private List<Symbol> vftables() {
        List<Symbol> out = new ArrayList<>();
        SymbolIterator it = st.getSymbolIterator();
        while (it.hasNext() && !monitor.isCancelled()) {
            Symbol s = it.next();
            if (s.getSymbolType() == SymbolType.LABEL && s.getName().contains("vftable")) out.add(s);
        }
        return out;
    }

    private Address readPtr(Address a) {
        try {
            return toAddr(mem.getInt(a) & 0xffffffffL);
        } catch (Exception e) {
            return null;
        }
    }

    // 1. Virtual functions from each vftable.
    private int nameVirtuals() {
        int n = 0;
        List<Symbol> tables = vftables();
        println("vftables found: " + tables.size());
        for (Symbol s : tables) {
            Namespace cls = s.getParentNamespace();
            if (cls == null || cls.isGlobal()) continue;
            Address a = s.getAddress();
            for (int i = 0; i < 1024 && !monitor.isCancelled(); i++) {
                Address slot = a.add(4L * i);
                if (i > 0) {
                    // Stop at the next labelled table (another vftable or its RTTI locator).
                    Symbol p = st.getPrimarySymbol(slot);
                    if (p != null && (p.getName().contains("vftable") || p.getName().contains("RTTI"))) break;
                }
                Address target = readPtr(slot);
                if (target == null) break;
                Function f = getFunctionAt(target);
                if (f == null) break;   // not a code pointer -> end of table
                if (unnamed(f) && rename(f, cls, String.format("vf%02X", i))) n++;
            }
        }
        return n;
    }

    // 2. Functions that write a vftable pointer (constructors / destructors).
    private int nameCtorDtors() {
        int n = 0;
        for (Symbol s : vftables()) {
            Namespace cls = s.getParentNamespace();
            if (cls == null || cls.isGlobal()) continue;
            for (Reference r : getReferencesTo(s.getAddress())) {
                Function f = getFunctionContaining(r.getFromAddress());
                if (unnamed(f) && rename(f, cls, "ctor_dtor")) n++;
            }
        }
        return n;
    }

    // 3 + 4. Strings: Class::Method names and source-file names.
    private int[] nameFromStrings() {
        int named = 0, commented = 0;
        Map<Function, Set<String>> files = new HashMap<>();
        DataIterator it = listing.getDefinedData(true);
        while (it.hasNext() && !monitor.isCancelled()) {
            Data d = it.next();
            if (!d.hasStringValue()) continue;
            Object v = d.getValue();
            if (v == null) continue;
            String s = v.toString().trim();

            Set<Function> users = new HashSet<>();
            for (Reference r : getReferencesTo(d.getAddress())) {
                Function f = getFunctionContaining(r.getFromAddress());
                if (f != null) users.add(f);
            }
            if (users.isEmpty()) continue;

            if (CLASS_METHOD.matcher(s).matches() && users.size() == 1) {
                Function f = users.iterator().next();
                if (unnamed(f)) {
                    String[] parts = s.split("::");
                    try {
                        Namespace ns = st.getNamespace(parts[0], currentProgram.getGlobalNamespace());
                        if (ns == null) ns = st.createNameSpace(currentProgram.getGlobalNamespace(), parts[0], SourceType.ANALYSIS);
                        if (rename(f, ns, parts[1])) named++;
                    } catch (Exception e) {
                        printerr("namespace " + parts[0] + ": " + e.getMessage());
                    }
                }
            } else {
                java.util.regex.Matcher m = SOURCE_FILE.matcher(s);
                if (m.matches() && s.length() < 260) {
                    for (Function f : users) files.computeIfAbsent(f, k -> new TreeSet<>()).add(m.group(1));
                }
            }
        }
        for (Map.Entry<Function, Set<String>> e : files.entrySet()) {
            Function f = e.getKey();
            String note = "Source: " + String.join(", ", e.getValue());
            String old = f.getComment();
            if (old == null || !old.contains(note)) {
                f.setComment(old == null ? note : old + "\n" + note);
                commented++;
            }
        }
        return new int[] { named, commented };
    }

    // 5. Tiny functions whose only call is to an imported (external) function.
    private int nameWrappers() {
        int n = 0;
        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
        while (it.hasNext() && !monitor.isCancelled()) {
            Function f = it.next();
            if (!unnamed(f) || f.getBody().getNumAddresses() > 64) continue;
            Set<Function> called = f.getCalledFunctions(monitor);
            if (called.size() != 1) continue;
            Function c = called.iterator().next();
            Function real = c.isThunk() ? c.getThunkedFunction(true) : c;
            if (real == null || !real.isExternal()) continue;
            if (rename(f, null, "w_" + real.getName())) n++;
        }
        return n;
    }
}
