#!/usr/bin/env python3
"""clamp_phantoms.py - make unsure phantom-base sizes safe before wave 1.

Usage: python3 -I tools/structs/clamp_phantoms.py [--write]
A phantom base size that is too BIG is harmful: check_layer1.py drops every derived-class field below the base size,
and wave-1 agents skip offsets under it. Too SMALL is harmless (derived classes just own those fields).
So for every struct in layer1/wave_0p/*.tsv whose comment marks the size as a guess (guess, uncertain, low confidence,
unverified, placeholder, may be smaller, unknown) the size is cut to 4 (vftable only) and its fields above 0x00 are
dropped. Sizes proven by derived constructors are kept. Prints what it changes; --write saves it.
"""
import glob, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
UNSURE = re.compile(r'guess|uncertain|low confidence|unverified|placeholder|may be smaller|unknown|unproven|weak|upper bound', re.I)

def main():
    write = '--write' in sys.argv
    for fn in sorted(glob.glob(os.path.join(ROOT, 'tools/structs/layer1/wave_0p/*.tsv'))):
        lines = open(fn, encoding='utf-8').read().splitlines()
        unsure = set()
        for l in lines:
            p = l.split('\t')
            if p[0] == 'struct' and len(p) >= 5 and UNSURE.search(p[4]):
                unsure.add(p[1])
        out = []
        for l in lines:
            p = l.split('\t')
            if p[0] == 'struct' and p[1] in unsure:
                print(f'{os.path.basename(fn)}: {p[1]} size {p[2]} -> 0x04 ({p[4][:70]})')
                p[2] = '0x04'
                p[4] = 'SIZE CLAMPED to vftable only (was unsure: ' + p[4] + ')'
                out.append('\t'.join(p)); continue
            if p[0] == 'field' and p[1] in unsure and int(p[2], 16) != 0:
                print(f'    drop field {p[1]} +{p[2]} {p[4]}')
                continue
            out.append(l)
        if write:
            open(fn, 'w').write('\n'.join(out) + '\n')

if __name__ == '__main__':
    main()
