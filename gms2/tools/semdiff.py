"""semdiff.py OBJDIR STATUS UNITREGEX [states]: calls, data, literals, field offsets and constants that only our code or only
the image has, for the open functions (near,miss) of the units. The order plays no part, so register and scheduling
differences stay out. "--" lines are functions without a difference."""
import sys,os,re,struct,collections
if __name__=='__main__' and len(sys.argv)<4: sys.exit(__doc__)
objd,status,rx=os.path.abspath(sys.argv[1]),os.path.abspath(sys.argv[2]),sys.argv[3]
T=os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0,T); os.chdir(T)
import concurrent.futures as cf
import gpaths as gp, gmatch as gm
import capstone
from capstone import x86
states=set((sys.argv[4] if len(sys.argv)>4 else 'near,miss').split(','))
C=collections.Counter
def init():
    global BM,EXE,M,NAME
    from objnames import BM
    BM.load_symbols(gm.SYMS); EXE=BM.Exe(gp.GEXE); BM.CUR_EXE=EXE
    M=capstone.Cs(3,8); M.detail=True
    NAME={}
    for k,v in BM.SYMBOLS.items():
        for a in ({v} if isinstance(v,int) else v): NAME.setdefault(a,k)
def thunk(va):
    for _ in range(3):
        b=EXE.read(va,5)
        if not b or b[0]!=0xE9: break
        va+=5+struct.unpack("<i",b[1:])[0]
    return va
SP=(x86.X86_REG_RSP,x86.X86_REG_RBP)
def walk(code,base,rel):
    f,im=C(),C(); 
    for i in M.disasm(code,base):
        if i.mnemonic[0]=='j' or i.mnemonic=='call' and i.operands and i.operands[0].type==x86.X86_OP_IMM: continue
        if i.mnemonic in('nop','int3'): continue
        spw=i.mnemonic in('sub','add') and i.operands[0].type==x86.X86_OP_REG and i.operands[0].reg==x86.X86_REG_RSP
        for o in i.operands:
            if o.type==x86.X86_OP_MEM:
                if o.mem.base==x86.X86_REG_RIP: continue
                if o.mem.base in SP or o.mem.base==0: continue
                if o.mem.disp or i.mnemonic!='lea': f[o.mem.disp]+=1
            elif o.type==x86.X86_OP_IMM and not spw: im[o.imm&0xffffffff]+=1
    return f,im
def rips(code,base):
    r=[];c=[]
    for i in M.disasm(code,base):
        if i.mnemonic in('call','jmp') and i.operands and i.operands[0].type==x86.X86_OP_IMM: c.append(i.operands[0].imm)
        for o in i.operands:
            if o.type==x86.X86_OP_MEM and o.mem.base==x86.X86_REG_RIP: r.append((i.address+i.size+o.mem.disp,i.mnemonic,o.size))
    return r,c
def show(a): 
    return NAME.get(a,'%x'%a)[:70]
def lit(a):
    b=EXE.read(a,80) or b''
    w=b.decode('utf-16-le','replace').split('\0')[0]
    s=b.split(b'\0')[0]
    if len(s)>=3 and all(32<=x<127 for x in s): return ascii(s.decode())
    if w and all(32<=ord(x)<0x3000 or 0xac00<=ord(x)<0xd7a4 for x in w): return 'L'+ascii(w)[:60]
    return b[:8].hex()
def one(t):
    path,va,unit,st,size,sym=t
    if not os.path.exists(path): return va,unit,st,size,sym,['no object']
    o=BM.Obj(path); si=o.by_name.get(sym)
    if si is None or o.syms[si][2]<=0: return va,unit,st,size,sym,['no symbol']
    data,fields=o.function(si)[:2]; x=EXE.read(va,size); out=[]
    gd,gc=rips(x,va); 
    ocall=C(); odata=C(); olit=[]
    for off,ln,name,ty,inner,tsi in fields:
        if inner or not BM.REL_REL32<=ty<=BM.REL_REL32+5 or off<1: continue
        if name.startswith(("$LN","$unwind")): continue
        if name.startswith(("??_C@","$SG")+tuple(BM.POOL_CONSTS)):
            if not o.defined(tsi): continue
            add=struct.unpack_from("<i",data,off)[0]
            if name.startswith(tuple(BM.POOL_CONSTS)): s=o.sec(o.syms[tsi][2]); l=bytes(s["data"][o.syms[tsi][1]+add:])
            else: l=bytes(BM.obj_literal(o,tsi,add))
            olit.append((name,l)); continue
        add=struct.unpack_from("<i",data,off)[0]
        w=BM.SYMBOLS.get(name)
        a=None if w is None else ({w} if isinstance(w,int) else set(w))
        if data[off-1] in(0xE8,0xE9): ocall[(name,frozenset(thunk(z) for z in a) if a else None)]+=1
        else: odata[(name,frozenset(z+add for z in a) if a else None)]+=1
    ic=C(thunk(a) for a in gc if not va<=a<va+size)
    # calls
    left=C(ic); unk=[]; miss=[]
    for (n,a),k in ocall.items():
        if a is None: unk.append((n,k)); continue
        for _ in range(k):
            h=[z for z in a if left[z]>0]
            if h: left[h[0]]-=1
            else: miss.append((n,a))
    miss2=[]
    for n,a in miss:
        h=[z for z in left if left[z]>0 and any(BM.same_code(EXE,w,z) for w in a)]
        if h: left[h[0]]-=1
        else: miss2.append(n)
    L=sorted((show(z),k) for z,k in left.items() if k>0)
    nl=sum(k for _,k in L); nu=sum(k for _,k in unk)
    if miss2: out.append('call only ours: '+', '.join('%s x%d'%z for z in C(m[:70] for m in miss2).items()))
    if L and (nl!=nu or miss2): out.append('call only image: '+', '.join('%s x%d'%z for z in L)+('  [ours without address: %s]'%', '.join('%s x%d'%(n[:60],k) for n,k in unk) if unk else ''))
    # data and literals
    left=C(a for a,m,s in gd if m not in('call','jmp')); sz={a:s for a,m,s in gd}
    ic2=C(a for a,m,s in gd if m in('call','jmp')); left+=ic2
    ud=[]; di=[]
    for (n,a),k in odata.items():
        if a is None: ud.append(n) if not n.startswith('__imp') else None; continue
        h=[z for z in a if z in left]
        if h: left[h[0]]=0
        elif n.startswith('__imp'): pass
        else: out.append('data only ours: '+n[:80])
    for n,l in olit:
        h=[z for z in left if EXE.read(z,len(l))==l]
        if h: left[h[0]]=0; continue
        h=[z for z in {a for a,_,_ in gd} if EXE.read(z,len(l))==l]
        if not h: out.append('literal only ours: %s %s'%(n[:30],ascii(l.decode('utf-16-le' if n.startswith('??_C@_1') else 'latin1','replace'))[:60] if not n.startswith('__') else l.hex()))
    for z,k in left.items():
        if k>0:
            s=show(z)
            di.append('%x %s %s'%(z,s if s[0] in'?_' else '',lit(z)))
    zero=[d for d in di if d.endswith('  0000000000000000')]
    if len(zero)<=len(ud) and len(zero)==len(di): di=[]
    elif len(ud)==len(di)<4 : pass
    if di: out.append('data only image: '+'; '.join(d for d in di if d not in zero)+' + %d zero'%len(zero)+'  [ours without address %d: %s]'%(len(ud),' '.join(u.split('@')[0] for u in ud)[:200]))
    of,oi=walk(data,0,None); gf,gi=walk(x,va,None)
    a=sorted(set(of)-set(gf)); b=sorted(set(gf)-set(of))
    if a or b: out.append('fields ours %s | image %s'%(' '.join('%x'%z if z>=0 else '-%x'%-z for z in a),' '.join('%x'%z if z>=0 else '-%x'%-z for z in b)))
    a=sorted(set(oi)-set(gi)); b=sorted(set(gi)-set(oi))
    if a or b: out.append('imm ours %s | image %s'%(' '.join('%x'%z for z in a),' '.join('%x'%z for z in b)))
    return va,unit,st,size,sym,out
if __name__=="__main__":
    R=re.compile(rx); ts=[]
    for l in open(status):
        if l[0]=='#': continue
        va,u,st,sz,sy=l.rstrip('\n').split('\t')
        if st in states and R.search(u): ts.append((os.path.join(objd,u[:-4].replace('/','~')+'.obj'),int(va,16),u,st,int(sz),sy))
    n=0; ts.sort(key=lambda t:(t[2],t[1]))
    with cf.ProcessPoolExecutor(6,initializer=init) as p:
        for va,u,st,sz,sy,out in p.map(one,ts,chunksize=4):
            if out: n+=1; print('== %x %s %d %s  %s'%(va,st,sz,u.split('/')[-1],sy[:90])); [print('    '+z[:400]) for z in out]
            else: print('-- %x %s %d %s  %s'%(va,st,sz,u.split('/')[-1],sy[:90]))
    print(len(ts),'functions,',n,'with a difference')
