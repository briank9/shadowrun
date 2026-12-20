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
        if (struct.pack('<f',float(s))==struct.pack('<f',v)) if f32 else float(s)==v: break
    if 'inf' in s or 'nan' in s: return None
    return (s if re.search(r'[.e]',s) else s+'.0')+('f' if f32 else '')
def one(f):
    s=open(f,errors='replace').read()
    D=re.findall(r'(?m)^\s*extern\s+(?:"C"\s+)?(?:const\s+)?(?:float|double)\s+(?:const\s+)?(\w+)\s*;',s)
    if not D or len(re.findall(r'(?m)^\s*//\s*FUNCTION:',s))!=1: return None
    t=subprocess.run(['python3','-I',os.path.join(HERE,'check.py'),f],capture_output=True,text=True,errors='replace',stdin=subprocess.DEVNULL).stdout; A={}
    for l in t.split('\n'):
        m=re.search(r';\s+[?_]?(\w+?)(?:@@3[MN][AB])?\s*\|.*\[(?:\S+ \+ )?(0x[0-9a-f]{6,8})\]',l)
        if m and m[1] in D: A.setdefault(m[1],set()).add(int(m[2],16))
    # names with the address in them need no diff line
    for n in D:
        h=re.search(r'_0*([0-9a-f]{6})$',n)
        if h: A[n]={int(h[1],16)}
    r=s; k=0
    for n,v in A.items():
        if len(v)!=1: continue
        va=v.pop(); f32=bool(re.search(rf'float\s+(?:const\s+)?{n}\s*;',s)); sec,raw=exe_read(pe,va,4 if f32 else 8)
        if sec!='.rdata' or not raw: continue
        x=text(struct.unpack('<f' if f32 else '<d',raw)[0],f32)
        if not x: continue
        r=re.sub(rf'(?m)^\s*extern[^;\n]*\b{n}\s*;[^\n]*\n','',r); r=re.sub(rf'\b{n}\b',x if x[0]!='-' else f'({x})',r); k+=1
    if not k: return None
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
