#!/usr/bin/env python3
"""autostub.py - write and verify matching sources for trivial functions straight from their bytes (no agent needed).

Patterns: ret / ret N, return 0/-1/constant, return true/false, return 0.0f/1.0f, return this, int/char field getters,
address-of-field. Each candidate is compiled with VS2005 (check.py); files that do not match 100% are deleted.
Usage: python3 -I tools/match/autostub.py matched/batches/small.tsv
"""
import csv, glob, os, re, struct, sys
from concurrent.futures import ThreadPoolExecutor
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from compare import ROOT          # noqa: E402
from pecoff import PE             # noqa: E402
from check import check           # noqa: E402

def ident(name):
    return re.sub(r'\W', '_', name.replace('::', '_')).strip('_') or 'f'

def source(addr, name, h):
    m = re.fullmatch(r'(.*?)(c3|c2(..)00)', h)
    if not m: return None
    body, nargs = m.group(1), (int(m.group(3), 16) // 4 if m.group(3) else 0)
    args = ', '.join(['int'] * nargs)
    member = '::' in name
    ret, expr, need_this = None, None, False
    if body == '': ret = 'void'
    elif body == '33c0': ret, expr = 'int', '0'
    elif body == '83c8ff': ret, expr = 'int', '-1'
    elif body == 'b001': ret, expr = 'bool', 'true'
    elif body == '32c0': ret, expr = 'bool', 'false'
    elif body == 'd9ee': ret, expr = 'float', '0.0f'
    elif body == 'd9e8': ret, expr = 'float', '1.0f'
    elif re.fullmatch(r'b8.{8}', body):
        v = struct.unpack('<i', bytes.fromhex(body[2:]))[0]; ret, expr = 'int', str(v)
    elif body == '8bc1': ret, expr, need_this = 'void*', 'this', True
    else:
        g = re.fullmatch(r'(8b|8a|8d)(41(..)|81(.{8}))', body)
        if not g: return None
        off = int(g.group(3), 16) if g.group(3) else struct.unpack('<i', bytes.fromhex(g.group(4)))[0]
        if g.group(3) and off >= 0x80: return None
        need_this = True
        if g.group(1) == '8b': ret, expr = 'int', f'*(int*)((char*)this + {off:#x})'
        elif g.group(1) == '8a': ret, expr = 'char', f'*((char*)this + {off:#x})'
        else: ret, expr = 'char*', f'(char*)this + {off:#x}'
    if need_this and not member: return None
    fn = ident(name.split('::')[-1]) if member else ident(name)
    st = 'S_' + addr
    stmt = f' return {expr}; ' if expr else ' '
    if member:
        return (f'// STATUS: MATCH (autostub)\n// {name}\nstruct {st} {{ {ret} {fn}({args}); }};\n'
                f'// FUNCTION: {addr}\n{ret} {st}::{fn}({args}) {{{stmt}}}\n')
    cc = '__stdcall ' if nargs else ''
    return f'// STATUS: MATCH (autostub)\n// {name}\n// FUNCTION: {addr}\n{ret} {cc}{fn}({args}) {{{stmt}}}\n'

def main():
    pe = PE(os.path.join(ROOT, 'bin/Shadowrun.exe'))
    have = {os.path.basename(f)[:8] for f in glob.glob(os.path.join(ROOT, 'matched/*.c*'))}
    todo = []
    for r in csv.DictReader(open(sys.argv[1]), delimiter='\t'):
        a = r['address']
        if a in have: continue
        b, mask = pe.func_bytes(int(a, 16), int(r['size']))
        if mask: continue
        s = source(a, r['name'], b.hex())
        if s:
            p = os.path.join(ROOT, 'matched', f'{a}_{ident(r["name"])}.cpp')
            open(p, 'w').write(s); todo.append(p)
    def one(p):
        res = check(p, quiet=True)
        ok = bool(res) and all(x[3] == 100.0 for x in res)
        if not ok: os.remove(p)
        return ok
    with ThreadPoolExecutor(int(os.environ.get("SR_JOBS", "10"))) as ex:
        oks = list(ex.map(one, todo))
    print(f'{len(todo)} candidates, {sum(oks)} matched and kept, {len(todo) - sum(oks)} deleted')

if __name__ == '__main__':
    main()
