#!/usr/bin/env python3
"""constfix.py - repair the wrong constants and strings that constcheck.py reports, with the values from the exe.

Usage: python3 -I tools/match/constfix.py matched/scratch/constcheck_report.tsv [--jobs 5]
For each reported line it tries the original value at every place where our value is written (one place, then all).
A text that sits in zero-filled/writable data is not a literal: it becomes an extern buffer named after its address.
A variant is kept only if the file still byte-matches AND constcheck reports fewer wrong constants.
Prints what it changed; files it could not repair are listed at the end.
"""
import csv, os, re, shutil, struct, subprocess, sys, uuid
from concurrent.futures import ThreadPoolExecutor
HERE=os.path.dirname(os.path.abspath(__file__)); ROOT=os.path.dirname(os.path.dirname(HERE))
def run(t,*a): return subprocess.run(['python3','-I',os.path.join(HERE,t),*a],capture_output=True,text=True,errors='replace',stdin=subprocess.DEVNULL,cwd=ROOT).stdout
PAT=re.compile(r'(?m)^CONST ([0-9a-f]{8}) \+(\S+) (\S+)\s+(\S+): ours (.*?)  original (.*?)(?: @([0-9a-f]+))?$')
def bad(f): t=run('constcheck.py',f); return [m.groups() for m in PAT.finditer(t)],('constants OK' in t or 'CONST ' in t)
def value(tok):
    try: return float(tok.rstrip('fFlL'))
    except ValueError: return None
def bits(txt): m=re.search(r'\(([0-9a-f]{8,16})\)',txt); return m[1] if m else None
def lit(txt,kind):
    b=bits(txt)
    if kind=='float':
        v=struct.unpack('>f',bytes.fromhex(b))[0]
        for n in range(6,10):
            s=f'{v:.{n}g}'
            if struct.pack('>f',float(s))==bytes.fromhex(b): break
        return (s if re.search(r'[.e]',s) else s+'.0')+'f' if 'inf' not in s and 'nan' not in s else None
    v=struct.unpack('>d',bytes.fromhex(b))[0]; s=repr(v)
    if 'inf' in s or 'nan' in s: return None
    f=struct.unpack('>f',struct.pack('>f',v))[0] if abs(v)<3e38 else None
    if f==v:
        for n in range(6,10):
            q=f'{f:.{n}g}'
            if struct.unpack('>f',struct.pack('>f',float(q)))[0]==f: break
        if len(q)<len(s): s=f'(double){q if re.search(r"[.e]",q) else q+".0"}f'
    return s
def variants(s,b):
    _,off,kind,sym,o,g,va=b; V=[]; st=s.find('\n')+1
    if kind in('float','double'):
        if not bits(o) or not bits(g): return []
        new=lit(g,kind); ob=bits(o); H=[]; gl=f'g_{kind}_{va}'; ext=f'extern const {kind} {gl};   // {g}\n'
        if not new: return []
        for m in re.finditer(r'(?<![\w.])(\d+\.?\d*(?:[eE][-+]?\d+)?|\.\d+)[fF]?(?![\w.])',s):
            if m.start()<st or '//' in s[s.rfind('\n',0,m.start())+1:m.start()]: continue
            v=value(m[0])
            if v is None: continue
            same=[]
            try:
                w=struct.unpack('>f',struct.pack('>f',v))[0]; same=[struct.pack('>f',v).hex(),struct.pack('>d',w).hex(),struct.pack('>d',v).hex()]; n=struct.pack('>f',-v).hex()
            except OverflowError: n=''
            if ob in same: H.append(m)
        neg=[m for m in H]
        for m in re.finditer(r'-(\d+\.?\d*(?:[eE][-+]?\d+)?|\.\d+)[fF]?(?![\w.])',s):      # a negative literal
            v=value(m[0])
            if v is not None and m.start()>=st and ob in (struct.pack('>f',v).hex(),struct.pack('>d',v).hex(),struct.pack('>d',struct.unpack('>f',struct.pack('>f',v))[0]).hex()): H.append(m)
        V=[s[:m.start()]+new+s[m.end():] for m in H]
        if len(H)>1:
            t=s
            for m in reversed(H): t=t[:m.start()]+new+t[m.end():]
            V.append(t)
        # the compiler never loads some values (0.0f) from memory for a literal: the original reads a named constant
        if va:
            m=re.search(r'(?m)^(?!//|#|\s*$)',s[st:]); c=st+(m.start() if m else 0)
            put=lambda t:t if ext in t else t[:c]+ext+t[c:]
            if len(H)>1:
                t=s
                for m in sorted(H,key=lambda m:-m.start()): t=t[:m.start()]+gl+t[m.end():]
                V.insert(0,put(t))
                # all uses on one line, loaded once
                for q in {s.rfind('\n',0,m.start())+1 for m in H}:
                    e=s.find('\n',q); ln=s[q:e]; k=re.search(r'\{ *(?=static )|^\s*(?=static )',ln)
                    if k:
                        l2=ln
                        for m in sorted((m for m in H if q<=m.start()<e),key=lambda m:-m.start()): l2=l2[:m.start()-q]+'zc'+l2[m.end()-q:]
                        V.insert(0,put(s[:q]+l2[:k.end()]+f'const {kind} zc = {gl}; '+l2[k.end():]+s[e:]))
            V+=[put(s[:m.start()]+gl+s[m.end():]) for m in H]
        return V
    if kind in('string','wstring') and o[:1] in'\'"' and g[:1] in'\'"':
        L='L' if kind=='wstring' else ''; a,q=o[1:-1],g[1:-1]; old=L+'"'+a+'"'; H=[m.start() for m in re.finditer(re.escape(old),s) if m.start()>=st and (L or s[m.start()-1]!='L')]
        if not H: return []
        rep=[]
        if q and all(31<ord(c)<127 for c in q) and '"' not in q and '\\' not in q and len(q)<200: rep=[(L+'"'+q+'"','')]
        elif not q and va and int(va,16)>=0x1100000: t='wchar_t' if L else 'char'; rep=[(f'g_text_{va}',f'extern {t} g_text_{va}[];\n')]
        elif not q: rep=[(L+'""','')]
        elif L and all(ord(c)<0x7f7f for c in q):
            n=q.encode('utf-16le','ignore').split(b'\0')[0]
            if n and all(31<c<127 for c in n): rep=[('(const wchar_t*)"'+n.decode()+'"',''),('(wchar_t*)"'+n.decode()+'"','')]
        for new,ext in rep:
            # declarations go before the first line of code
            m=re.search(r'(?m)^(?!//|#|\s*$)',s[st:]); c=st+(m.start() if m else 0)
            put=lambda t:(t if ext in t else t[:c]+ext+t[c:]) if ext else t
            for h in H: V.append(put(s[:h]+new+s[h+len(old):]))
            if len(H)>1: V.append(put(s.replace(old,new)))
    return V
def fix(f):
    p=os.path.join(ROOT,f); s=s0=open(p,errors='replace').read(); B,ok=bad(f); n0=len(B); w=os.path.join('matched/scratch',f'cf_{uuid.uuid4().hex[:8]}_{os.path.basename(f)[:8]}.cpp'); W=os.path.join(ROOT,w)
    if re.search(r'__asm|_emit',s): return f,n0,n0
    try:
        for _ in range(8):
            done=True
            for b in B:
                for t in variants(s,b)[:20]:
                    open(W,'w').write(t); N,ok=bad(w)
                    if ok and len(N)<len(B) and run('check.py',w,'-q').lstrip().startswith('MATCH'): s,B,done=t,N,False; break
                if not done: break
            if done or not B: break
        if s!=s0: open(p,'w').write(s)
    finally:
        if os.path.exists(W): os.remove(W)
    return f,n0,len(B)
def main():
    a=sys.argv[1:]; j=int(a[a.index('--jobs')+1]) if '--jobs' in a else 5
    F=sorted({r[0] for r in list(csv.reader(open(a[0]),delimiter='\t'))[1:] if r})
    F=[x if x.startswith('matched/') else 'matched/'+x for x in F]; left=[]; tot=fx=0
    with ThreadPoolExecutor(j) as ex:
        for f,x,y in ex.map(fix,F):
            tot+=x; fx+=x-y
            if x!=y: print(f'fixed {x-y} of {x}: {f}',flush=True)
            if y: left.append(f'{f} ({y})')
    print(f'{fx} of {tot} wrong constants fixed in {len(F)} files'); print('not repaired:'); print('\n'.join('  '+x for x in left))
main()
