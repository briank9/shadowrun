#!/usr/bin/env python3
"""volgen.py - "one volatile access" variants (from family_2_volgen.py; used by knobs.py).

Usage: python3 -I tools/match/volgen.py FILE ADDR OUT.json
One variant per by-value parameter of the FUNCTION (`volatile int a`, `T* volatile p`) and per simple store
`x = y;` in its body (`VOL_(x) = y;` with `template<class T> __forceinline volatile T& VOL_(T& x)`). One volatile
access turns off VS2005 stack packing for the whole function (family 2 rule). Score them with sink.py.
"""
import json, re, sys

HERE_HELP = "template<class T> __forceinline volatile T& VOL_(T& x) { return (volatile T&)x; }\n"
STORE = r'(?m)^(\s*)((?:[A-Za-z_][\w]*)(?:(?:->|\.)[A-Za-z_]\w*|\[[^\]\n]+\])*) (=|\+=|-=|\|=|&=) ([^;\n]+);'


def vol_sites(src, addr, vol='VOL_'):
    """-> [(name, start, end, new text)] in src coordinates"""
    m = re.search(r'(?im)^\s*//\s*FUNCTION:\s*(?:0x)?' + addr + r'\b.*$', src)
    if not m: return []
    i = m.end(); j = src.index('{', i); d = 0; k = j
    while k < len(src):
        c = src[k]
        if c == '{': d += 1
        elif c == '}':
            d -= 1
            if d == 0: break
        k += 1
    head = src[i:j]
    out = []
    pm = re.search(r'\(([^()]*)\)\s*(const)?\s*(:[^{]*)?$', head.strip())
    if pm and pm.group(1).strip() and pm.group(1).strip() != 'void':
        ps = head.rfind(pm.group(1)) + i       # absolute start of the parameter list
        off = 0
        for p in pm.group(1).split(','):
            s0 = ps + off + (len(p) - len(p.lstrip())); off += len(p) + 1
            p = p.strip()
            if '&' in p or '[' in p or 'volatile' in p or '=' in p: continue
            toks = p.rsplit(None, 1)
            if len(toks) < 2: continue
            q = toks[0] + ' volatile ' + toks[1] if '*' in toks[0] else 'volatile ' + p
            out.append(('volparam ' + p.split()[-1].strip('*'), s0, s0 + len(p), q))
    seen = set()
    for mm in re.finditer(STORE, src[j:k + 1]):
        ind, lhs, op, rhs = mm.groups()
        if lhs == 'return' or mm.group(0) in seen: continue
        seen.add(mm.group(0))
        s0 = j + mm.start(2); e0 = j + mm.end(2)
        out.append(('volstore ' + lhs, s0, e0, f'{vol}({lhs})'))
    return out


def main():
    f, addr, out = sys.argv[1:4]
    src = open(f).read()
    vs = []
    for name, s, e, new in vol_sites(src, addr):
        t = src[:s] + new + src[e:]
        if name.startswith('volstore'):
            t = t.replace('// FUNCTION: ' + addr, HERE_HELP + '// FUNCTION: ' + addr, 1)
        vs.append({"name": name, "edits": [[src, t]]})
    json.dump(vs, open(out, 'w')); print(len(vs))


if __name__ == '__main__':
    main()
