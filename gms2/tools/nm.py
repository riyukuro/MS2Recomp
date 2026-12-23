# nm.py VA... : KMS pair, names of image functions
import sys
import gmatch as gm
pr=gm.pairs(); ks=gm.kms_symbols()
for a in sys.argv[1:]:
    v=int(a,16); k=pr.get(v); print('%x %s %s'%(v,'%x'%k if k else '-',(ks.get(k) or ['?'])[0][:150]))
