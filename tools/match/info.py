#!/usr/bin/env python3
"""info.py - everything needed to write a matching function: Ghidra C + original disassembly.

Usage: python3 -I tools/match/info.py <address|exe function name> [--no-c]
"""
import os, re, subprocess, sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from compare import ROOT, load_funcs, find_orig   # noqa: E402

EXE = os.path.join(ROOT, 'bin/Shadowrun.exe')

def ghidra_c(va, name):
    import csv
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
        if int(r['address'], 16) == va:
            path = os.path.join(ROOT, 'src', r['file']); break
    else:
        return '(no Ghidra C found)'
    out, on = [], False
    head = re.compile(r'^// ([0-9a-f]{8})  ')
    for line in open(path, errors='replace'):
        m = head.match(line)
        if m:
            if on: break
            on = int(m.group(1), 16) == va
        if on: out.append(line.rstrip('\n'))
    return '\n'.join(out).strip() or '(no Ghidra C found)'

def disasm_exe(va, size):
    r = subprocess.run(['objdump', '-d', '--no-show-raw-insn', '-M', 'intel', f'--start-address={va:#x}',
                        f'--stop-address={va + size:#x}', EXE], capture_output=True, text=True)
    return clean(r.stdout)

def disasm_obj(obj, sym):
    # the whole object, then our function's part: --disassemble-symbols stops at the first $L label of a switch or $name$N label of a goto
    r = subprocess.run(['objdump', '-d', '-r', '--no-show-raw-insn', '-M', 'intel', obj], capture_output=True, text=True)
    keep, on = [], False
    for l in r.stdout.splitlines():
        m = re.match(r'^[0-9a-f]+ <(.*)>:', l)
        if m: on = m.group(1) == sym or (on and m.group(1).startswith('$'))
        elif l.startswith('Disassembly'): on = False
        if on: keep.append(l)
    return clean('\n'.join(keep))

def clean(txt):
    keep = []
    for l in txt.splitlines():
        if not l.strip() or l.startswith(('Disassembly', '/')) or 'file format' in l: continue
        if re.match(r'^[0-9a-f]+ <', l): continue
        keep.append(re.sub(r'\s+<\.text\+0x[0-9a-f]+>', '', l.rstrip()))
    while keep and re.search(r'\t(int3|nop)\s*$', keep[-1]): keep.pop()
    return '\n'.join(keep)

def main():
    a = sys.argv[1:]
    if not a: sys.exit(__doc__)
    va, size, name = find_orig(load_funcs(), a[0])
    print(f'=== {va:08x} {name}  ({size} bytes)')
    if '--no-c' not in a:
        print('--- Ghidra C (names/types are guesses; the asm is the truth)')
        print(ghidra_c(va, name))
    print('--- original asm (VS2005, target)')
    print(disasm_exe(va, size))

if __name__ == '__main__':
    main()
