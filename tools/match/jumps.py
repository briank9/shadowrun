"""jumps.py <address or file>... | --all : find jumps that go to a different place than in the exe (check.py and insndiff.py mask jump targets).
Rows are lined up first, so it also works when the lengths differ. Only jumps whose own row and whose target row are lined up are compared."""
import csv, difflib, glob, os, re, subprocess, sys, tempfile
from concurrent.futures import ThreadPoolExecutor
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))); os.chdir(R)
def rows(txt):
    A, B = [], []
    for l in txt.splitlines():
        if ' | ' not in l or 'ORIGINAL' in l: continue
        for s, o in zip(l.split(' | ', 1), (A, B)):
            m = re.match(r'^[ *]*([0-9a-f]{3,}) (\S.*)$', s)
            if m: o.append((int(m[1], 16), m[2].strip()))
    return A, B
def index(L):
    r, hi, last = {}, 0, None
    for i, (a, _) in enumerate(L):
        if last is not None and a + hi < last - 0x800: hi += 0x1000
        r[a + hi] = i; last = a + hi
    return r
def key(x):
    x = re.sub(r';.*', '', x); x = re.sub(r'\[?(esp|ebp) [+-] 0x[0-9a-f]+\]?', 'STK', x); x = re.sub(r'^(j\w+|call) .*', r'\1', x)
    return re.sub(r'0x[0-9a-f]{5,}|\[0x0\]', 'ADR', x).strip()
def one(f):
    va = int(re.search(r'([0-9a-f]{8})_', os.path.basename(f))[1], 16)
    t = subprocess.run([sys.executable, '-I', 'tools/match/check.py', f], capture_output=True, text=True).stdout
    A, B = rows(t)
    if not A or not B: return va, f, None, 0, 0, []
    ra, rb = index(A), index(B); ka, kb = [key(x) for _, x in A], [key(x) for _, x in B]
    ab = {}
    for m in difflib.SequenceMatcher(None, ka, kb, autojunk=False).get_matching_blocks():
        for k in range(m.size): ab[m.a + k] = m.b + k
    bad, n = [], 0
    for i, j in ab.items():
        p, q = re.match(r'(j\w+) 0x([0-9a-f]+)', A[i][1]), re.match(r'(j\w+) 0x([0-9a-f]+)', B[j][1])
        if not (p and q): continue
        ta, u = ra.get(int(p[2], 16)), int(q[2], 16) - (va - (va & 0xfff)); tb = rb.get(u)
        if ta is None or tb is None or ta not in ab: continue
        n += 1
        if ab[ta] != tb: bad.append((i, p[1], ta, ab[ta], tb, B[j][0]))
    return va, f, len(ab) / max(len(A), len(B)), n, len(A), bad
a = sys.argv[1:]
if a == ['--all']:
    F = [r['file'] for r in csv.DictReader(open('matched/status.tsv', errors='replace'), delimiter='\t') if r['score'] != '100.0' and int(r['bytes'] or 0) > 60]
else: F = [x if x.endswith('.cpp') else glob.glob(f'matched/{x}_*.cpp')[0] for x in a]
for va, f, al, n, ln, bad in ThreadPoolExecutor(3).map(one, F):
    if al is None: print(f'{va:08x} no listing'); continue
    if bad or a != ['--all']: print(f'{va:08x} {al*100:.0f}% of {ln} rows lined up, {n} jumps compared, {len(bad)} go elsewhere:', '; '.join(f'row {i} {o} to {x} (exe: {y})' for i, o, _, x, y, _ in bad[:6]))
print(len(F), 'files')
