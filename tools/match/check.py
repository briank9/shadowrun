#!/usr/bin/env python3
"""check.py - compile a matching source with VS2005 (in the VM) and score every function it claims.

Usage: python3 -I tools/match/check.py matched/<file>.cpp [-q] [--flags "/O2 /Gy"]

The source marks each function it reproduces with a comment line right before it:
    // FUNCTION: 00410ae0
    // FUNCTION: 00410ae0 ?Clear@List@@QAEXXZ     (optional: exact obj symbol, else the best-scoring one is used)
Optional file-wide flags line (default: /O2 /Gy /EHsc /arch:SSE2):
    // FLAGS: /O2 /Gy
Optional, only for code that was built with VS2005 RTM instead of SP1 (needs RTM installed, see SR_VCVARS_RTM):
    // COMPILER: RTM
Or, for code built with VS .NET 2003 (cl 13.10; needs the Visual C++ Toolkit 2003, see SR_VCVARS_1310):
    // COMPILER: 1310
Or, for the few DirectX functions that start with `mov edi,edi` (cl 13.10.4035 with /hotpatch, see SR_VCVARS_4035):
    // COMPILER: 4035
Prints a score per function; on a mismatch, prints our asm and the original asm side by side.
Exit status 0 when every claimed function is a 100% byte match.
"""
import os, re, subprocess, sys, tempfile, shutil

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from compare import ROOT, load_funcs, find_orig, trim, score   # noqa: E402
from pecoff import PE, COFF                                   # noqa: E402
from cl2005 import compile_src                                # noqa: E402
from info import disasm_exe, disasm_obj                       # noqa: E402

DEFAULT_FLAGS = '/O2 /Gy /EHsc /arch:SSE2'
EXE = os.path.join(ROOT, 'bin/Shadowrun.exe')

_STARTS = None
def next_start(va):
    global _STARTS
    import bisect, csv
    if _STARTS is None:
        _STARTS = sorted(int(r['address'], 16) for r in csv.DictReader(       # inline catch blocks belong to
            open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t')  # their parent function
            if not r['name'].startswith(('Catch@', 'Catch_All@')))
    i = bisect.bisect_right(_STARTS, va)
    return _STARTS[i] if i < len(_STARTS) else va + 0x100000

def parse(src):
    funcs, flags = [], DEFAULT_FLAGS
    for line in open(src, errors='replace'):
        m = re.match(r'\s*//\s*FUNCTION:\s*(?:0x)?([0-9a-fA-F]{8})\s*(\S+)?', line)
        if m: funcs.append((int(m.group(1), 16), m.group(2)))
        m = re.match(r'\s*//\s*FLAGS:\s*(.+)', line)
        if m: flags = m.group(1).strip()
    return funcs, flags

RTM_VCVARS = os.environ.get('SR_VCVARS_RTM', r'C:\vc8rtm\vcvars_rtm.bat')
# `// COMPILER: 1310` = VS .NET 2003 (cl 13.10): the exe's Rich header lists 133+ objects built with Utc1310_CPP
# (prebuilt third-party libs, e.g. Wwise). VM: Visual C++ Toolkit 2003 extracted at build 13.10.3077, the exact build in the exe.
VC71_VCVARS = os.environ.get('SR_VCVARS_1310', r'C:\Program Files (x86)\Microsoft Visual C++ Toolkit 2003 (3077)\vcvars32.bat')

# `// COMPILER: 4035` = cl 13.10.4035 from the Windows Server 2003 SP1 DDK (3790.1830): the same compiler generation, but
# it honours /hotpatch. Only for the DirectX error text functions at 0xa1284f-0xa38e72.
DDK_VCVARS = os.environ.get('SR_VCVARS_4035', r'C:\Program Files (x86)\Microsoft Visual C++ 13.10.4035 (2003 SP1 DDK)\vcvars32.bat')

def compiler_of(src):
    for l in open(src, errors='replace'):
        m = re.match(r'\s*//\s*COMPILER:\s*(RTM|1310|4035)\b', l)
        if m: return m.group(1)
    return None

def wants_rtm(src):
    """True if the source says `// COMPILER: RTM`: some statically linked library code (Havok) was built with VS2005 RTM
    (14.00.50727.42), which differs from SP1 (.762, our standard) in a few x87 functions, e.g. 00abaf40"""
    return compiler_of(src) is not None   # also 1310: both go through compile_rtm one file at a time

def compile_rtm(src, out, flags):
    """cl2005.py in its own process, so that SR_VCVARS is different without affecting other threads"""
    vcv = {'1310': VC71_VCVARS, '4035': DDK_VCVARS}.get(compiler_of(src), RTM_VCVARS)
    r = subprocess.run([sys.executable, '-I', os.path.join(HERE, 'cl2005.py'), src, '-o', out, '--', *flags],
                       capture_output=True, text=True, errors='replace', env={**os.environ, 'SR_VCVARS': vcv})
    if r.returncode == 0 and os.path.exists(out): return 0, out
    print((r.stdout + r.stderr).strip())
    if compiler_of(src) == '1310':
        print(f'(this source needs VS .NET 2003 / Visual C++ Toolkit 2003, cl 13.10.3077: {VC71_VCVARS}; set SR_VCVARS_1310 if yours is somewhere else)')
    elif compiler_of(src) == '4035':
        print(f'(this source needs cl 13.10.4035 from the Windows Server 2003 SP1 DDK: {DDK_VCVARS}; set SR_VCVARS_4035 if yours is somewhere else)')
    else:
        print(f'(this source needs VS2005 RTM: {RTM_VCVARS}; set SR_VCVARS_RTM if yours is somewhere else)')
    return 1, None

def check(src, flags=None, quiet=False, show=True):
    """-> list of (va, name, symbol, score, obj_len, exe_len); prints a report unless quiet"""
    funcs, fflags = parse(src)
    flags = flags or fflags
    if not funcs:
        print(f'{src}: no "// FUNCTION: <address>" lines'); return []
    tmp = tempfile.mkdtemp(prefix='srchk')
    try:
        obj = os.path.join(tmp, 'out.obj')
        rc, made = (compile_rtm if wants_rtm(src) else compile_src)(src, obj, flags.split())
        if not made:
            print(f'{src}: COMPILE FAILED'); return [(va, '?', None, 0.0, 0, 0) for va, _ in funcs]
        coff, pe, table = COFF(made), PE(EXE), load_funcs()
        syms = coff.functions()
        res = []
        for va, want in funcs:
            _, size, name = find_orig(table, f'{va:08x}')
            eb, emask = pe.func_bytes(va, size); eb = trim(eb)
            # Ghidra's body size sometimes stops short of the real end (e.g. a trailing ret after a loop):
            # if our function is longer, read the original up to our length, but never into the next function.
            # (decided per candidate symbol: one long helper in the .obj must not stop the extension for the others)
            nxt = next_start(va)
            best = (-1.0, None, 0, len(eb))
            for s in ([want] if want else syms):
                try: ob, orel = coff.func_bytes(s)
                except Exception: continue
                ob = trim(ob)
                e, m = eb, emask
                if len(ob) > len(eb) and va + len(ob) <= nxt:
                    e, m = pe.func_bytes(va, len(ob)); e = trim(e)
                sc, _ = score(ob, orel, e, m)
                if sc > best[0]: best = (sc, s, len(ob), len(e))
            sc, sym, olen, elen = best
            res.append((va, name, sym, max(sc, 0.0), olen, elen))
            if not quiet:
                tag = 'MATCH' if sc == 100.0 else 'DIFF '
                print(f'{tag} {va:08x} {name}: {sc if sc == 100.0 else min(max(sc, 0), 99.9):.1f}%  sym {sym}  (ours {olen} bytes, original {elen})')
                if sc < 100.0 and show and sym:
                    side_by_side(disasm_obj(made, sym), disasm_exe(va, size))
        return res
    finally:
        shutil.rmtree(tmp, ignore_errors=True)

FROM_ROW = None
MAX_LINES = 0   # 0 = print everything; else only this many rows starting a few rows before the first difference

def side_by_side(ours, orig, width=58):
    def ins(t):
        out = []
        for l in t.splitlines():
            m = re.match(r'\s*([0-9a-f]+):\s*(.*)', l)
            if m and m.group(2).startswith('IMAGE_REL') and out:
                out[-1] += '   ; ' + m.group(2).split()[-1]; continue
            if m: out.append(f'{int(m.group(1),16) & 0xfff:03x} {m.group(2).strip()}'.replace('\t', ' '))
        return out
    a, b = ins(ours), ins(orig)
    print(f'    {"OURS":<{width}} | ORIGINAL')
    rows = []
    for i in range(max(len(a), len(b))):
        x = a[i] if i < len(a) else ''
        y = b[i] if i < len(b) else ''
        norm = lambda t: re.sub(r'0x[0-9a-f]{6,}', 'N', re.sub(r'^[0-9a-f]{3} ', '', t).split('   ;')[0].split(' <')[0])
        mark = ' ' if norm(x) == norm(y) else '*'
        rows.append(f'  {mark} {x[:width]:<{width}} | {y}')
    if MAX_LINES and len(rows) > MAX_LINES:
        first = next((i for i, r in enumerate(rows) if r.startswith('  *')), 0)
        lo = max(0, first - 5)
        n_diff = sum(r.startswith('  *') for r in rows)
        print(f'    ... {n_diff} of {len(rows)} rows differ; showing rows {lo}-{lo + MAX_LINES} (use --lines N / --from-row R)')
        lo = FROM_ROW if FROM_ROW is not None else lo
        rows = rows[lo:lo + MAX_LINES]
    print('\n'.join(rows))

def main():
    a = sys.argv[1:]
    if not a: sys.exit(__doc__)
    flags = None
    if '--flags' in a:
        i = a.index('--flags'); flags = a[i + 1]; del a[i:i + 2]
    global MAX_LINES, FROM_ROW
    if '--lines' in a:
        i = a.index('--lines'); MAX_LINES = int(a[i + 1]); del a[i:i + 2]
    if '--from-row' in a:
        i = a.index('--from-row'); FROM_ROW = int(a[i + 1]); del a[i:i + 2]
        MAX_LINES = MAX_LINES or 80
    quiet = '-q' in a
    a = [x for x in a if x != '-q']
    ok = True
    for src in a:
        res = check(src, flags, show=not quiet)
        ok &= bool(res) and all(r[3] == 100.0 for r in res)
    sys.exit(0 if ok else 1)

if __name__ == '__main__':
    main()
