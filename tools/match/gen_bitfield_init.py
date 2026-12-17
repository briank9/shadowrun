#!/usr/bin/env python3
"""gen_bitfield_init.py - writes the StaticInit bitfield-initializer cluster (automatch report: 1,757 rows like 00e7e760).

Shape: a global 32-bit bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes,
then `if top bit set: ++bits 24-27`. Plain cl drops the AND/OR as a dead store unless a _ReadWriteBarrier() separates
it from the byte stores (found 2026-12-16; not LTCG). Constants are read from each target's bytes.

  python3 -I tools/match/gen_bitfield_init.py   -> writes matched/<addr>_StaticInit_<addr>.cpp for each target that
      has the exact layout and no matched file yet, and prints the written paths (validate them with check_many.py)
"""
import csv, glob, os, struct, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, HERE)
from compare import ROOT, load_funcs
from pecoff import PE

SRC = '''// STATUS: MATCH (gen_bitfield_init: bitfield id ctor, _ReadWriteBarrier keeps the low-16 store)
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {{
    union {{
        unsigned int raw;
        struct {{ unsigned int lo : 24; unsigned int f24 : 4; unsigned int f28 : 4; }};
    }};
    __forceinline Id()
    {{
        raw = (raw & 0x{andm:08x}) | 0x{orv:x};
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x{b2:x};
        ((unsigned char*)this)[3] = 0x{b3:x};
        if ((raw & 0x80000000) == 0x80000000) f24++;
    }}
}};

// FUNCTION: {addr}
Id g_StaticInit_{addr};
'''

def main():
    pe = PE(os.path.join(ROOT, 'bin/Shadowrun.exe')); funcs = load_funcs()
    have = {os.path.basename(p)[:8] for p in glob.glob(os.path.join(ROOT, 'matched', '*.cpp'))}
    for r in csv.DictReader(open(os.path.join(ROOT, 'src/Shadowrun_exe_functions.tsv')), delimiter='\t'):
        a = r['address'].lower()
        if not r['name'].startswith('StaticInit_') or a in have or int(r['size']) != 85:
            continue
        b = bytes(pe.func_bytes(int(a, 16), 85)[0])
        g = b[1:5]
        ok = (b[0] == 0xa1 and b[5] == 0x25 and b[10] == 0x0d and b[15] == 0xa3 and
              b[20:22] == b'\xc6\x05' and b[27:29] == b'\xc6\x05' and b[34] == 0xa1 and b[-1] == 0xc3)
        if not ok:
            continue
        base = struct.unpack_from('<I', g)[0]
        if (struct.unpack_from('<I', b, 22)[0] != base + 2 or struct.unpack_from('<I', b, 29)[0] != base + 3
                or struct.unpack_from('<I', b, 35)[0] != base or struct.unpack_from('<I', b, 16)[0] != base):
            continue
        p = os.path.join(ROOT, 'matched', f'{a}_StaticInit_{a}.cpp')
        open(p, 'w').write(SRC.format(andm=struct.unpack_from('<I', b, 6)[0], orv=struct.unpack_from('<I', b, 11)[0],
                                      b2=b[26], b3=b[33], addr=a))
        print(os.path.relpath(p, ROOT))

if __name__ == '__main__':
    main()
