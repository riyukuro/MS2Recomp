# tagfill.py CPP OBJ : write the mangled names behind the `// @gms 0xVA` lines (by class::name, order of definition for overloads)
import re,sys,subprocess
cpp,obj=sys.argv[1:3]
s=open(cpp).read()
import struct
d=open(obj,'rb').read()
big=d[:4]==b'\0\0\xff\xff'
if big: n,ps,ns=struct.unpack_from('<I',d,44)[0],struct.unpack_from('<I',d,48)[0],struct.unpack_from('<I',d,52)[0]; sz=20
else: n,ps,ns=struct.unpack_from('<H',d,2)[0],*struct.unpack_from('<II',d,8); sz=18
st=ps+ns*sz; names=[]; i=0
while i<ns:
    o=ps+i*sz
    if d[o:o+4]==b'\0\0\0\0': q=st+struct.unpack_from('<I',d,o+4)[0]; nm=d[q:d.index(b'\0',q)].decode('latin1')
    else: nm=d[o:o+8].rstrip(b'\0').decode('latin1')
    if big: val,sec,typ,cls,aux=struct.unpack_from('<IiHBB',d,o+8)
    else: val,sec,typ,cls,aux=struct.unpack_from('<IhHBB',d,o+8)
    if sec>0 and typ==0x20: names.append((nm))
    i+=1+aux
names=list(dict.fromkeys(names)); used=set()
def want(cl,fn):
    c='@'.join(reversed(cl.split('::')))
    if fn==cl.split('::')[-1]: return '??0%s@@'%c
    if fn.startswith('~'): return '??1%s@@'%c
    return '?%s@%s@@'%(fn,c) if cl else '?%s@@'%fn
def f(m):
    head=m[3]
    h=re.sub(r'\(.*','',head.split('\n')[0]) if '(' in head.split('\n')[0] else head.split('\n')[0]
    h=h.split()[-1].lstrip('*&'); cl,_,fn=h.rpartition('::')
    w=want(cl,fn); c=[x for x in names if x.startswith(w) and x not in used]
    if not c: print('none',m[2],h,w); return m[0]
    sig=head.split('\n')[0]
    if len(c)>1 and m[4] is None: print('several',m[2],h,c)
    used.add(c[0]); return '// @gms %s %s\n%s'%(m[2],c[0],head)
s=re.sub(r'(// @gms (0x[0-9a-f]+)(?: \?x)?)\n((?:(?:template|__declspec)[^\n]*\n(?=[^\n{]*\())?[^\n]*\n)(ZZ)?',lambda m:f(m),s)
open(cpp,'w').write(s)
