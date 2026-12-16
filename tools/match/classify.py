#!/usr/bin/env python3
"""classify.py - sort every in-scope PARTIAL (best file per address scores < 100) into a "why it is not a match yet"
category from cheap signals, and (optionally) build the near2 / far work queues from that.

Usage:
  python3 -I tools/match/classify.py [--no-compile] [--per 30] [--min-sim 75]
         [--out matched/scratch/queue_classes.tsv] [--make-queues [--near-retry]]

Scope: best file per address from matched/status.tsv with score < 100, Havok and Wwise INCLUDED (they are matched like
everything else; their hint starts with "Havok" / "Wwise"); skips compiler-generated rows (progress.py GENERATED
prefixes: EH funclets, imports), linker thunks and non-first copies of src/dup_groups.tsv groups.

Signals per partial:
  orig    = function-table size (src/Shadowrun_exe_functions.tsv), or status.tsv's extended length if larger
  unmatched bytes = orig * (100 - score) / 100
  ours    = our compiled length + call count (compiled once per file hash, cached in matched/scratch/queue_cls_cache.tsv;
            files grouped by // FLAGS and sent with sink.compile_many, at most --per files per cl call, from copies in
            matched/scratch/queue_cls/ so no .obj lands in matched/). --no-compile uses the cache only.
  exe calls / insn similarity: from info.disasm_exe + sink._insns (same normalisation as sink.py's insn score)
  units   = tools/match/units.py suspects (rerun into matched/scratch/queue_units_suspects.tsv)
  sister  = best MATCHED function by similar.py's cached index (sim1 >= --min-sim)
  real    = original bytes after the table end up to the next function that are code, not padding / a jump table
            (reloc'd dwords) -> the table size looks too small
Category (first that applies; the hint lists the primary plus up to two more signals):
  ASM      file uses inline asm (scores 0): rewrite in C++
  BROKEN   file does not compile (or no symbol scored)
  SIZE?    real extent and our code both >= table size + max(16, 5%): info.py shows too little
  FLAGS    units.py says its // FLAGS differ from the matched code around it
  SISTER   a matched sister >= --min-sim: diff against it first
  LENGTH   ours vs original length differ by > max(16 bytes, 10%): missing/extra logic or structure
  CALLS    call counts differ: wrong inlining / helper split
  CODEGEN  length within max(4, 2%), same calls, insn similarity >= 85%: register / order / scheduling (knobs.py)
  SHAPE    same calls, length within max(16, 10%) but not CODEGEN (expression / branch / type shape)
Output TSV columns: address, name, file, score, size, unmatched, ours, calls_ours, calls_orig, insn, sister, sister_sim,
units_flags, real, category, hint, busy (= the active claim / unfinished batch that already holds it, else empty).

--make-queues writes matched/batches/near2.tsv (90-99.9% not in near.tsv, 3 per batch, score desc) and
matched/batches/far.tsv (< 90%, unmatched bytes desc, 3 per batch, 2 if one is > 1000 bytes, alone if > 2000
bytes); columns batch, address, name, size, hint. Rows with `busy` set are left out. --near-retry: near2 also takes
near.tsv functions whose near batch is finished but still partial (second attempt).
--append: keep every existing near2_/far_ batch (name and functions) exactly as it is and only append NEW batches,
numbered after the current last one, for partials not yet in that queue (safe while batches are claimed).
--lib-only (with --append): append only Havok/Wwise partials. A library function in a CLAIMED unfinished batch of
another queue (e.g. havok.tsv) is skipped; one in an unclaimed (open) batch is still taken.
"""
import argparse, csv, datetime as dt, glob, hashlib, os, re, shutil, subprocess, sys, time

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, HERE)
from progress import GENERATED, is_thunk, ASM                 # noqa: E402
from check import parse, DEFAULT_FLAGS, next_start, wants_rtm  # noqa: E402
from compare import load_funcs                               # noqa: E402
from pecoff import PE                                        # noqa: E402
from info import disasm_exe, disasm_obj                      # noqa: E402

HAVOK = [(0x00a3c110, 0x00b7098f), (0x00bd82a0, 0x00c22cba)]
SCR = os.path.join(ROOT, 'matched', 'scratch')
CACHE = os.path.join(SCR, 'queue_cls_cache.tsv')
CFIELDS = ['address', 'hash', 'score', 'ours', 'elen', 'calls_ours', 'calls_orig', 'insn']
OWN_QUEUES = ('near2', 'far')


def libname(va, name):
    """'Havok' / 'Wwise' / '' (game code)"""
    if name.startswith(('Havok::', 'hk', 'Havok_FUN_')) or any(lo <= va <= hi for lo, hi in HAVOK):
        return 'Havok'
    if name.startswith(('Wwise::', 'AK::', 'Wwise_FUN_')):
        return 'Wwise'
    return ''


def rel(p):
    return os.path.relpath(p, ROOT).replace(os.sep, '/')


def load_partials():
    best = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'matched/status.tsv')), delimiter='\t'):
        a = r['address'].lower()
        s = float(r['score'] or 0)
        if a not in best or s > best[a][0]:
            best[a] = (s, r)
    dup = {}
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/dup_groups.tsv')), delimiter='\t'):
        dup.setdefault(r['group'], []).append(r['address'].lower())
    nonfirst = {a for g in dup.values() for a in sorted(g)[1:]}
    table = {r['address'].lower(): r for r in
             csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t')}
    out = []
    for a, (s, r) in best.items():
        t = table.get(a)
        if s >= 100 or t is None or a in nonfirst or t['name'].startswith(GENERATED) or is_thunk(t):
            continue
        out.append({'address': a, 'name': t['name'], 'file': r['file'], 'score': s, 'tsize': int(t['size']),
                    'elen': int(r['bytes'] or 0), 'lib': libname(int(a, 16), t['name'])})
    return out


def busy_map():
    """address -> claimed / unfinished batch that already holds it (not counting our own near2/far queues)"""
    done = {os.path.basename(p)[:-4] for p in glob.glob(os.path.join(ROOT, 'matched/log/*.tsv'))}
    lim = dt.datetime.now(dt.timezone.utc) - dt.timedelta(hours=48)
    claimed = set()
    for r in csv.DictReader(open(os.path.join(ROOT, 'matched/claims.tsv')), delimiter='\t'):
        try:
            t = dt.datetime.strptime(r['renewed'], '%Y-%m-%dT%H:%M:%SZ').replace(tzinfo=dt.timezone.utc)
        except (ValueError, TypeError):
            continue
        if t >= lim:
            claimed.add(r['batch'])
    busy = {}
    for f in sorted(glob.glob(os.path.join(ROOT, 'matched/batches/*.tsv'))):
        if os.path.basename(f)[:-4] in OWN_QUEUES:
            continue
        for r in csv.DictReader(open(f), delimiter='\t'):
            b, a = r.get('batch'), (r.get('address') or '').lower()
            if b and a and b not in done:           # a claim on a batch whose log is in counts as finished
                busy.setdefault(a, ('claimed ' if b in claimed else 'open ') + b)
    return busy


def real_extent(pe, va, tsize):
    """table end -> next function: strip trailing padding; if the rest is code (not a reloc'd jump table) return the
    real length, else tsize"""
    nxt = next_start(va)
    if nxt - va > tsize + 0x4000 or nxt <= va + tsize:
        return tsize
    b, mask = pe.func_bytes(va, nxt - va)
    end = len(b)
    while end > tsize and b[end - 1] in (0xcc, 0x90):
        end -= 1
    rel = [o for o in mask if tsize <= o < end]
    if rel:                              # a switch jump table (+ byte index table) follows: code ends before it
        end = min(rel)
        while end > tsize and b[end - 1] in (0xcc, 0x90):
            end -= 1
    return end if end - tsize >= 8 else tsize


def count_calls(insns):
    return sum(1 for t in insns if t == 'call' or t.startswith('call '))


def load_cache():
    if not os.path.exists(CACHE):
        return {}
    return {r['address']: r for r in csv.DictReader(open(CACHE), delimiter='\t')}


def save_cache(c):
    with open(CACHE + '.tmp', 'w') as f:
        w = csv.DictWriter(f, CFIELDS, delimiter='\t', lineterminator='\n')
        w.writeheader()
        w.writerows(sorted(c.values(), key=lambda r: r['address']))
    os.replace(CACHE + '.tmp', CACHE)


def compile_all(parts, per, use_compile):
    """fill r['ours'], r['calls_ours'], r['calls_orig'], r['insn'], r['cscore'] (cached by file hash)"""
    import sink
    cache = load_cache()
    pe, table = PE(os.path.join(ROOT, 'bin/Shadowrun.exe')), load_funcs()
    todo = {}
    for r in parts:
        p = os.path.join(ROOT, r['file'])
        try:
            src = open(p, 'rb').read()
        except OSError:
            r['hash'] = ''; continue
        r['hash'] = hashlib.sha1(src).hexdigest()[:12]
        r['asm'] = bool(ASM.search(src.decode('latin1')))
        c = cache.get(r['address'])
        if c and c['hash'] == r['hash']:
            continue
        if use_compile and not r['asm'] and not r['busy']:
            fl = parse(p)[1]
            key = ('RTM ' if wants_rtm(p) else '') + ' '.join(fl.split())
            todo.setdefault(key, []).append(r)
    work = os.path.join(SCR, 'queue_cls')
    n_all = sum(len(v) for v in todo.values())
    done = 0
    t0 = time.time()
    for key, rows in sorted(todo.items()):
        if key.startswith('RTM '):          # RTM compiler only via check.py one by one; rare, skip
            continue
        for i in range(0, len(rows), per):
            chunk = rows[i:i + per]
            shutil.rmtree(work, ignore_errors=True)
            os.makedirs(work)
            srcs = []
            for r in chunk:
                d = os.path.join(work, os.path.basename(r['file']))
                shutil.copy(os.path.join(ROOT, r['file']), d)
                srcs.append(d)
            objs = sink.compile_many(srcs, key.split(), 600)
            for r, s in zip(chunk, srcs):
                obj = objs.get(s)
                row = {'address': r['address'], 'hash': r['hash'], 'score': '', 'ours': '', 'elen': '',
                       'calls_ours': '', 'calls_orig': '', 'insn': ''}
                if obj:
                    va = int(r['address'], 16)
                    try:
                        _, sc, sym, olen, elen = sink.score_obj(obj, [va], pe, table)[0]
                    except Exception:
                        sym = None
                    if sym:
                        oi = sink._insns(disasm_obj(obj, sym), True)
                        ei = sink._insns(disasm_exe(va, elen), False)
                        ins, _ = sink.insn_score(obj, sym, va, elen)
                        row.update(score=f'{sc:.1f}', ours=olen, elen=elen, calls_ours=count_calls(oi),
                                   calls_orig=count_calls(ei), insn=f'{ins:.1f}')
                cache[r['address']] = row
            done += len(chunk)
            save_cache(cache)
            print(f'[classify] compiled {done}/{n_all} ({key}) {time.time() - t0:.0f}s', file=sys.stderr)
    shutil.rmtree(work, ignore_errors=True)
    for r in parts:
        c = cache.get(r['address'])
        if c and c['hash'] == r.get('hash'):
            r['c'] = c


def run_units():
    out = os.path.join(SCR, 'queue_units_suspects.tsv')
    subprocess.run([sys.executable, '-I', os.path.join(HERE, 'units.py'), '--out', rel(out),
                    '--units-out', rel(os.path.join(SCR, 'queue_units_ranges.tsv'))],
                   cwd=ROOT, capture_output=True, text=True)
    sug = {}
    if os.path.exists(out):
        for r in csv.DictReader(open(out), delimiter='\t'):
            sug.setdefault(r['addr'].lower(), r['suggested'])
    return sug


def sisters(parts, min_sim):
    import similar
    similar.HAVOK = []                     # library functions get sisters too; own cache (the shared one skips Havok)
    similar.CACHE = os.path.join(SCR, 'similar_cache_all.pkl')
    c = similar.build()
    idx = similar.Index(c, 4)
    st = similar.load_status()
    matched = {va for va, (s, _) in st.items() if s >= 100 and va in idx.grams}
    t0 = time.time()
    for n, r in enumerate(parts):
        va = int(r['address'], 16)
        r['sister'], r['sister_sim'] = '', 0.0
        if va not in idx.grams:
            continue
        best = None
        for s1, s2, b, _ in idx.ranked(va, allow=matched, ncand=8):
            if best is None or (s1, s2) > best[:2]:
                best = (s1, s2, b)
        if best and best[0] >= min_sim:
            r['sister'], r['sister_sim'] = f'{best[2]:08x}', best[0]
        if n % 200 == 199:
            print(f'[classify] sisters {n + 1}/{len(parts)} {time.time() - t0:.0f}s', file=sys.stderr)


def categorize(r, units):
    c = r.get('c') or {}
    ours = int(c['ours']) if c.get('ours') else None
    orig = int(c['elen']) if c.get('elen') else r['size']
    co = int(c['calls_ours']) if c.get('calls_ours') != '' and c.get('calls_ours') is not None else None
    ce = int(c['calls_orig']) if c.get('calls_orig') != '' and c.get('calls_orig') is not None else None
    sig = []                                         # (category, hint text) in priority order
    if r.get('asm'):
        sig.append(('ASM', 'ASM inline asm: rewrite in C++'))
    elif c and not ours:
        sig.append(('BROKEN', 'BROKEN does not compile / no symbol: fix the file first'))
    big = max(16, 0.05 * r['tsize'])                 # a few bytes past the table end is not worth a flag
    if r['real'] >= r['tsize'] + big and (ours >= r['tsize'] + big if ours is not None else r['elen'] > r['tsize']):
        sig.append(('SIZE?', f"SIZE real {r['real']}? (table {r['tsize']}, info.py shows too little)"))
    if r['address'] in units:
        fl = units[r['address']]
        fl = 'default (drop the // FLAGS line)' if sorted(fl.split()) == sorted(DEFAULT_FLAGS.split()) else fl
        sig.append(('FLAGS', f'FLAGS try {fl}'))
    if r['sister']:
        sig.append(('SISTER', f"SISTER {r['sister']} {r['sister_sim']:.0f}%"))
    if ours is not None:
        d = ours - orig
        if abs(d) > max(16, 0.10 * orig):
            sig.append(('LENGTH', f'LENGTH ours {ours} vs {orig}: missing/extra logic'))
        if co is not None and ce is not None and co != ce:
            sig.append(('CALLS', f'CALLS ours {co} vs {ce}: inlining/helpers differ'))
        ins = float(c['insn']) if c.get('insn') else 0.0
        if abs(d) <= max(4, 0.02 * orig) and co == ce and ins >= 85:
            sig.append(('CODEGEN', f'CODEGEN insn {ins:.0f}%: run knobs.py first'))
        elif abs(d) <= max(16, 0.10 * orig) and co == ce:
            sig.append(('SHAPE', f'SHAPE {d:+d} bytes, same calls, insn {ins:.0f}%: expression/branch/type shape'))
    if not sig:
        sig.append(('OTHER', 'OTHER not compiled'))
    r['category'] = sig[0][0]
    r['hint'] = '; '.join(([r['lib']] if r.get('lib') else []) + [h for _, h in sig[:3]])


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('--no-compile', action='store_true')
    ap.add_argument('--per', type=int, default=30)
    ap.add_argument('--min-sim', type=float, default=75.0)
    ap.add_argument('--out', default=os.path.join(SCR, 'queue_classes.tsv'))
    ap.add_argument('--make-queues', action='store_true')
    ap.add_argument('--near-retry', action='store_true', help='near2 also takes near.tsv functions whose batch is done')
    ap.add_argument('--append', action='store_true', help='keep existing near2/far batches, append new ones')
    ap.add_argument('--lib-only', action='store_true', help='with --append: append only Havok/Wwise partials')
    a = ap.parse_args()
    a.per = min(a.per, 30)
    parts = load_partials()
    busy = busy_map()
    pe = PE(os.path.join(ROOT, 'bin/Shadowrun.exe'))
    for r in parts:
        r['size'] = max(r['tsize'], r['elen'])
        r['real'] = real_extent(pe, int(r['address'], 16), r['tsize'])
        if r['elen'] > r['tsize']:                  # check.py already read past the table end (our code is longer)
            r['real'] = max(r['real'], r['elen'])
        r['busy'] = busy.get(r['address'], '')
        if r['lib'] and r['busy'].startswith('open '):   # library rows: only a claimed batch blocks them
            r['busy'] = ''
    print(f'[classify] {len(parts)} partials, {sum(1 for r in parts if r["busy"])} busy', file=sys.stderr)
    units = run_units()
    sisters(parts, a.min_sim)
    compile_all(parts, a.per, not a.no_compile)
    for r in parts:
        c = r.get('c') or {}
        if c.get('elen'):
            r['size'] = max(r['size'], int(c['elen']))
        r['unmatched'] = r['size'] * (100 - r['score']) / 100
        categorize(r, units)
    parts.sort(key=lambda r: -r['unmatched'])
    cols = ['address', 'name', 'file', 'score', 'size', 'unmatched', 'ours', 'calls_ours', 'calls_orig', 'insn',
            'sister', 'sister_sim', 'units_flags', 'real', 'category', 'hint', 'busy']
    with open(a.out, 'w') as f:
        f.write('\t'.join(cols) + '\n')
        for r in parts:
            c = r.get('c') or {}
            v = {**r, 'ours': c.get('ours', ''), 'calls_ours': c.get('calls_ours', ''),
                 'calls_orig': c.get('calls_orig', ''), 'insn': c.get('insn', ''),
                 'unmatched': f"{r['unmatched']:.0f}", 'score': f"{r['score']:.1f}",
                 'sister_sim': f"{r['sister_sim']:.1f}" if r['sister'] else '',
                 'units_flags': units.get(r['address'], '')}
            f.write('\t'.join(str(v[k]) for k in cols) + '\n')
    print(f'[classify] wrote {len(parts)} rows -> {rel(a.out)}', file=sys.stderr)
    if a.make_queues:
        make_queues(parts, a.near_retry, a.append, a.lib_only)


def write_queue(name, batches, append=False):
    """append=True: the existing file's rows stay exactly as they are; `batches` are added after its last number"""
    path = os.path.join(ROOT, 'matched/batches', f'{name}.tsv')
    keep, start = '', 0
    if append and os.path.exists(path):
        keep = open(path).read()
        nums = [int(r['batch'].rsplit('_', 1)[1]) for r in csv.DictReader(open(path), delimiter='\t')]
        start = max(nums, default=0)
    with open(path, 'w') as f:
        f.write(keep if keep else 'batch\taddress\tname\tsize\thint\n')
        for i, b in enumerate(batches):
            for r in b:
                f.write(f"{name}_{start + i + 1:03d}\t{r['address']}\t{r['name']}\t{r['tsize']}\t{r['hint']}\n")
    print(f'[classify] {name}: {"appended " if append else ""}{sum(map(len, batches))} functions in {len(batches)} '
          f'batches{f" ({name}_{start + 1:03d}-{name}_{start + len(batches):03d})" if append and batches else ""}'
          f' -> {rel(path)}', file=sys.stderr)


def queued(name):
    path = os.path.join(ROOT, 'matched/batches', f'{name}.tsv')
    if not os.path.exists(path):
        return set()
    return {r['address'].lower() for r in csv.DictReader(open(path), delimiter='\t')}


def make_queues(parts, retry=False, append=False, lib_only=False):
    near = {r['address'].lower() for r in
            csv.DictReader(open(os.path.join(ROOT, 'matched/batches/near.tsv')), delimiter='\t')}
    free = [r for r in parts if not r['busy'] and (r['lib'] or not lib_only)]
    if append:                          # neither queue may list a function twice
        old = queued('near2') | queued('far')
        free = [r for r in free if r['address'] not in old]
    n2 = sorted((r for r in free if r['score'] >= 90 and (retry or r['address'] not in near)),
                key=lambda r: (-r['score'], r['size'], r['address']))
    write_queue('near2', [n2[i:i + 3] for i in range(0, len(n2), 3)], append)
    far = sorted((r for r in free if r['score'] < 90), key=lambda r: (-r['unmatched'], r['address']))
    batches, cur = [], []
    for r in far:                      # 1 per batch > 2000 bytes; 2 when one is > 1000 bytes; else 3
        if r['size'] > 2000:
            if cur: batches.append(cur); cur = []
            batches.append([r]); continue
        cur.append(r)
        cap = 2 if any(x['size'] > 1000 for x in cur) else 3
        if len(cur) >= cap:
            batches.append(cur); cur = []
    if cur:
        batches.append(cur)
    write_queue('far', batches, append)


if __name__ == '__main__':
    main()
