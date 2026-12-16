#!/usr/bin/env python3
"""fix_sizes.py - recompute every function's real size from Shadowrun.exe and write a corrected function table.

Usage: python3 -I tools/match/fix_sizes.py [--validate] [--only <addr> ...]

Ghidra's body sizes in src/Shadowrun_exe_functions.tsv are often too short (blocks after a loop, a trailing ret,
jump tables, code after a noreturn call). This walks each function's code from its entry (recursive descent:
jcc/jmp inside the region are followed, jmp tables and the byte index tables of two-level switches are read and
counted, ret / jmp out of the region / int3 end a path) up to the next table entry, and classifies it:
  OK       real extent == table size (or shorter: the table size is kept, never shrunk)
  SHORT    code reachable from the entry runs past the table size -> new size = real extent
  GAP      after max(table, real) end there are non-padding bytes before the next entry (data / unlisted function)
  OVERLAP  the table size runs into the next entry
Inline catch blocks (Catch@ / Catch_All@ rows inside the region) belong to their parent, like check.py treats them:
they are walked as extra roots, and the continuation address each one returns (mov eax, imm32; ret) too.
Writes src/Shadowrun_exe_functions.fixed.tsv (original untouched), matched/scratch/sizes_changes.tsv and
matched/scratch/sizes_unlisted.tsv (GAP regions > 64 bytes starting with a typical prologue).
--validate: compare the real size with the matched length of every MATCH row in matched/status.tsv.
Pure Python (own x86-32 length decoder), no installs.
"""
import bisect, csv, os, struct, sys

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
from compare import ROOT, trim          # noqa: E402
from pecoff import PE                   # noqa: E402

TABLE = os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')
FIXED = os.path.join(ROOT, 'src/Shadowrun_exe_functions.fixed.tsv')
SCRATCH = os.path.join(ROOT, 'matched/scratch')

# ---------------------------------------------------------------- x86-32 length decoder
PREFIXES = {0x66, 0x67, 0xf2, 0xf3, 0xf0, 0x2e, 0x36, 0x3e, 0x26, 0x64, 0x65}
M, I8, IZ, I16 = 1, 2, 4, 8        # one-byte opcode flags: has modrm, imm8, imm16/32, imm16
OP1 = [0] * 256
for b in range(0x40):
    lo = b & 7
    if lo < 4: OP1[b] = M
    elif lo == 4: OP1[b] = I8
    elif lo == 5: OP1[b] = IZ
for b, f in {0x62: M, 0x63: M, 0x68: IZ, 0x69: M | IZ, 0x6a: I8, 0x6b: M | I8, 0x80: M | I8, 0x81: M | IZ,
             0x82: M | I8, 0x83: M | I8, 0xa8: I8, 0xa9: IZ, 0xc0: M | I8, 0xc1: M | I8, 0xc2: I16, 0xc4: M,
             0xc5: M, 0xc6: M | I8, 0xc7: M | IZ, 0xca: I16, 0xcd: I8, 0xd4: I8, 0xd5: I8, 0xfe: M, 0xff: M}.items():
    OP1[b] = f
for b in list(range(0x84, 0x90)) + list(range(0xd0, 0xd4)) + list(range(0xd8, 0xe0)): OP1[b] = M
for b in list(range(0x70, 0x80)) + list(range(0xe0, 0xe8)) + list(range(0xb0, 0xb8)) + [0xeb]: OP1[b] = I8
for b in range(0xb8, 0xc0): OP1[b] = IZ
OP2_NOMODRM = set(range(0x30, 0x38)) | set(range(0xc8, 0xd0)) | set(range(0x80, 0x90)) | {
    0x05, 0x06, 0x07, 0x08, 0x09, 0x0b, 0x0e, 0x77, 0xa0, 0xa1, 0xa2, 0xa8, 0xa9, 0xaa}
OP2_I8 = {0x70, 0x71, 0x72, 0x73, 0xa4, 0xac, 0xba, 0xc2, 0xc4, 0xc5, 0xc6}

def decode(d, o):
    """-> (length, info) for the instruction at file offset o. info = (kind, value):
    ('ret',), ('jmp', rel), ('jcc', rel), ('call',), ('jtab', disp32), ('jind',), ('movzxb', disp32),
    ('cmp', imm), ('int3',), ('stop',), ('retimm', imm32 of mov eax), ('',)"""
    p = o
    opsz = 4
    while d[p] in PREFIXES:
        if d[p] == 0x66: opsz = 2
        p += 1
    op = d[p]; p += 1
    def modrm(p):
        m = d[p]; mod, rm = m >> 6, m & 7; p += 1
        if mod != 3 and rm == 4:
            sib = d[p]; p += 1
            if mod == 0 and sib & 7 == 5: p += 4
        if mod == 0 and rm == 5: p += 4
        elif mod == 1: p += 1
        elif mod == 2: p += 4
        return p
    if op == 0x0f:
        op2 = d[p]; p += 1
        if 0x80 <= op2 <= 0x8f:
            return p + 4 - o, ('jcc', struct.unpack_from('<i', d, p)[0])
        if op2 == 0x0b: return p - o, ('stop',)
        if op2 == 0x38:
            p += 1; p = modrm(p); return p - o, ('',)
        if op2 == 0x3a:
            p += 1; p = modrm(p); return p + 1 - o, ('',)
        if op2 in OP2_NOMODRM: return p - o, ('',)
        q = p
        p = modrm(p)
        if op2 == 0xb6 and d[q] >> 6 == 2 and d[q] & 7 != 4:      # movzx r32, byte [reg + disp32]
            return p - o, ('movzxb', struct.unpack_from('<I', d, q + 1)[0])
        if op2 in OP2_I8: p += 1
        return p - o, ('',)
    f = OP1[op]
    if op in (0xc3, 0xcb, 0xcf): return p - o, ('ret',)
    if op in (0xc2, 0xca): return p + 2 - o, ('ret',)
    if op == 0xcc: return p - o, ('int3',)
    if op == 0xf4: return p - o, ('stop',)
    if op == 0xe8: return p + 4 - o, ('call',)
    if op == 0xe9: return p + 4 - o, ('jmp', struct.unpack_from('<i', d, p)[0])
    if op == 0xeb: return p + 1 - o, ('jmp', struct.unpack_from('<b', d, p)[0])
    if 0x70 <= op <= 0x7f or 0xe0 <= op <= 0xe3: return p + 1 - o, ('jcc', struct.unpack_from('<b', d, p)[0])
    if op in (0x9a, 0xea): return p + 6 - o, ('',)
    if 0xa0 <= op <= 0xa3: return p + 4 - o, ('',)
    if op == 0xc8: return p + 3 - o, ('',)
    if op == 0x3d: return p + opsz - o, ('cmp', struct.unpack_from('<I' if opsz == 4 else '<H', d, p)[0])
    if op == 0xb8 and opsz == 4: return p + 4 - o, ('retimm', struct.unpack_from('<I', d, p)[0])
    if op in (0xf6, 0xf7):
        reg = (d[p] >> 3) & 7
        p = modrm(p)
        if reg < 2: p += 1 if op == 0xf6 else opsz
        return p - o, ('',)
    if op == 0xff:
        m = d[p]; reg = (m >> 3) & 7
        q = modrm(p)
        if reg == 4:
            if m == 0x24 and d[p + 1] & 0xc7 == 0x85:              # jmp dword [reg*4 + disp32]
                return q - o, ('jtab', struct.unpack_from('<I', d, p + 2)[0])
            return q - o, ('jind',)
        if reg == 5: return q - o, ('jind',)
        if reg in (2, 3): return q - o, ('call',)
        return q - o, ('',)
    if f & M:
        m = d[p]
        q = modrm(p)
        if op in (0x80, 0x81, 0x83) and m >> 3 & 7 == 7 and m >> 6 == 3:    # cmp reg, imm
            if op == 0x81: return q + opsz - o, ('cmp', struct.unpack_from('<I' if opsz == 4 else '<H', d, q)[0])
            return q + 1 - o, ('cmp', d[q] if op == 0x80 else struct.unpack_from('<b', d, q)[0] & 0xffffffff)
        p = q
    if f & I8: p += 1
    if f & IZ: p += opsz
    if f & I16: p += 2
    return p - o, ('',)

# ---------------------------------------------------------------- walker
class Exe:
    def __init__(self):
        self.pe = PE(os.path.join(ROOT, 'bin/Shadowrun.exe'))
        self.d = self.pe.data
        self.base = self.pe.image_base
        for name, rva, vsize, raw, rawsize in self.pe.sections:
            if name == '.text':
                self.tlo, self.thi = self.base + rva, self.base + rva + min(vsize, rawsize)
                self.toff = raw - rva - self.base

    def off(self, va): return va + self.toff

    def u32(self, va): return struct.unpack_from('<I', self.d, self.off(va))[0]

    def walk(self, start, limit, roots=()):
        """-> (end VA of the farthest reachable code/table byte, notes). Stays in [start, limit)."""
        d = self.d
        seen, data = set(), []           # decoded instruction starts; (lo, hi) table ranges
        work = [start] + list(roots)
        end, notes = start, set()
        while work:
            va = work.pop()
            lastcmp, bytetab = None, None
            while start <= va < limit and va not in seen:
                seen.add(va)
                try:
                    n, info = decode(d, self.off(va))
                except IndexError:
                    break
                k = info[0]
                nxt = va + n
                if k == 'int3':          # padding ends the path; a lone __debugbreak mid-function does not
                    if d[self.off(nxt)] == 0xcc or nxt & 15 == 0: break
                    notes.add('debugbreak')
                if nxt > limit: notes.add('decode-past-limit'); break
                end = max(end, nxt)
                if k in ('ret', 'stop', 'jind'): break
                if k == 'jmp':
                    t = nxt + info[1]
                    if start <= t < limit: work.append(t)
                    break
                if k == 'jcc':
                    t = nxt + info[1]
                    if start <= t < limit: work.append(t)
                elif k == 'cmp': lastcmp = info[1]
                elif k == 'movzxb' and start <= info[1] < limit:
                    cnt = lastcmp + 1 if lastcmp is not None and lastcmp < 4096 else None
                    if cnt is None:      # unknown bound: up to the next int3 / limit
                        cnt = 0
                        while info[1] + cnt < limit and d[self.off(info[1] + cnt)] != 0xcc and cnt < 4096: cnt += 1
                    bytetab = (info[1], cnt)
                    data.append((info[1], info[1] + cnt)); end = max(end, info[1] + cnt)
                    notes.add('bytetable')
                elif k == 'jtab' and start <= info[1] < limit:
                    tab = info[1]
                    if bytetab:
                        cnt = max(d[self.off(bytetab[0]):self.off(bytetab[0] + bytetab[1])], default=0) + 1
                    elif lastcmp is not None and lastcmp < 4096:
                        cnt = lastcmp + 1
                    else:
                        cnt = 4096
                    i = 0
                    while i < cnt and tab + 4 * i + 4 <= limit:
                        t = self.u32(tab + 4 * i)
                        if not start <= t < limit: break
                        work.append(t); i += 1
                    if i:
                        data.append((tab, tab + 4 * i)); end = max(end, tab + 4 * i); notes.add('jumptable')
                    break
                elif k == 'retimm' and roots and start <= info[1] < limit:
                    work.append(info[1])      # catch funclet: mov eax, continuation; ret
                va = nxt
        return end, notes

PAD = {0xcc, 0x90}

def is_padding(b):
    return len(trim(bytes(b))) == 0

PROLOGUES = [bytes.fromhex(h) for h in ('558bec', '6aff68', '64a100000000', '83ec', '81ec', '8b442404', '8b4c2404',
             '8b542404', '568bf1', '578bf9', '538bd9', '518b', '5356', '5657', '558b6c24', '568b7424', '578b7c24')]

def main():
    a = sys.argv[1:]
    only = None
    if '--only' in a: only = {int(x, 16) for x in a[a.index('--only') + 1:]}
    rows = list(csv.DictReader(open(TABLE), delimiter='\t'))
    starts_all = sorted({int(r['address'], 16) for r in rows})
    starts_nc = sorted({int(r['address'], 16) for r in rows if not r['name'].startswith(('Catch@', 'Catch_All@'))})
    catches = sorted(int(r['address'], 16) for r in rows if r['name'].startswith(('Catch@', 'Catch_All@')))
    ex = Exe()
    def nxt(lst, va):
        i = bisect.bisect_right(lst, va)
        return lst[i] if i < len(lst) else ex.thi
    res = {}
    for r in rows:
        va, old = int(r['address'], 16), int(r['size'])
        if only and va not in only: continue
        if not ex.tlo <= va < ex.thi:
            res[va] = (old, old, 'OK', ''); continue
        is_catch = r['name'].startswith(('Catch@', 'Catch_All@'))
        lim = nxt(starts_all if is_catch else starts_nc, va)
        lo = bisect.bisect_right(catches, va)
        roots = [c for c in catches[lo:bisect.bisect_left(catches, lim)]] if not is_catch else []
        end, notes = ex.walk(va, lim, roots)
        real = len(trim(ex.d[ex.off(va):ex.off(end)]))
        nall = nxt(starts_all, va)
        if va + old > nxt(starts_nc, va): cls = 'OVERLAP'   # (a catch block inside its parent is fine)
        elif real > old and not is_catch: cls = 'SHORT'
        else: cls = 'OK'
        new = real if cls == 'SHORT' else old
        gap_lo = va + max(new, real)
        if is_catch: gap_lo = nall              # a catch block's tail is its parent's code
        gap = ex.d[ex.off(gap_lo):ex.off(nall)] if gap_lo < nall else b''
        if gap and not is_padding(gap):
            # strip leading padding
            k = 0
            while k < len(gap) and gap[k] in PAD: k += 1
            cls = cls + '+GAP' if cls != 'OK' else 'GAP'
            notes = set(notes) | {f'gap {gap_lo + k:08x}-{nall:08x} ({len(trim(gap[k:]))} bytes)'}
            res.setdefault('_gaps', []).append((va, gap_lo + k, nall, len(trim(gap[k:]))))
        res[va] = (old, new, cls, ','.join(sorted(notes)))
    gaps = res.pop('_gaps', [])

    if '--validate' in a:
        validate(rows, res, ex)
    if only:
        for va in sorted(res):
            o, n, c, why = res[va]; print(f'{va:08x} old {o} new {n} {c} {why}')
        return
    os.makedirs(SCRATCH, exist_ok=True)
    with open(FIXED, 'w', newline='') as f:
        w = csv.DictWriter(f, list(rows[0].keys()), delimiter='\t', lineterminator='\n')
        w.writeheader()
        for r in rows:
            r = dict(r); v = res.get(int(r['address'], 16))
            if v: r['size'] = str(v[1])
            w.writerow(r)
    name = {int(r['address'], 16): r['name'] for r in rows}
    with open(os.path.join(SCRATCH, 'sizes_changes.tsv'), 'w') as f:
        f.write('address\tname\told\tnew\treason\n')
        for va in sorted(res):
            o, n, c, why = res[va]
            if n != o: f.write(f'{va:08x}\t{name[va]}\t{o}\t{n}\t{c} {why}\n')
    with open(os.path.join(SCRATCH, 'sizes_gaps.tsv'), 'w') as f:
        f.write('gap_start\tgap_end\tbytes\tafter_function\tfirst_bytes\n')
        for va, lo, hi, n in gaps:
            f.write(f'{lo:08x}\t{hi:08x}\t{n}\t{va:08x}\t{ex.d[ex.off(lo):ex.off(lo + min(n, 12))].hex()}\n')
    unl = []                      # split each gap into the functions a walk from its start finds, one after another
    for va, lo, hi, n in gaps:
        p, first = lo, True
        while p < hi:
            while p < hi and ex.d[ex.off(p)] in PAD: p += 1
            if p >= hi: break
            e2, _ = ex.walk(p, hi)
            if e2 <= p: break
            size = len(trim(ex.d[ex.off(p):ex.off(e2)]))
            pro = any(ex.d[ex.off(p):ex.off(p) + len(q)] == q for q in PROLOGUES)
            if size > 64 and (pro or not first):
                unl.append((p, size, 'yes' if pro else 'no', va, name[va]))
            p, first = e2, False
    with open(os.path.join(SCRATCH, 'sizes_unlisted.tsv'), 'w') as f:
        f.write('address\twalked_size\tprologue\tafter_function\tafter_name\n')
        for row in unl: f.write('%08x\t%d\t%s\t%08x\t%s\n' % row)
    from collections import Counter
    c = Counter(v[2] for v in res.values())
    short = [v for v in res.values() if v[1] != v[0]]
    print('classes:', dict(c))
    print(f'changed {len(short)} functions, +{sum(v[1] - v[0] for v in short):,} bytes; '
          f'{len(gaps)} gaps ({sum(g[3] for g in gaps):,} bytes); unlisted functions > 64 bytes: {len(unl)} '
          f'({sum(u[1] for u in unl):,} bytes), {sum(u[2] == "yes" for u in unl)} of them with a typical prologue')

def validate(rows, res, ex):
    bad, n = [], 0
    for r in csv.DictReader(open(os.path.join(ROOT, 'matched/status.tsv')), delimiter='\t'):
        if r['score'] != '100.0': continue
        va = int(r['address'], 16)
        if va not in res: continue
        n += 1
        o, new, c, why = res[va]
        real = int(r['bytes'])
        # the walked extent counts; the table size may legitimately be larger (kept, never shrunk)
        got = new if new != o else min(o, len(trim(ex.d[ex.off(va):ex.off(va + o)])))
        if got != real: bad.append((va, r['name'], o, new, real, c, why))
    print(f'validate: {n} MATCH rows, {len(bad)} disagree with the compiled length')
    for b in bad[:60]: print('  %08x %s table %d fixed %d matched %d %s %s' % b)
    with open(os.path.join(SCRATCH, 'sizes_validate_bad.tsv'), 'w') as f:
        f.write('address\tname\ttable\tfixed\tmatched\tclass\tnotes\n')
        for b in bad: f.write('%08x\t%s\t%d\t%d\t%d\t%s\t%s\n' % b)

if __name__ == '__main__':
    main()
