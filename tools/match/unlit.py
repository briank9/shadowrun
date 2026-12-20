#!/usr/bin/env python3
"""unlit.py OUTDIR - for every unfinished function, write versions with
  _g  hard-coded addresses (0x00401000..0x01ffffff) replaced by named externs (extern char g_<addr>[];): check.py does
      not count a plain number where the original has an address the linker filled in
  _v/_i  the function's return type changed void <-> int (decides eax or edx for tail jumps through a vtable)
  _n* dummy virtual functions added in front of each class's virtuals (1-3 slots)
Score the folder with check_many.py; nothing under matched/ is changed."""
import os, re, sys
out=sys.argv[1]; os.makedirs(out,exist_ok=True); b={}; n=0
for l in open('matched/status.tsv'):
    c=l.split('\t')
    if len(c)>5 and re.fullmatch(r'[\d.]+',c[4]) and float(c[4])>=b.get(c[2],(-1,))[0]: b[c[2]]=(float(c[4]),c[0])
def unlit(s):
    st=s.find('\n')+1; D=set()
    def r(m):
        line=s[s.rfind('\n',0,m.start())+1:m.start()]
        v=int(m[1],16)
        if m.start()<st or '//' in line or not 0x401000<=v<0x2000000: return m[0]
        D.add(v); pre=s[:m.start()].rstrip()
        cast=re.search(r'\(\s*[\w: ]+[\w*& ]*\*\s*\)$|\(\s*\w+\s*\)$',pre)
        return f'g_{v:08x}' if cast else f'((int)g_{v:08x})'
    t=re.sub(r'(?<![\w])(0x[0-9a-fA-F]{6,8})[uUlL]*(?!\w)',r,s)
    if not D: return None
    m=re.search(r'(?m)^(?!//|#|\s*$)',t[st:]); c=st+(m.start() if m else 0)
    return t[:c]+''.join(f'extern char g_{v:08x}[];\n' for v in sorted(D) if f'extern char g_{v:08x}[]' not in t)+t[c:]
def ret(s):
    i=s.find('// FUNCTION'); j=s.find('{',i); k=s.find('\n',i); h=s[k:j]; m=re.match(r'(\s*(?://[^\n]*\n\s*)*)(void|int|unsigned int|unsigned|bool)\s+((?:__\w+\s+)?)([\w:]+)\s*\(',h)
    if not m: return None
    new='int' if m[2]=='void' else 'void'; nm=m[4].split('::')[-1]
    t=s[:k]+h[:m.start(2)]+new+h[m.end(2):]
    body=s[j:]
    body=re.sub(r'\breturn ([^;]+\));',r'\1; return;',body) if new=='void' else re.sub(r'([\w>.()-]+\([^;{}]*\));\s*\}\s*$',r'return \1; }',body)
    if '::' in m[4]: t=re.sub(rf'\b{m[2]}(\s+(?:__\w+\s+)?{nm}\s*\([^;{{]*\)\s*(?:const)?\s*;)',rf'{new}\1',t)
    r=t+body
    if new=='int': r=re.sub(r'virtual void (?=\w+\()','virtual int ',r)
    else: r=re.sub(r'virtual int (?=\w+\()','virtual void ',r)
    return r
for a,(v,f) in b.items():
    if not(20<=v<100) or not os.path.exists(f): continue
    s=open(f,errors='replace').read()
    if len(re.findall(r'(?m)^\s*//\s*FUNCTION:',s))!=1: continue
    V={'g':unlit(s)}
    if v>=70: V['i']=ret(s)
    if v>=80 and 'virtual' in s:
        for i,m in enumerate(re.finditer(r'(?:struct|class) \w+[^{};]*\{[^{}]*?(?=virtual )',s)):
            for k in (1,2,3): V[f'n{i}{k}']=s[:m.end()]+''.join(f'virtual void nv{i}{x}(); ' for x in range(k))+s[m.end():]
            if i>3: break
    for k,t in V.items():
        if t and t!=s:
            open(f'{out}/{a}_{k}.cpp','w').write(t); n+=1
            if k!='g':
                u=unlit(t)
                if u: open(f'{out}/{a}_{k}g.cpp','w').write(u); n+=1
print(n,'versions')
