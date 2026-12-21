#!/usr/bin/env python3
"""insndiff.py - instruction-aligned diff of a check.py listing: shows only the places where OUR code and the ORIGINAL
really differ, with stack offsets, addresses and call/jump targets masked. For big functions the byte score can hide a
high instruction match (00502230: 31.6% bytes = 88% instructions): start there and fix the few real divergences one by one.

Usage: python3 -I tools/match/check.py matched/<file>.cpp > out.txt
       python3 -I tools/match/insndiff.py out.txt [-s keep esp offsets] [-a also print the equal rows]
(written by a Fable agent on 00502230, 2026-12-22)
"""
import re, sys, difflib
keep='-s' in sys.argv
def norm(s):
    s=re.sub(r'^\s*[0-9a-f]+ ','',s.strip())
    s=re.sub(r'\s*;.*','',s)
    s=re.sub(r'<.*','',s)
    if not keep: s=re.sub(r'esp \+ 0x[0-9a-f]+','esp + N',s)
    s=re.sub(r'\b(j\w+|call) 0x[0-9a-f]+',r'\1 T',s)
    s=re.sub(r'0x[0-9a-f]{5,}','A',s)
    s=re.sub(r'\[0x0\]','[A]',s)
    s=re.sub(r'(8\*e\w\w)\]',r'\1 + A]',s)
    s=re.sub(r'push 0x0$','push A',s)
    return s.strip()
A=[];B=[];RA=[];RB=[]
for l in open(sys.argv[1]):
    if ' | ' not in l or 'ORIGINAL' in l: continue
    a,b=l.rstrip('\n')[3:].split(' | ',1)
    if a.strip(): A.append(norm(a)); RA.append(a.strip()[:60])
    if b.strip(): B.append(norm(b)); RB.append(b.strip()[:60])
sm=difflib.SequenceMatcher(None,A,B,autojunk=False)
nd=0
for tag,i1,i2,j1,j2 in sm.get_opcodes():
    if tag=='equal':
        if '-a' in sys.argv:
            for k in range(i2-i1): print('    %-60s | %s'%(RA[i1+k],RB[j1+k]))
        continue
    nd+=max(i2-i1,j2-j1)
    print('---- ours %d..%d orig %d..%d  (ctx: %s)'%(i1,i2,j1,j2,RB[j1-1] if j1 else ''))
    for k in range(max(i2-i1,j2-j1)):
        a=RA[i1+k] if i1+k<i2 else ''
        b=RB[j1+k] if j1+k<j2 else ''
        print(' X  %-60s | %s'%(a,b))
print('insns ours',len(A),'orig',len(B),'ratio %.4f'%sm.ratio(),'diff rows',nd)
