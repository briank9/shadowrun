#!/usr/bin/env python3
"""game_docs.py - copy the descriptions (`// DOES:` lines of matched/) into the source files of game/, as normal comments.

A function gets a comment in front of its `// FUNCTION:` line when
  - there is no comment in front of it yet (what somebody wrote by hand stays), and
  - the description says something that the code does not say at a glance (no "Returns the object itself.").
The descriptions were read from the code, not checked in the running game. Only comments change, never code.

  python3 -I tools/match/game_docs.py game/source/World.cpp ...           show what would be added
  python3 -I tools/match/game_docs.py --write game/source/World.cpp ...   add it
"""
import os, re, sys, textwrap
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
TRIVIAL = re.compile(r'^(does nothing|always returns|returns (the object|its argument|zero|true|false|one|a constant|the address)|deletes the object|'
                     r'the compiler|registers the class|takes back the registration|deleting destructor|destroys the object and|gives the memory|returns the (first|second|value|member|number at|pointer at|byte at)|'
                     r'stores the given|sets the (value|member|memory number|number at)|jumps to|calls the)', re.I)
# parts that talk about matched/ and not about the function
CUT = re.compile(r'\s*[;,]\s*(virtual function \d+ of .*|used by .*|the same (code )?as .*|like [0-9a-f]{8}.*)$', re.I)

INDEX = {}

def does(address):
    if not INDEX:
        for f in sorted(os.listdir(f'{ROOT}/matched')):
            if f.endswith('.cpp'): INDEX.setdefault(f[:8], []).append(f)
    for f in INDEX.get(address, []):
        m = re.search(r'^// DOES:\s*(.*)', open(f'{ROOT}/matched/{f}', errors='replace').read(6000), re.M)
        if m:
            t = CUT.sub('', re.sub(r'^\[[^\]]*\]\s*', '', m[1]).strip()).rstrip(' .') + '.'
            return t[0].upper() + t[1:]
    return ''

def worth(t):
    return len(t) >= 45 and not TRIVIAL.match(t) and not re.search(r'\boffsets? 0x|\b0[0-9a-f]{7}\b|FUN_|vf[0-9A-F]{2}', t)

def add(path):
    L = open(path).read().split('\n'); out = []; n = [0, 0, 0]
    for i, l in enumerate(L):
        m = re.match(r'(\s*)// FUNCTION: ([0-9a-f]{8}) ', l)
        if m:
            n[0] += 1
            k = i - 1
            while k >= 0 and re.match(r'\s*// (FUNCTION|INLINE|INSTANTIATE|CHECKED)', L[k]): k -= 1
            if k >= 0 and re.match(r'\s*//', L[k]): n[1] += 1
            elif not (i and re.match(r'\s*// FUNCTION', L[i - 1])):
                t = does(m[2])
                if worth(t):
                    n[2] += 1
                    out += [f'{m[1]}// {x}' for x in textwrap.wrap(t, 132 - len(m[1]))]
        out.append(l)
    return '\n'.join(out), n

def main():
    write = '--write' in sys.argv; total = [0, 0, 0]
    for p in [a for a in sys.argv[1:] if not a.startswith('--')]:
        s, n = add(p); total = [a + b for a, b in zip(total, n)]
        print(f'{os.path.basename(p)}: {n[0]} functions, {n[1]} have a comment, {n[2]} descriptions added')
        if write and n[2]: open(p, 'w').write(s)
    print(f'total: {total[0]} functions, {total[1]} have a comment, {total[2]} descriptions ' + ('added' if write else 'to add'))

if __name__ == '__main__':
    main()
