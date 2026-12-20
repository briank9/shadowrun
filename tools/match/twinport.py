"""twinport.py PAIRS.tsv OUTDIR [minsim]: write each unfinished function as a copy of its solved twin, with addresses and class names swapped"""
import csv,os,re,struct,sys
sys.path.insert(0,'tools/match'); from pecoff import PE
d=open('bin/Shadowrun.exe','rb').read(); pe=struct.unpack_from('<I',d,0x3c)[0]; n=struct.unpack_from('<H',d,pe+6)[0]; o=struct.unpack_from('<H',d,pe+20)[0]
sec=[struct.unpack_from('<IIII',d,pe+24+o+40*i+8) for i in range(n)]; B=0x400000; TOP=B+max(s[1]+s[0] for s in sec)
def rd(va,k):
    for vs,v,rs,r in sec:
        if B+v<=va<B+v+rs: return d[va-B-v+r:va-B-v+r+k]
F={r['address'].lower():(r['name'],int(r['size'])) for r in csv.DictReader(open('src/Shadowrun_exe_functions.tsv'),delimiter='\t')}
def amap(a,b,z):
    x,y=rd(a,z),rd(b,z); m={}; i=0
    while i<z:
        if x[i]==y[i]: i+=1; continue
        hit=None
        for s in range(i,i-4,-1):
            if s<0 or s+4>z: continue
            p,q=struct.unpack_from('<I',x,s)[0],struct.unpack_from('<I',y,s)[0]
            if B+0x1000<=p<TOP and B+0x1000<=q<TOP: hit=(p,q,s); break
            if s and (x[s-1] in(0xe8,0xe9) or s>1 and x[s-2]==0x0f and 0x80<=x[s-1]<0x90):
                p2,q2=(a+s+4+p)&0xffffffff,(b+s+4+q)&0xffffffff
                if B<=p2<TOP and B<=q2<TOP: hit=(p2,q2,s); break
        if hit:
            if hit[0]!=hit[1]: m[hit[0]]=hit[1]
            i=hit[2]+4
        else: i+=1
    return m
out=sys.argv[2]; os.makedirs(out,exist_ok=True); ms=float(sys.argv[3]) if len(sys.argv)>3 else 97; k=0; N={}
for r in csv.DictReader(open(sys.argv[1]),delimiter='\t'):
    if float(r['sim1'])<ms: continue
    t,s=r['partial'],r['sister']; src=open(r['sister_file'],errors='replace').read()
    if re.search(r'__asm|_emit|naked',src): continue
    N[t]=N.get(t,-1)+1; a,b=int(s,16),int(t,16); m=amap(a,b,min(F[s][1],F[t][1])) if F[s][1]==F[t][1] else {}; m[a]=b
    L=[]
    for l in src.split('\n'):
        f=re.match(r'\s*//\s*FUNCTION:\s*(?:0x)?([0-9a-fA-F]{8})(.*)',l)
        if f: L.append(f'// FUNCTION: {t}{f[2]}' if f[1].lower()==s else '// (also in the twin: '+f[1]+')')
        elif re.match(r'\s*//\s*STATUS:',l): L.append(f'// STATUS: MATCH twin of {s}')
        else: L.append(l)
    src='\n'.join(L)
    if 'STATUS:' not in src: src=f'// STATUS: MATCH twin of {s}\n'+src
    head,body=src.split('\n',1)
    pat=re.compile('|'.join(sorted((f'{x:08x}|{x:07x}|{x:06x}' if x<0x1000000 else f'{x:08x}|{x:07x}' for x in m),key=len,reverse=True)),re.I)
    body=re.sub(r'(?<![0-9a-fA-F])0*[0-9a-fA-F]{6,8}(?![0-9a-fA-F])',lambda g:(lambda v:(f'{m[v]:0{len(g[0])}x}' if v in m else g[0]))(int(g[0],16)),body)
    plain=head+'\n'+body; ren=body
    sn,tn=F[s][0].split('::'),F[t][0].split('::')
    if len(sn)==len(tn):
        for x,y in zip(sn,tn):
            if x!=y and re.fullmatch(r'[A-Za-z_]\w{3,}',x) and re.fullmatch(r'[A-Za-z_]\w+',y) and not re.search(r'\b'+y+r'\b',ren): ren=re.sub(r'\b'+x+r'\b',y,ren)
    open(f'{out}/{t}_{chr(97+2*N[t])}.cpp','w').write(head+'\n'+ren)
    if ren!=body: open(f'{out}/{t}_{chr(98+2*N[t])}.cpp','w').write(plain)
    k+=1
print('ported',k)
