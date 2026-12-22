#!/usr/bin/env python3
"""numfix.py - fix near misses that differ from the original only in NUMBERS (struct sizes, field offsets, ids).

Usage: python3 -I tools/match/numfix.py [--rounds 4] [--max 60] (--from list.txt | files...)   (SR_CL_JOBS=n compiler batches)
Reads the check.py diff, collects (ours -> original) pairs from lines that are equal apart from one number, then tries
on the source: replace that literal; add the difference (also /2, /4) to each integer literal; add padding of that size
before each struct member. Keeps the best-scoring variant and repeats. Writes the file only when its score rises.
WARNING: a higher score does not prove the new number: it once turned `i >> 3` into `i >> 96` (matched/suspect_numbers.tsv). Read each change.
Best used on twinport.py output. Re-check the results with check.py and constcheck.py.
"""
import os, re, sys, subprocess, shutil, uuid
HERE=os.path.dirname(os.path.abspath(__file__)); ROOT=os.path.dirname(os.path.dirname(HERE))
from concurrent.futures import ThreadPoolExecutor
HEX=re.compile(r'0x[0-9a-f]+|\b\d+\b')
def run(*a): return subprocess.run(['python3','-I',*a],capture_output=True,text=True,errors='replace',stdin=subprocess.DEVNULL,cwd=ROOT).stdout
def diff(f):
    t=run(os.path.join(HERE,'check.py'),f); m=re.search(r'(?:DIFF|MATCH) .*?([\d.]+)%',t); P=[]
    for l in t.split('\n'):
        if not l.startswith('  * ') or ' | ' not in l: continue
        a,b=l[4:].split(' | ',1); a,b=a.strip()[4:],b.strip()[4:]
        if ';' in a or ';' in b or re.match(r'j|call',a): continue
        if len(a)>=54: a=a[:54]
        if HEX.sub('#',a)!=HEX.sub('#',b.strip()):
            # a zero displacement is not printed: [eax] against [eax + 0x4]
            a2=re.sub(r'\[(e\w\w)\]',r'[\1 + 0x0]',a); b2=re.sub(r'\[(e\w\w)\]',r'[\1 + 0x0]',b)
            if HEX.sub('#',a2)!=HEX.sub('#',b2): continue
            a,b=a2,b2
        x,y=[int(v,0) for v in HEX.findall(a)],[int(v,0) for v in HEX.findall(b)]
        for p,q in zip(x,y):
            if p!=q and q<0x400000 and (p,q) not in P: P.append((p,q))
    return (float(m[1]) if m else 0.0),P
def variants(s,P,cap):
    V=[]; seen={s}
    def add(t):
        if t not in seen: seen.add(t); V.append(t)
    start=s.find('\n')+1
    lits=[m for m in re.finditer(r'(?<![\w.])(0x[0-9a-fA-F]+|\d+)(?![\w.])',s) if m.start()>start and '//' not in s[s.rfind('\n',0,m.start())+1:m.start()]]
    fmt=lambda o,v:(hex(v) if o.startswith('0x') else str(v))
    for p,q in P:
        hit=[m for m in lits if int(m[0],0 if m[0].startswith('0x') else 10)==p]
        for m in hit: add(s[:m.start()]+fmt(m[0],q)+s[m.end():])
        if len(hit)>1:
            t=s
            for m in reversed(hit): t=t[:m.start()]+fmt(m[0],q)+t[m.end():]
            add(t)
    for p,q in P:                                       # sizes: shifts, index scales, strides
        for m in lits:
            v=int(m[0],0 if m[0].startswith('0x') else 10)
            if p and v*q%p==0 and v*q//p>0: add(s[:m.start()]+fmt(m[0],v*q//p)+s[m.end():])
            if abs(q-p)<8: w=v<<(q-p) if q>p else v>>(p-q); w>0 and add(s[:m.start()]+fmt(m[0],w)+s[m.end():])
            if v+q-p>0: add(s[:m.start()]+fmt(m[0],v+q-p)+s[m.end():])
    for d in dict.fromkeys(q-p for p,q in P):
        for m in lits:
            v=int(m[0],0 if m[0].startswith('0x') else 10)
            for e in {d,d//4 if d%4==0 else d,d//2 if d%2==0 else d}:
                if v+e>0 and s[m.start()-1:m.start()]=='[': add(s[:m.start()]+fmt(m[0],v+e)+s[m.end():])
        if d>0:
            for i,m in enumerate(re.finditer(r'[{;]\s*(?=(?:[\w:]+[\s*&]+)+\w+(?:\[[^\]]*\])?(?:\s*,\s*\**\w+)*\s*;)',s)):
                h=s[:m.end()]; 
                if m.start()<start: continue
                k=max(h.rfind('struct '),h.rfind('class ')); 
                if k<0 or h[k:].count('{')-h[k:].count('}')!=1: continue
                add(h+f'char npad{i}[{d}]; '+s[m.end():])
            for i,m in enumerate(re.finditer(r'\n?\s*\}\s*;',s)):
                h=s[:m.start()]; k=max(h.rfind('struct '),h.rfind('class '))
                if k>=0 and h[k:].count('{')-h[k:].count('}')==1: add(h+f' char nend{i}[{d}];'+s[m.start():])
    return V[:cap]
def score(files):
    if not files: return {}
    l=os.path.join(ROOT,'matched/scratch',f'nf_{uuid.uuid4().hex[:8]}.lst'); open(l,'w').write('\n'.join(files)+'\n')
    t=run(os.path.join(HERE,'check_many.py'),'--from',l); os.remove(l); R={}
    for x in t.split('\n'):
        m=re.match(r'(MATCH|DIFF) (\S+)(.*)',x)
        if m: v=re.search(r'([\d.]+)%',m[3]); R[m[2]]=100.0 if m[1]=='MATCH' else float(v[1]) if v else 0.0
    return R
def main():
    A=sys.argv[1:]; opt=lambda k,d:int(A[A.index(k)+1]) if k in A else d; rounds,cap=opt('--rounds',4),opt('--max',60)
    F=[l.strip() for l in open(A[A.index('--from')+1]) if l.strip()] if '--from' in A else [x for x in A if x.endswith('.cpp')]
    W=os.path.join('matched/scratch','nf_'+uuid.uuid4().hex[:8]); os.makedirs(os.path.join(ROOT,W)); live=F; first={}
    for r in range(rounds):
        with ThreadPoolExecutor(5) as ex: D=dict(zip(live,ex.map(diff,live)))
        J={}
        for f in live:
            first.setdefault(f,D[f][0])
            if D[f][0]>=100 or not D[f][1]: continue
            s=open(os.path.join(ROOT,f),errors='replace').read()
            for i,t in enumerate(variants(s,D[f][1],cap)):
                p=f'{W}/r{r}_{os.path.basename(f)[:8]}_{i:03d}.cpp'; open(os.path.join(ROOT,p),'w').write(t); J[p]=f
        R=score(list(J)); B={}
        for p,v in R.items():
            f=J.get(p)
            if f and v>max(D[f][0]+.04,B.get(f,(0,))[0]): B[f]=(v,p)
        for f,(v,p) in B.items(): shutil.copy(os.path.join(ROOT,p),os.path.join(ROOT,f)); print(f'round {r+1} {f} {D[f][0]} -> {v}',flush=True)
        print(f'round {r+1}: {len(live)} files, {len(J)} variants, {len(B)} improved, {sum(v>=100 for v,_ in B.values())} now match',flush=True)
        live=[f for f,(v,_) in B.items() if v<100]
        if not live: break
    shutil.rmtree(os.path.join(ROOT,W))
main()
