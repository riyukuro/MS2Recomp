"""conddiff.py OBJDIR STATUS UNITREGEX [states]: compares (constant and kind: E equal, L/B signed/unsigned less, G/A greater) and
arithmetic instructions that only our code or only the image has, for the open functions of the units.
"!!" = both sides have some left over: look at these first.
No differences: cmp8 a + test 1 + shr 6 (an inlined value release), cmp64 0 E and cmp32 1 E (an inlined pointer release)."""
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
INV={'l':'L','ge':'L','nge':'L','nl':'L','le':'G','g':'G','ng':'G','nle':'G','b':'B','ae':'B','nb':'B','be':'A','a':'A','s':'S','ns':'S','e':'E','ne':'E'}
ARI=('mulss','mulsd','divss','divsd','addss','addsd','sqrtss','sqrtsd','imul','idiv','div','mul','sar','shr','cvtsi2ss','cvtsi2sd','cvttss2si','cvttsd2si','cvtss2sd','cvtsd2ss','cdq','cqo','movsx','bt','maxss','minss','cvtdq2ps','cvtdq2pd','cvtps2pd')
def sig(code,base):
    c,r=C(),C(); last=None
    for i in M.disasm(code,base):
        m=i.mnemonic; cc=None
        if m in('cmp','test','comiss','ucomiss','comisd','ucomisd'):
            o=i.operands
            if m=='cmp' and o[1].type==x86.X86_OP_IMM: last=('cmp%d'%(o[0].size*8),o[1].imm&0xffffffff)
            elif m=='test' and o[1].type==x86.X86_OP_IMM: last=('test',o[1].imm&0xffffffff)
            elif m=='test': last=('zero%d'%(o[0].size*8),None)
            elif m=='cmp': last=('cmp%d'%(o[0].size*8),None)
            else: last=('fcmp%d'%(o[1].size*8),None)
            continue
        if m.startswith('j') and m!='jmp': cc=m[1:]
        elif m.startswith('set'): cc=m[3:]
        elif m.startswith('cmov'): cc=m[4:]
        if cc is not None:
            k=INV.get(cc)
            if last and k and not(k=='E' and last[1] is None):
                if last[1] is None and last[0].startswith('cmp') and k in 'LG': k='signed'
                elif last[1] is None and last[0].startswith('cmp') and k in 'AB': k='unsigned'
                c['%s %s %s'%(last[0],'' if last[1] is None else '%x'%last[1],k)]+=1
            continue
        if m=='call': last=None
        if m in ARI:
            if m in('sar','shr','imul') and i.operands[-1].type==x86.X86_OP_IMM: m+=' %x'%(i.operands[-1].imm&0xffffffff)
            elif m=='movsx': m+=' %d-%d'%(i.operands[1].size,i.operands[0].size)
            r[m]+=1
    return c,r
def one(t):
    path,va,unit,st,size,sym=t
    if not os.path.exists(path): return va,unit,st,size,sym,[]
    o=BM.Obj(path); si=o.by_name.get(sym)
    if si is None or o.syms[si][2]<=0: return va,unit,st,size,sym,[]
    data=o.function(si)[0]; x=EXE.read(va,size); out=[]
    (oc,oa),(gc,ga)=sig(bytes(data),0),sig(x,va)
    a,b=oc-gc,gc-oc
    if a or b: out.append('%scond ours %s | image %s'%('!! ' if a and b else '',', '.join('%s x%d'%z for z in sorted(a.items())),', '.join('%s x%d'%z for z in sorted(b.items()))))
    a,b=oa-ga,ga-oa
    if a or b: out.append('%sarith ours %s | image %s'%('!! ' if a and b else '',', '.join('%s x%d'%z for z in sorted(a.items())),', '.join('%s x%d'%z for z in sorted(b.items()))))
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
    print(len(ts),'functions,',n,'with a difference')
