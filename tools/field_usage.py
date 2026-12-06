#!/usr/bin/env python3
"""field_usage.py - list how a class's methods use `this` (in_ECX) offsets, from the exported C in src/.

Usage: python3 -I tools/field_usage.py <src dir> <Class::Path> [more classes...]
Prints offset, access sizes seen, number of methods using it, and a few sample lines.
Ghidra writes `this` as in_ECX when the method is not marked __thiscall:
  in_ECX[0x21]              -> offset 0x84, 4 bytes (in_ECX declared as int* / undefined4*)
  *(T *)(in_ECX + 0x1c)     -> offset 0x1c (in_ECX declared as int, byte arithmetic)
  *(T *)((int)in_ECX + 0x1c)-> offset 0x1c
"""
import sys, os, re, glob, collections

SIZES = {'byte':1,'char':1,'undefined1':1,'bool':1,'short':2,'ushort':2,'undefined2':2,'wchar_t':2,
         'int':4,'uint':4,'undefined4':4,'float':4,'LONG':4,'code':4,'dword':4,'undefined8':8,'double':8,'longlong':8}

def load(src):
    hdr = re.compile(r'^// ([0-9a-f]{8})  (\S+)$')
    funcs = {}
    for fn in sorted(glob.glob(os.path.join(src, 'Shadowrun_exe_*.c'))):
        cur = None
        for line in open(fn, encoding='utf-8', errors='replace'):
            m = hdr.match(line.rstrip('\n'))
            if m: cur = (m.group(1), m.group(2)); funcs[cur] = []; continue
            if cur: funcs[cur].append(line.rstrip('\n'))
    return funcs

def usage(lines):
    # __thiscall methods (after tools/ApplyStructs.java -thiscallAll) use `this`; with a placeholder class struct
    # Ghidra does byte arithmetic on it (`*(int *)(this + 0x1c)`), so treat it like `int in_ECX`.
    # the signature can wrap over several lines (long parameter lists): look at everything before the opening brace
    head = []
    for l in lines[:12]:
        if l.startswith('{'): break
        head.append(l)
    if any(re.search(r'\*this\b', l) for l in head) and not any('in_ECX;' in l for l in lines[:40]):
        lines = [re.sub(r'\bthis\b', 'in_ECX', l) for l in lines]
        lines.insert(1, '  int in_ECX;')
    decl = ' '.join(l for l in lines[:40] if 'in_ECX;' in l)
    elem = 4
    m = re.search(r'(\w+) \*in_ECX;', decl)
    if m: elem = SIZES.get(m.group(1), 4)
    # `State *in_ECX;` (a class type, not int/undefined4/...): Ghidra gives the class a 1-byte placeholder type, so
    # `in_ECX + 0x68` and `in_ECX[0xa4]` are byte offsets - same as `int in_ECX` (bug found 2026-12-05: offsets x4)
    byte_based = re.search(r'\bint in_ECX;', decl) is not None or bool(m and m.group(1) not in SIZES)
    out = []
    for l in lines:
        for m in re.finditer(r'\*\((\w+) \*+\)\((\(int\))?in_ECX \+ (0x[0-9a-f]+|\d+)\)', l):
            # pointer arithmetic is scaled by the element size unless in_ECX is an int or cast to (int)
            scale = 1 if (byte_based or m.group(2)) else elem
            out.append((int(m.group(3), 0) * scale, SIZES.get(m.group(1), 4), l.strip()))
        # in_ECX[n]: element-sized when in_ECX is a typed pointer, a single byte when `this` is a byte-based class pointer
        for m in re.finditer(r'in_ECX\[(0x[0-9a-f]+|\d+)\]', l):
            sz = 1 if byte_based else elem
            out.append((int(m.group(1), 0) * sz, sz, l.strip()))
        if not byte_based:
            if re.search(r'\*in_ECX\b(?! =\s*vftable)', l) and 'in_ECX;' not in l:
                out.append((0, elem, l.strip()))
    return out

def main():
    src, classes = sys.argv[1], sys.argv[2:]
    funcs = load(src)
    for c in classes:
        meths = [(k, v) for k, v in funcs.items() if k[1].rsplit('::', 1)[0] == c]
        offs = collections.defaultdict(lambda: {'sizes': set(), 'meths': set(), 'ex': []})
        for (addr, name), lines in meths:
            for off, sz, l in usage(lines):
                o = offs[off]; o['sizes'].add(sz); o['meths'].add(name.rsplit('::', 1)[1])
                if len(o['ex']) < 2 and len(l) < 110: o['ex'].append(l)
        print(f'== {c}: {len(meths)} methods, {len(offs)} offsets used')
        for off in sorted(offs):
            o = offs[off]
            print(f'  +0x{off:03x} size {",".join(map(str, sorted(o["sizes"])))} in {len(o["meths"])} methods: '
                  + ' | '.join(o['ex']))

if __name__ == '__main__':
    main()
