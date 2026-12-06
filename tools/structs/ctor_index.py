#!/usr/bin/env python3
"""ctor_index.py - find constructors/destructors that are filed under the WRONG class name.

Usage: python3 -I tools/structs/ctor_index.py        -> writes src/ctor_index.tsv
Many functions are named after the wrong class (e.g. 508 are called std::bad_alloc::ctor_dtor but build game objects).
A ctor/dtor stores vftables into `this`: first its bases', LAST its own. So the class whose vftable a function stores
last is the class it really builds. Output columns: address, current name, real class (last vftable stored),
all vftables stored in order. Only functions whose real class differs from the class in their name (and is not one of
its bases) are listed. make_wave.py adds these as "hidden ctor" hints; find_gaps.py ignores them for the named class.
"""
import csv, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import field_usage as fu  # noqa: E402

# only stores into the object itself at offset 0: `*(T ***)this = X::vftable;`, `*this = ...`, `*param_1 = ...`, `*in_ECX = ...`
VT = re.compile(r'^\s*\*(?:\([^)]*\))?\s*(?:this|in_ECX|param_1)\s*=\s*(?:\([^)]*\)\s*)?&?(?:([A-Za-z_][\w:<>,]*?)::)?vftable\b')
LIB = re.compile(r'^(std::|type_info|exception|bad_|logic_error|runtime_error)')

def load_rows():
    return {r['class']: r for r in csv.DictReader(open(os.path.join(ROOT, 'src/class_hierarchy.tsv')), delimiter='\t')}

def ancestors(rows, c):
    out, todo = set(), [c]
    while todo:
        for b in filter(None, rows.get(todo.pop(), {}).get('direct_bases', '').split(';')):
            n = b.split('@')[0]
            if n not in out:
                out.add(n); todo.append(n)
    return out

def resolve(rows, short, fn_class):
    """Ghidra prints a vftable without the namespace it shares with the function: qualify it."""
    if short in rows:
        return short
    ns = fn_class.split('::')[:-1]
    while ns:
        cand = '::'.join(ns + [short])
        if cand in rows:
            return cand
        ns = ns[:-1]
    leaf = [c for c in rows if c.split('::')[-1] == short.split('::')[-1]]
    return leaf[0] if len(leaf) == 1 else short

def main():
    rows = load_rows()
    funcs = fu.load(os.path.join(ROOT, 'src'))
    out = []
    for (addr, name), lines in funcs.items():
        if '::' not in name:
            continue
        c = name.rsplit('::', 1)[0]
        stored = []
        for l in lines:
            for m in VT.finditer(l):
                stored.append(resolve(rows, m.group(1), c) if m.group(1) else c)
        stored = [s for s in stored if not LIB.match(s)]
        if not stored:
            continue
        real = stored[-1]
        if real != c and real not in ancestors(rows, c) and c not in ancestors(rows, real):
            out.append((addr, name, real, ' '.join(stored)))
    path = os.path.join(ROOT, 'src/ctor_index.tsv')
    with open(path, 'w') as f:
        f.write('address\tname\treal_class\tvftables_stored\n')
        for r in sorted(out):
            f.write('\t'.join(r) + '\n')
    print(f'{len(out)} misfiled ctor/dtor functions -> {path}; '
          f'{len({r[2] for r in out})} real classes get hidden ctors')

if __name__ == '__main__':
    main()
