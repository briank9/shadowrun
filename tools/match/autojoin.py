#!/usr/bin/env python3
"""autojoin.py - identity-join (`x ? x : x`) site finder (from lead_3_autojoin.py; used by knobs.py).

Usage: python3 -I tools/match/autojoin.py FILE ADDR OUT.json [maxpairs] [--all]
Wraps each call argument / `= rhs` / `return expr` / store pointer (`*p =` -> `*J_(p) =`, `p->f =` -> `J_(p)->f =`)
inside the FUNCTION body in J_(...), with `template<class T> __forceinline T J_(T x) { return x ? x : x; }` (no code,
makes a join temp; family 3 rule). Writes a sink.py variants file: singles + pairs of the first maxpairs sites.
--all takes sites from every function body in the file (inline helpers, ctors, operators).
"""
import itertools, json, re, sys

HELP = "template<class T> __forceinline T J_(T x) { return x ? x : x; }\n"
KW = {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'J_'}
LIT = r'-?\d+|0x[0-9a-fA-F]+|"[^"]*"|-?\d+\.\d*f?|true|false|this'


def match_brace(s, p):
    """s[p] == '{' -> index of the matching '}'"""
    d = 0
    for q in range(p, len(s)):
        if s[q] == '{': d += 1
        elif s[q] == '}':
            d -= 1
            if d == 0: return q
    return len(s) - 1


def match_paren(s, p):
    d = 0
    for q in range(p, len(s)):
        if s[q] == '(': d += 1
        elif s[q] == ')':
            d -= 1
            if d == 0: return q
    return -1


def func_body(src, addr):
    """-> (start of the '{', index of the matching '}') of the function after `// FUNCTION: addr`"""
    m = re.search(r'(?im)^\s*//\s*FUNCTION:\s*(?:0x)?' + addr + r'\b', src)
    if not m: return None
    j = src.index('{', m.end())
    return j, match_brace(src, j)


def regions(src):
    """every top-level function body in the file: [(match, '{' pos, '}' pos)] (match.start() = the ')' of the params)"""
    out = []
    for m in re.finditer(r'\)\s*(const)?\s*(throw\(\))?\s*(:[^{};]*)?\{', src):
        p = m.end() - 1
        if any(a <= p <= b for _, a, b in out): continue
        out.append((m, p, match_brace(src, p)))
    return out


def sites_in(body):
    """join sites [(start, end)] inside one text (offsets into body)"""
    sites = []
    for m in re.finditer(r'([A-Za-z_]\w*)\s*\(', body):
        if m.group(1) in KW: continue
        p = m.end() - 1; q = match_paren(body, p)
        if q < 0: continue
        d = 0; st = p + 1
        for r in range(p + 1, q + 1):
            ch = body[r]
            if ch in '([': d += 1
            elif ch in ')]': d -= 1
            if (ch == ',' and d == 0) or r == q:
                a = body[st:r]; s0 = st + len(a) - len(a.lstrip()); e0 = r - (len(a) - len(a.rstrip()))
                t = body[s0:e0].strip()
                if t and not re.fullmatch(LIT, t) and (not t.startswith('&') or '->' in t):
                    sites.append((s0, e0))
                st = r + 1
    for m in re.finditer(r'(?<![=!<>+\-*/&|^])=(?!=)\s*([^;{}]+);', body):
        s0 = m.start(1); rhs = body[s0:m.end(1)].strip()
        if re.fullmatch(r'-?\d+|0x[0-9a-fA-F]+|\d+\.\d*f?|true|false|0', rhs): continue
        sites.append((s0, s0 + len(rhs)))
    for m in re.finditer(r'(?m)(?:^|[;{}]\s*)\*\s*([A-Za-z_]\w*(?:->\w+|\.\w+)*)\s*(?:=|\+=|-=|\|=|&=)(?!=)', body):
        sites.append((m.start(1), m.end(1)))
    for m in re.finditer(r'(?m)(?:^|[;{}]\s*)([A-Za-z_]\w*(?:\.\w+)*)(->\w+|\[[^\]\n]+\])+\s*(?:=|\+=|-=|\|=|&=)(?!=)', body):
        if m.group(1) in KW: continue
        sites.append((m.start(1), m.end(1)))
    for m in re.finditer(r'\breturn\s+([^;]+);', body):
        if re.fullmatch(r'-?\d+|0x[0-9a-fA-F]+|-?\d+\.\d*f?|true|false|this', m.group(1).strip()): continue
        sites.append((m.start(1), m.end(1)))
    return sorted(set(sites))


def join_sites(src, addr, all_bodies=False):
    """join sites [(start, end)] in src coordinates: the FUNCTION body, plus every function body with all_bodies"""
    fb = func_body(src, addr)
    out = []
    if fb:
        j, k = fb
        out += [(j + a, j + b) for a, b in sites_in(src[j:k + 1])]
    if all_bodies:
        regs = regions(src)
        out += [x for x in sites_in(src) if any(a < x[0] < b for _, a, b in regs)]
    return sorted(set(out))


def main():
    a = sys.argv[1:]
    ALL = '--all' in a; a = [x for x in a if x != '--all']
    f, addr, out = a[0], a[1], a[2]
    maxp = int(a[3]) if len(a) > 3 and a[3].isdigit() else 14
    src = open(f).read()
    help_ = '' if HELP in src else HELP
    sites = join_sites(src, addr, ALL)

    def apply(sel):
        b = src
        for s0, e0 in sorted(sel, reverse=True): b = b[:s0] + 'J_(' + b[s0:e0] + ')' + b[e0:]
        first, rest = b.split('\n', 1)
        return first + '\n' + help_ + rest
    V = [{"name": "J " + src[s[0]:s[1]][:50], "edits": [[src, apply([s])]]} for s in sites]
    for x, y in itertools.combinations(sites[:maxp], 2):
        if not (x[1] <= y[0] or y[1] <= x[0]): continue
        V.append({"name": "J2 " + src[x[0]:x[1]][:25] + " | " + src[y[0]:y[1]][:25], "edits": [[src, apply([x, y])]]})
    json.dump(V, open(out, 'w')); print(len(sites), 'sites', len(V), 'variants')


if __name__ == '__main__':
    main()
