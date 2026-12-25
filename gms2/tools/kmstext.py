"""kmstext.py : every src file changed since the branch left the KMS branch (master, origin/main or the one named: argument or KMS_BRANCH) is the KMS file again without its GMS guards (kmscheck.py step 1, fast)"""
import subprocess,re,sys,os,gpaths as gp
os.chdir(gp.ROOT)
def git(*a): return subprocess.run(["git",*a],capture_output=True,text=True).stdout.strip()
REF=sys.argv[1:] or os.environ.get("KMS_BRANCH","").split() or [r for r in ("master","origin/main","main") if git("rev-parse","-q","--verify",r+"^{commit}")]
if not REF: sys.exit("kmstext.py: no KMS branch to compare with: git fetch origin main, or kmstext.py BRANCH")
BASE=git("merge-base",REF[0],"HEAD")
if not BASE: sys.exit("kmstext.py: %s and this branch have no common commit"%REF[0])
n=bad=0
K=re.compile(rb"#ifndef MS2_GMS2\r?\n(.*?)(?:#else   // MS2_GMS2\r?\n.*?)?#endif  // !MS2_GMS2(?:\r?\n|$)",re.S); B=re.compile(rb"(?:\r?\n)?#ifdef MS2_GMS2\r?\n.*?#endif  // MS2_GMS2(?:\r?\n|$)",re.S)
def kms(t): return re.sub(rb" /\*GMS2 .*?\*/",b"",B.sub(b"",K.sub(rb"\1",t)))   # the KMS branch has a few guards of its own
for f in subprocess.run(["git","diff","--name-only",BASE,"--","src"],capture_output=True,text=True).stdout.split():
    old=subprocess.run(["git","show",BASE+":"+f],capture_output=True); new=open(f,"rb").read()
    if old.returncode==0 and kms(new)!=kms(old.stdout): print("DIFF",f); bad+=1
    # a token the mirror does not take: uiids.py replaces only a text, name or number before it, or an inner scope after ; { }
    for m in re.finditer(rb"(?m)^.* /\*GMS2 .*?\*/.*$",new):
        t=re.sub(rb'(?:"[^"\n]*"|[\w.]+) /\*GMS2 .*?\*/|[;{}] /\*GMS2 [{}]+\*/',b"",m[0])
        if b" /*GMS2 " in t and not m[0].lstrip().startswith(b"//"): print("token without effect: %s:%d"%(f,new.count(b"\n",0,m.start())+1))
    n+=1
print(n,"files compared,",bad,"differ"); sys.exit(bool(bad or not n))
