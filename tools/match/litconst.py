#!/usr/bin/env python3
"""litconst.py OUTDIR [files...] - replace named float/double externs by the literal value the exe holds at that address.

cl may move the load of a literal across stores (nothing can alias it) but not the load of an extern variable, so a
named constant gives the wrong instruction order. The address comes from check.py's side-by-side diff; only values in
the read-only data section are used. Writes <addr>_l.cpp (all replaced); score with check_many.py. Without files:
every unfinished function. Nothing under matched/ is changed."""
import os, re, struct, subprocess, sys
from concurrent.futures import ThreadPoolExecutor
HERE=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,HERE)
from pecoff import PE
from constcheck import exe_read
pe=PE('bin/Shadowrun.exe'); out=sys.argv[1]; os.makedirs(out,exist_ok=True)
def text(v,f32):
    for n in range(1,18):
        s=f'{v:.{n}g}'
        try:
            if (struct.pack('<f',float(s))==struct.pack('<f',v)) if f32 else float(s)==v: break
        except OverflowError: pass
    if 'inf' in s or 'nan' in s: return None
    return (s if re.search(r'[.e]',s) else s+'.0')+('f' if f32 else '')
DECL=re.compile(r'(?m)^[ \t]*extern\s+(?:"C"\s+)?(?:const\s+)?(float|double)\s+(?:const\s+)?(\w+(?:\s*,\s*\w+)*)\s*;[^\n]*\n')
def one(f):
    s=open(f,errors='replace').read()
    D={n.strip():m[1]=='float' for m in DECL.finditer(s) for n in m[2].split(',')}
    if not D or len(re.findall(r'(?m)^\s*//\s*FUNCTION:',s))!=1: return None
    t=subprocess.run(['python3','-I',os.path.join(HERE,'check.py'),f],capture_output=True,text=True,errors='replace',stdin=subprocess.DEVNULL).stdout
    votes={}; mine=[]; orig=[]
    for l in t.split('\n'):
        if ' | ' not in l: continue
        L,R=l.split(' | ',1); m=re.search(r';\s+[?_]?(\w+?)(?:@@3[MN][AB])?\s*$',L); o=re.search(r'\[(?:\S+ \+ )?(0x[0-9a-f]{6,8})\]',R)
        va=int(o[1],16) if o and re.search(r'\b(f\w+|\w+s[sd]|\w+p[sd])\b',R) and exe_read(pe,int(o[1],16),4)[0]=='.rdata' else None
        if m and m[1] in D:
            if m[1] not in mine: mine.append(m[1])
            if va: votes.setdefault(m[1],[]).append(va)
        if va and va not in orig: orig.append(va)
    A={}
    for n,v in votes.items():
        c=max(set(v),key=v.count)
        if v.count(c)*2>len(v): A[n]=c
    if len(mine)==len(orig):                                  # same number of constants: pair them in order
        for n,v in zip(mine,orig): A.setdefault(n,v)
    else:                                                     # one left on each side
        ln=[n for n in mine if n not in A]; lo=[v for v in orig if v not in A.values()]
        if len(ln)==len(lo)==1: A[ln[0]]=lo[0]
    for n in D:
        h=re.search(r'_0*([0-9a-f]{6})$',n)
        if h and exe_read(pe,int(h[1],16),4)[0]=='.rdata': A[n]=int(h[1],16)
    T={}
    for n,va in A.items():
        sec,raw=exe_read(pe,va,4 if D[n] else 8)
        if sec!='.rdata' or not raw: continue
        x=text(struct.unpack('<f' if D[n] else '<d',raw)[0],D[n])
        if x and not re.search(rf'&\s*{n}\b',s): T[n]=x if x[0]!='-' else f'({x})'
    if not T: return None
    def decl(m):
        keep=[n.strip() for n in m[2].split(',') if n.strip() not in T]
        return f'extern const {m[1]} {", ".join(keep)};\n' if keep else ''
    r=DECL.sub(decl,s)
    for n,x in T.items(): r=re.sub(rf'\b{n}\b',x,r)
    a=re.search(r'FUNCTION:\s*(?:0x)?([0-9a-fA-F]{8})',s)[1].lower(); p=f'{out}/{a}_l.cpp'; open(p,'w').write(r); return p
F=sys.argv[2:]
if not F:
    b={}
    for l in open('matched/status.tsv'):
        c=l.split('\t')
        if len(c)>5 and re.fullmatch(r'[\d.]+',c[4]) and float(c[4])>=b.get(c[2],(-1,))[0]: b[c[2]]=(float(c[4]),c[0])
    F=[f for v,f in b.values() if 5<=v<100 and os.path.exists(f)]
with ThreadPoolExecutor(5) as ex: R=[p for p in ex.map(one,F) if p]
print(len(R),'files with named constants rewritten')
