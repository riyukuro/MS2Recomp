"""bodyof.py NAME... : definition (short) and the distinct declarations of functions in src/ms2; NAME = Class::Method, func or Tmpl"""
import sys,re,os,collections
import gpaths as gp
S=os.path.join(gp.ROOT,'src','ms2')
F=[]
for d,_,fs in os.walk(S):
    if 'third_party' in d: continue
    for f in fs:
        if f.endswith(('.cpp','.h')): F.append((os.path.join(d,f)[len(S)+1:],open(os.path.join(d,f),encoding='utf-8',errors='replace').read()))
for q in sys.argv[1:]:
    print('=====',q); n=q.split('::')[-1]
    pd=re.compile(r'^[^\n/#=]*'+re.escape(q)+r'\s*\([^;{}]*\)[^;{}=]*(?::[^;{}]*)?\n?\{',re.M)
    k=0
    for f,t in F:
        if n not in t: continue
        for m in pd.finditer(t):
            i=m.end(); b=1
            while b and i<len(t): b+=(t[i]=='{')-(t[i]=='}'); i+=1
            s=t[m.start():i]; k+=1
            if k<=2: print('  DEF',f,t.count('\n',0,m.start())+1); print('\n'.join(s.replace('\r','').split('\n')[:22]))
    c=collections.defaultdict(list)
    for f,t in F:
        if n not in t: continue
        for m in re.finditer(r'^[^\n/#=]*?\b'+re.escape(n)+r'\s*\([^\n;{}]*\)[^\n;{}]*;',t,re.M):
            s=re.sub(r'\s+',' ',m.group(0)).strip()
            if re.search(r'\breturn\b|->|\.'+re.escape(n)+r'|^'+re.escape(n)+r'\(',s): continue
            c[s].append(f)
    for s,l in sorted(c.items(),key=lambda x:-len(x[1]))[:5]: print('  decl',len(l),s[:170],[x.split('/')[-1] for x in l[:3]])
