"""orddiff.py OBJDIR STATUS UNITREGEX [states]: strings and calls that our code and the image both have, but in another order"""
import sys,os,re,struct
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
if len(sys.argv)<4: sys.exit(__doc__)
import semdiff
from semdiff import *
def one(t):
    path,va,unit,st,size,sym=t
    if not os.path.exists(path): return None
    BM=semdiff.BM; EXE=semdiff.EXE
    o=BM.Obj(path); si=o.by_name.get(sym)
    if si is None or o.syms[si][2]<=0: return None
    data,fields=o.function(si)[:2]; x=EXE.read(va,size)
    ours=[]
    for off,ln,name,ty,inner,tsi in sorted(fields,key=lambda f:f[0]):
        if inner or not BM.REL_REL32<=ty<=BM.REL_REL32+5 or off<1: continue
        if name.startswith(("??_C@","$SG")):
            if o.defined(tsi):
                l=bytes(BM.obj_literal(o,tsi,struct.unpack_from("<i",data,off)[0]))
                if len(l)>3: ours.append((l,None,name[:60]))
            continue
        if data[off-1] in (0xE8,):
            w=BM.SYMBOLS.get(name)
            if w is None: continue
            ours.append((None,frozenset(thunk(z) for z in ({w} if isinstance(w,int) else set(w))),name[:60]))
    img=[]
    for i in semdiff.M.disasm(x,va):
        if i.mnemonic=='call' and i.operands[0].type==x86.X86_OP_IMM: img.append(('c',thunk(i.operands[0].imm)))
        elif i.mnemonic=='lea' and i.operands[1].mem.base==x86.X86_REG_RIP: img.append(('l',i.address+i.size+i.operands[1].mem.disp))
    def eq(a,b):
        if a[0] is not None: return b[0]=='l' and EXE.read(b[1],len(a[0]))==a[0]
        return b[0]=='c' and b[1] in a[1]
    n,m=len(ours),len(img)
    if n*m>400000: return None
    E=[[eq(a,b) for b in img] for a in ours]
    ours_=[i for i in range(n) if any(E[i])]; img_=[j for j in range(m) if any(E[i][j] for i in range(n))]
    n,m=len(ours_),len(img_)
    D=[[0]*(m+1) for _ in range(n+1)]
    for i in range(n-1,-1,-1):
        for j in range(m-1,-1,-1):
            D[i][j]=D[i+1][j+1]+1 if E[ours_[i]][img_[j]] else max(D[i+1][j],D[i][j+1])
    i=j=0; A=[];Bb=[]
    while i<n and j<m:
        if E[ours_[i]][img_[j]] and D[i][j]==D[i+1][j+1]+1: i+=1;j+=1
        elif D[i+1][j]>=D[i][j+1]: A.append((i,ours_[i])); i+=1
        else: Bb.append((j,img_[j])); j+=1
    A+=[(k,ours_[k]) for k in range(i,n)]; Bb+=[(k,img_[k]) for k in range(j,m)]
    mv=[]
    used=set()
    for k,a in A:
        for kb,b in Bb:
            if b not in used and E[a][b]:
                used.add(b); mv.append('%s: ours at %d/%d, image %d/%d'%(ascii(ours[a][0].replace(b'\0',b'').decode('latin1'))[:50] if ours[a][0] else ours[a][2],k,n,kb,m)); break
    return (va,unit,st,size,sym,mv) if mv else None
if __name__=="__main__":
    R=re.compile(rx); ts=[]
    for l in open(status):
        if l[0]=='#': continue
        va,u,st,sz,sy=l.rstrip('\n').split('\t')
        if st in states and R.search(u): ts.append((os.path.join(objd,u[:-4].replace('/','~')+'.obj'),int(va,16),u,st,int(sz),sy))
    ts.sort(key=lambda t:(t[2],t[1])); n=0
    with cf.ProcessPoolExecutor(6,initializer=init) as p:
        for r in p.map(one,ts,chunksize=4):
            if r:
                n+=1; print('== %x %s %d %s  %s'%(r[0],r[2],r[3],r[1].split('/')[-1],r[4][:80])); [print('    '+z) for z in r[5][:8]]
    print(len(ts),'functions,',n,'with another order')
