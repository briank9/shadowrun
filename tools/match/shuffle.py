#!/usr/bin/env python3
"""shuffle.py - automatic search over small source rewrites for near misses (right code, other order or registers).

Usage: python3 -I tools/match/shuffle.py [--rounds 4] [--max 120] [--secs 900] (--from list.txt | files...)
       (SR_CL_JOBS=n compiler batches at once)
Every single rewrite is tried: swap operands of + * == != < > & |, regroup a + b + c, send a product through an inline helper, remove a temporary used once, swap if/else,
change the return type, swap neighbouring statements
or members declared on neighbouring lines, split `T x = e;` into declaration at the top and assignment, x += y
<-> x = x + y, int <-> unsigned, `T x = e` -> `const T& x = e`, inline <-> __forceinline, ++i <-> i++. The best one
is kept and the search repeats from there; when no single helps, random pairs/triples are tried once. A file is
written only when its score rises. A rewrite may change the meaning of a partial; a 100% match proves it right.
"""
import os, re, sys, random, shutil, subprocess, time, uuid
HERE=os.path.dirname(os.path.abspath(__file__)); ROOT=os.path.dirname(os.path.dirname(HERE))
DEEP='--deep' in sys.argv
OP=r'(?:[A-Za-z_]\w*(?:(?:\.|->)\w+|\[[^\[\]\n]{1,30}\])*(?:\(\w*\))?|\d[\w.]*)'
def sites(s):
    """-> [(start, end, new text)]"""
    st=s.find('// FUNCTION'); E=[]; code=lambda p:'//' not in s[s.rfind('\n',0,p)+1:p] and s[s.rfind('\n',0,p)+1:].lstrip()[:1]!='#' and not s[s.rfind('\n',0,p)+1:p].lstrip().startswith(('extern','struct','class','typedef','template'))
    inv={'<':'>','>':'<','<=':'>=','>=':'<='}
    for m in re.finditer(rf'(?<![\w.>\])*&])({OP}) (\*|\+|==|!=|<=|>=|<|>|&|\|) (?=({OP})(?![\w(\[.]|->))',s):
        if not code(m.start()): continue
        o=m[2]; E.append((m.start(),m.end()+len(m[3]),f'{m[3]} {inv.get(o,o)} {m[1]}'))
    for m in re.finditer(rf'({OP}(?: \* {OP})?) \+ ({OP}(?: \* {OP})?) \+ ({OP}(?: \* {OP})?)(?! \*)',s):
        if code(m.start()): a,b,c=m.groups(); E+= [(m.start(),m.end(),x) for x in (f'{a} + ({b} + {c})',f'({b} + {a}) + {c}',f'{c} + ({a} + {b})',f'{a} + {c} + {b}')]
    L=[(m.start(),m.end(),m[0]) for m in re.finditer(r'[^\n]*\n',s)]
    ind=lambda x:len(x)-len(x.lstrip()); simple=lambda x:x.strip().endswith(';') and not x.strip().startswith(('//','return','break','#','}','goto','extern','typedef','continue'))
    for (a,b,x),(c,d,y) in zip(L,L[1:]):
        if a>st and simple(x) and simple(y) and ind(x)==ind(y) and ind(x)>0: E.append((a,d,y+x))
    for (a,b,x),(c,d,y),(e,f,z) in zip(L,L[1:],L[2:]):
        if a>st and all(map(simple,(x,y,z))) and ind(x)==ind(y)==ind(z)>0: E+= [(a,f,y+z+x),(a,f,z+x+y)]
    for m in re.finditer(r'(?m)^([ \t]+)((?:unsigned |const )?[A-Za-z_][\w:]*(?: ?\*+)?) ?(\w+) = ([^;\n]+);',s):
        if m.start()<st or m[2] in('return','else','goto'): continue
        t=m[2]
        if 'const' not in t:
            h=s.rfind('\n{',0,m.start()); h=h+2 if h>=0 else s.rfind('{\n',0,m.start())+1
            if h>1: E.append((h,m.end(),f'\n{m[1]}{t} {m[3]};'+s[h:m.start()]+f'{m[1]}{m[3]} = {m[4]};'))
            E.append((m.start(),m.end(),f'{m[1]}{t} const& {m[3]} = {m[4]};'))
    for m in re.finditer(rf'({OP}) ([-+*|&])= ([^;\n]+);',s):
        if code(m.start()): E.append((m.start(),m.end(),f'{m[1]} = {m[1]} {m[2]} ({m[3]});')); m[2] in '+*|&' and E.append((m.start(),m.end(),f'{m[1]} = ({m[3]}) {m[2]} {m[1]};'))
    for m in re.finditer(rf'({OP}) = \1 ([-+*|&]) ([^;\n]+);',s): E.append((m.start(),m.end(),f'{m[1]} {m[2]}= {m[3]};'))
    for m in re.finditer(r'(?<![\w])(unsigned int|unsigned|int)(?= \w+( =|;|\[))',s):
        if m.start()>st: E.append((m.start(),m.end(),'unsigned int' if m[1]=='int' else 'int'))
    for m in re.finditer(r'(?<!_)\b(__forceinline|inline)\b',s): E.append((m.start(),m.end(),'inline' if m[1]!='inline' else '__forceinline'))
    for m in re.finditer(r'\+\+(\w+)(?=[;)])|\b(\w+)\+\+(?=[;)])',s): E.append((m.start(),m.end(),f'{m[1]}++' if m[1] else f'++{m[2]}'))
    # --deep: rewrites that need a helper or look at whole blocks
    if DEEP:
        i0=s.find('{',st)
        for m in re.finditer(rf'(?<![\w.>\])*&/])({OP}) \* ({OP})(?![\w(\[.]|->)',s):
            if m.start()>i0 and code(m.start()) and ('.' in m[0] or 'f' in m[0]):
                for h in('MulV_','MulC_'): E.append((m.start(),m.end(),f'{h}({m[1]}, {m[2]})')); E.append((m.start(),m.end(),f'{h}({m[2]}, {m[1]})'))
        for m in re.finditer(r'(?m)^[ \t]+(?:const )?[A-Za-z_][\w:]*(?: ?\*+|&)? ?(\w+) = ([^;\n]+);\n',s):
            if m.start()<i0: continue
            rest=s[m.end():]; e=re.search(r'\n\}',rest); rest=rest[:e.start()] if e else rest; u=[x for x in re.finditer(rf'\b{m[1]}\b',rest)]
            if len(u)==1: q=m.end()+u[0].start(); E.append((m.start(),q+len(m[1]),s[m.end():q]+f'({m[2]})'))
        for m in re.finditer(r'\bif \(',s):
            if m.start()<i0: continue
            def close(p,o,c):
                d=0
                for q in range(p,len(s)):
                    d+=(s[q]==o)-(s[q]==c)
                    if d==0: return q
                return -1
            q=close(m.end()-1,'(',')'); c=s[m.end():q]; r=re.match(r'\s*\{',s[q+1:]) if q>0 else None
            if not r: continue
            b=q+r.end(); e=close(b,'{','}'); g=re.match(r'\s*else\s*\{',s[e+1:]) if e>0 else None
            neg=c[1:] if re.fullmatch(r'!\w+',c) else re.sub(r' == ',' != ',c) if c.count(' == ')==1 and '&&' not in c and '||' not in c else re.sub(r' != ',' == ',c) if c.count(' != ')==1 and '&&' not in c and '||' not in c else f'!({c})'
            if g: b2=e+g.end(); e2=close(b2,'{','}'); e2>0 and E.append((m.start(),e2+1,f'if ({neg}) {s[b2:e2+1]} else {s[b:e+1]}'))
            else: E.append((b,b+1,'{ ;'))
        for m in re.finditer(r'if \(([^;{}\n]+)\)\s*(?:\{\s*)?return ([^;]+);\s*(?:\}\s*)?return ([^;]+);',s): E+= [(m.start(),m.end(),f'return ({m[1]}) ? {m[2]} : {m[3]};'),(m.start(),m.end(),f'if (!({m[1]})) return {m[3]};\n  return {m[2]};')]
        for m in re.finditer(r'return ([^;?]+) \? ([^;:]+) : ([^;]+);',s): E+= [(m.start(),m.end(),f'if ({m[1]}) return {m[2]};\n  return {m[3]};')]
        for m in re.finditer(r'(?m)^([ \t]+)(\*?[\w.>\-\[\]]+) = ([\w.>\-\[\]]+);$',s):
            if m.start()>i0: E.append((m.start(),m.end(),f'{m[1]}Set_({m[2]}, {m[3]});'))
    return [e for e in dict.fromkeys(E) if s[e[0]:e[1]]!=e[2]]
HELP={'MulV_(':'inline float MulV_(float a, float b) { return a * b; }\n','MulC_(':'inline float MulC_(const float& a, const float& b) { return a * b; }\n','Set_(':'template<class A, class B> inline void Set_(A& a, const B& b) { a = b; }\n'}
def app(s,es):
    r=app0(s,es)
    if r:
        for k,h in HELP.items():
            if k in r and h not in r: q=r.find('// FUNCTION'); r=r[:q]+h+r[q:]
    return r
def app0(s,es):
    es=sorted(es,reverse=True); last=len(s)+1
    for a,b,t in es:
        if b>last: return None
        s=s[:a]+t+s[b:]; last=a
    return s
def score(files):
    if not files: return {}
    l=os.path.join(ROOT,'matched/scratch',f'sh_{uuid.uuid4().hex[:8]}.lst'); open(l,'w').write('\n'.join(files)+'\n')
    t=subprocess.run(['python3','-I',os.path.join(HERE,'check_many.py'),'--from',l],capture_output=True,text=True,errors='replace',stdin=subprocess.DEVNULL,cwd=ROOT).stdout; os.remove(l); R={}
    for x in t.split('\n'):
        m=re.match(r'(MATCH|DIFF) (\S+)(.*)',x)
        if m: v=re.search(r'([\d.]+)%',m[3]); R[m[2]]=100.0 if m[1]=='MATCH' else float(v[1]) if v else 0.0
    return R
def main():
    A=sys.argv[1:]; opt=lambda k,d:int(A[A.index(k)+1]) if k in A else d; rounds,cap,secs=opt('--rounds',4),opt('--max',120),opt('--secs',900); t0=time.time(); R=random.Random(7)
    F=[l.strip() for l in open(A[A.index('--from')+1]) if l.strip()] if '--from' in A else [x for x in A if x.endswith('.cpp')]
    W='matched/scratch/sh_'+uuid.uuid4().hex[:8]; os.makedirs(os.path.join(ROOT,W)); cur=score(F); first=dict(cur); live=[f for f in F if 0<cur.get(f,0)<100]; tried=set()
    for r in range(rounds):
        if not live or time.time()-t0>secs: break
        J={}
        for f in live:
            s=open(os.path.join(ROOT,f),errors='replace').read(); E=sites(s)
            if f in tried: V=[app(s,R.sample(E,min(len(E),R.choice((2,2,3))))) for _ in range(cap)] if len(E)>2 else []
            else: R.shuffle(E); V=[app(s,[e]) for e in E[:cap]]
            for i,t in enumerate(dict.fromkeys(v for v in V if v and v!=s)):
                p=f'{W}/r{r}_{os.path.basename(f)[:8]}_{i:03d}.cpp'; open(os.path.join(ROOT,p),'w').write(t); J[p]=f
        S=score(list(J)); B={}
        for p,v in S.items():
            f=J.get(p)
            if f and v>max(cur[f]+.04,B.get(f,(0,))[0]): B[f]=(v,p)
        for f,(v,p) in B.items(): shutil.copy(os.path.join(ROOT,p),os.path.join(ROOT,f)); cur[f]=v
        print(f'round {r+1}: {len(live)} files, {len(J)} variants, {len(B)} improved, {sum(v>=100 for v,_ in B.values())} now match ({time.time()-t0:.0f} s)',flush=True)
        nx=[]
        for f in live:
            if f in B:
                tried.discard(f)
                if cur[f]<100: nx.append(f)
            elif f not in tried: tried.add(f); nx.append(f)
        live=nx
    for f in F:
        if cur.get(f,0)>first.get(f,0): print(f'{f} {first[f]} -> {cur[f]}',flush=True)
    shutil.rmtree(os.path.join(ROOT,W))
main()
