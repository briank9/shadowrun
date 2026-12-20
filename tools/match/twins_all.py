#!/usr/bin/env python3
"""twins_all.py OUT.tsv [minsim] [k] - similar.py --batch for EVERY unfinished function: also those without a file, and
the Havok ranges that similar.py skips. Up to k solved relatives each (default 3). Feed the result to twinport.py."""
import os, sys
HERE=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,HERE)
import similar as S
from progress import in_scope
S.HAVOK=[]; S.CACHE=S.CACHE.replace('similar_cache','similar_cache_all')
out,ms,k=sys.argv[1],float(sys.argv[2]) if len(sys.argv)>2 else 45,int(sys.argv[3]) if len(sys.argv)>3 else 3
c=S.build(); ix=S.Index(c,4); st=S.load_status(); ok={v for v,(s,_) in st.items() if s>=100 and v in ix.grams}; R=[]; n=0
for va,(size,name) in ix.funcs.items():
    if va not in ix.grams or st.get(va,(0,))[0]>=100 or not in_scope(name): continue
    n+=1
    for s1,s2,b,_ in sorted(ix.ranked(va,allow=ok,ncand=14),reverse=True)[:k]:
        if s1>=ms: R.append((va,st.get(va,(0,''))[0],b,s1,s2,ix.funcs[b][0]/size,st.get(va,(0,''))[1],st[b][1]))
R.sort(key=lambda r:-r[3])
with open(out,'w') as f:
    f.write('partial\tscore\tsister\tsim1\tsim2\tsize_ratio\tpartial_file\tsister_file\n')
    for r in R: f.write(f'{r[0]:08x}\t{r[1]:.1f}\t{r[2]:08x}\t{r[3]:.1f}\t{r[4]:.1f}\t{r[5]:.2f}\t{r[6]}\t{r[7]}\n')
print(n,'unfinished functions,',len({r[0] for r in R}),'with a relative,',len(R),'pairs')
