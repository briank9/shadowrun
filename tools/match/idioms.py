#!/usr/bin/env python3
"""idioms.py OUTDIR [--lo 30] [--kind flags,code] - try known flag sets and code idioms on every unfinished function.

Copies of files that score better than the original go to OUTDIR/<addr>.cpp (nothing under matched/ is changed).
(SR_CL_JOBS=n compiler batches at once)"""
import os, re, sys, uuid, shutil, subprocess
HERE=os.path.dirname(os.path.abspath(__file__)); ROOT=os.path.dirname(os.path.dirname(HERE)); os.chdir(ROOT)
FL=['/O2 /Gy /MD','/O2 /Gy /EHsc /MD','/O2 /Gy /EHsc /arch:SSE2 /MD','/O2 /Gy /GS- /EHsc /arch:SSE2 /MD','/O2 /Gy /EHsc /arch:SSE2 /fp:fast /MD','/O1 /Gy /MD','/O1 /Gy /EHsc /arch:SSE2 /MD',
    '/O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT','/O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT','/O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /fp:fast','/O2 /Gy /EHa /arch:SSE2 /MD','/O2 /Ob1 /Gy /EHsc /arch:SSE2 /MD','/Ox /Gy /EHsc /arch:SSE2 /MD','/O1 /Oy- /Gy','/O1 /Gy /Gz','/O2 /Gy /GS- /arch:SSE','/Od /Gy','/O2 /Gy /GS-','/O1 /Gy /GS-','/O1 /Oy- /GS- /Gy']
WF=['/O2 /Gy','/O2 /Gy /GX','/O2 /Gy /EHsc','/O1 /Gy','/O2 /Gy /GS','/O2 /Gy /arch:SSE','/O2 /Gy /GX /arch:SSE','/O2 /Gy /G6','/O2 /Gy /G7','/O2 /Ob2 /Gy','/O2 /Ob1 /Gy','/Ox /Gy','/O2 /Oy- /Gy','/O2 /Gy /QIfist']
def flags(s):
    for f in (WF if '--wwise' in sys.argv else FL):
        yield re.sub(r'(?m)^// FLAGS:.*$','// FLAGS: '+f,s,count=1) if '// FLAGS:' in s else s.replace('\n',f'\n// FLAGS: {f}\n',1)
def code(s):
    inc=r'InterlockedIncrement\(((?:[^()]|\([^()]*\))+)\);'
    use=lambda m:'__stdcall' not in s[s.rfind('\n',0,m.start())+1:m.start()]
    for t in('long*','long volatile*'):
        yield re.sub(inc,lambda m:f'{{ {t} r_ = ({t})({m[1]}); InterlockedIncrement(r_); }}' if use(m) else m[0],s)
    yield re.sub(r'if \((\w+)\) InterlockedIncrement',r'if (\1 != 0) InterlockedIncrement',s)
    yield re.sub(r'InterlockedDecrement\(((?:[^()]|\([^()]*\))+)\) == 0',r'!InterlockedDecrement(\1)',s)
    yield re.sub(r'(?m)^(\s*)if \((.+ \|\| .+)\) (\{?.*)$',r'\1bool b_ = \2; if (b_) \3',s,count=1)
    yield re.sub(r'(?m)^(\s*)if \((.+ && .+)\) (\{?.*)$',r'\1bool b_ = \2; if (b_) \3',s,count=1)
    # constructors: initialiser list <-> body
    yield re.sub(r'\) : ((?:\w+\([^()]*\)(?:, )?)+) \{ ?\}',lambda m:') { '+' '.join(f'{a} = {b};' for a,b in re.findall(r'(\w+)\(([^()]*)\)',m[1]))+' }',s)
    yield re.sub(r'\) \{ ((?:\w+ = \w+; ?)+)\}',lambda m:') : '+', '.join(f'{a}({b})' for a,b in re.findall(r'(\w+) = (\w+);',m[1]))+' {}' if len(set(re.findall(r'(\w+) = ',m[1])))==m[1].count('=') else m[0],s)
    yield re.sub(r'\bfor \((int|unsigned) (\w+) = 0; \2 < ([^;]+); (?:\+\+\2|\2\+\+)\)',r'for (\1 \2 = 0; \2 != \3; ++\2)',s)
    yield re.sub(r'\bbool\b','char',s); yield re.sub(r'\bchar (?=\w+\()','bool ',s)
    yield re.sub(r'\binline\b|\b__forceinline\b','__declspec(noinline)',s)
    yield re.sub(r'\bconst float (\w+) =',r'float \1 =',s); yield re.sub(r'(?m)^(\s+)float (\w+) = ',r'\1double \2 = ',s)
    yield re.sub(r'(?m)^(\s+)(\w[\w ]*[*\w]) (\w+) = ',lambda m:m[0] if m[2].split()[0] in('return','const','static','else') else f'{m[1]}const {m[2]} {m[3]} = ',s)
def main():
    out=sys.argv[1]; A=sys.argv; opt=lambda k,d:A[A.index(k)+1] if k in A else d; lo=float(opt('--lo','30')); kinds=opt('--kind','flags,code').split(','); os.makedirs(out,exist_ok=True)
    b={}
    for l in open('matched/status.tsv'):
        c=l.split('\t')
        if len(c)>5 and re.fullmatch(r'[\d.]+',c[4]) and float(c[4])>=b.get(c[2],(-1,))[0]: b[c[2]]=(float(c[4]),c[0])
    U=sorted((a,v,f) for a,(v,f) in b.items() if lo<=v<100 and os.path.exists(f)); W='matched/scratch/id_'+uuid.uuid4().hex[:8]; best={}; n=0
    for i in range(0,len(U),100):
        os.makedirs(W); L=[]
        for a,v,f in U[i:i+100]:
            s=open(f,errors='replace').read()
            if len(re.findall(r'(?m)^\s*//\s*FUNCTION:',s))!=1 or ('1310' in s[:400])!=('--wwise' in sys.argv) or re.search(r'COMPILER: *RTM',s): continue
            seen={s}
            for k in kinds:
                for j,t in enumerate({'flags':flags,'code':code}[k](s)):
                    if t in seen: continue
                    seen.add(t); p=f'{W}/{a}_{k}{j}.cpp'; open(p,'w').write(t); L.append(p)
        if L:
            open(W+'/l.lst','w').write('\n'.join(L)+'\n'); n+=len(L)
            t=subprocess.run(['python3','-I',os.path.join(HERE,'check_many.py'),'--from',W+'/l.lst'],capture_output=True,text=True,errors='replace',stdin=subprocess.DEVNULL).stdout
            for x in t.split('\n'):
                m=re.match(r'(MATCH|DIFF) (\S+)(.*)',x)
                if not m: continue
                v=re.search(r'([\d.]+)%',m[3]); v=100.0 if m[1]=='MATCH' else float(v[1]) if v else 0; a=os.path.basename(m[2])[:8]
                if v>max(b[a][0]+.05,best.get(a,(0,))[0]): best[a]=(v,os.path.basename(m[2])[9:-4],b[a][0]); shutil.copy(m[2],f'{out}/{a}.cpp')
        shutil.rmtree(W); print(f'{min(i+100,len(U))}/{len(U)} functions, {n} variants, {len(best)} better, {sum(v[0]>=100 for v in best.values())} match',flush=True)
    import collections; print(collections.Counter(v[1] for v in best.values()).most_common())
    for a,v in sorted(best.items(),key=lambda x:-x[1][0])[:60]: print(a,v)
main()
