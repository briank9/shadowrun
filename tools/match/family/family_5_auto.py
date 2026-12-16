#!/usr/bin/env python3
"""family_5_auto.py <file.cpp> <addr> <first stmt text> [N=150] [--pre "v1,v2,..."] [--after-call K]
Family-5 rule helper: reads the ORIGINAL's xmm register per float constant (family_5_oregs logic), takes the block of
one-line statements starting at <first stmt text> up to the closing brace of the function, keys each `x = <literal>;`
statement (also `{ T& q = x; q = <lit>; }`) by its literal value, enumerates statement orders whose forward
lowest-free-register simulation (family_5_ra) gives the original registers, keeps non-constant statements in their
slots, ranks by distance to the current order and writes matched/scratch/family_5_auto_<addr>.json (N variants plus
the same with ref-form stores turned into plain stores). --pre: constant keys live before the block (prefix, in order)
--skip K: ignore the first K constant loads of the original (e.g. member-ctor part before a call)."""
import json, os, re, struct, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(os.path.dirname(os.path.dirname(HERE)))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.join(ROOT, 'tools', 'match'))
import family_5_ra as ra
from info import disasm_exe
from compare import load_funcs, find_orig
from pecoff import PE
from check import EXE
args = []
opts = {}
for x in sys.argv[1:]:
    if x.startswith('--') and '=' in x: kk, vv = x.split('=', 1); opts[kk] = vv
    else: args.append(x)
while '--pre' in args or '--skip' in args:
    for o in ('--pre', '--skip'):
        if o in args:
            i = args.index(o); opts[o] = args[i + 1]; del args[i:i + 2]
f, addr, first = args[0], args[1], args[2]; N = int(args[3]) if len(args) > 3 else 150
va = int(addr, 16); size = find_orig(load_funcs(), addr)[1]
pe = PE(EXE); data = open(EXE, 'rb').read()
def k(v): return ('%.6g' % v)
loads = []
for l in disasm_exe(va, size).splitlines():
    m = re.search(r'(movss|movsd)\s+xmm(\d), (dword|qword) ptr \[0x([0-9a-f]+)\]', l)
    if m:
        off = pe.rva_to_off(int(m.group(4), 16) - 0x400000); n = 4 if m.group(3) == 'dword' else 8
        v = struct.unpack('<f' if n == 4 else '<d', data[off:off + n])[0]; loads.append((k(v), int(m.group(2)))); continue
    m = re.search(r'xorps\s+xmm(\d), xmm\1', l)
    if m: loads.append((k(0.0), int(m.group(1))))
loads = loads[int(opts.get('--skip', 0)):]
want = {}
for c, r in loads:
    if c in want and want[c] != r: print('WARNING: constant %s loaded into two registers' % c)
    want.setdefault(c, r)
print('want', want)
src = open(f).read()
a = src.index(first); a = src.rindex('\n', 0, a) + 1
b = src.index('\n}', a) + 1
old = src[a:b]
lines = [l for l in old.splitlines() if l.strip()]
def key(l):
    for kv in opts.get('--key', '').split(';'):
        if kv and kv.split(':')[0] in l: return kv.split(':')[1]
    m = re.search(r'=\s*(-?[0-9.]+(?:e[-+]?[0-9]+)?)[fF]?;', l)
    if not m or '.' not in m.group(1) and 'e' not in m.group(1): return None
    return k(float(m.group(1)))
S = [(l, key(l)) for l in lines]
fl = [x for x in S if x[1]]
for _, c in fl:
    if c not in want: print('constant %s not in original loads' % c)
pre = [('pre%d' % i, c) for i, c in enumerate(opts['--pre'].split(','))] if '--pre' in opts else []
sol = ra.solve(fl, want, limit=2000000, prefix=pre)
cur = {l: i for i, (l, _) in enumerate(fl)}
def dist(o):
    x = [cur[t] for t, _ in o]
    return sum(1 for i in range(len(x)) for j in range(i + 1, len(x)) if x[i] > x[j])
sol.sort(key=dist)
print(len(sol), 'orders; best distances', [dist(o) for o in sol[:8]])
slots = [i for i, x in enumerate(S) if x[1]]
vs = []
for n, o in enumerate(sol[:N]):
    c = [l for l, _ in S]
    for s, (l, _) in zip(slots, o): c[s] = l
    vs.append({'name': 'o%d' % n, 'edits': [[old, '\n'.join(c) + '\n']]})
    c2 = [re.sub(r'\{ (?:float|double)& q = ([\w.]+); q = (.*); \}', r'\1 = \2;', x) for x in c]
    if c2 != c: vs.append({'name': 'o%dp' % n, 'edits': [[old, '\n'.join(c2) + '\n']]})
out = os.path.join(HERE, 'family_5_auto_%s.json' % addr)
json.dump(vs, open(out, 'w')); print(len(vs), 'variants ->', out)
