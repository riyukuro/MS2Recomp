"""extra.py OBJDIR UNIT... : header bodies gmatch left out of a unit (extra: tried again when called, failed: they do not compile)"""
import json,sys,glob,os
for n in sys.argv[2:]:
    for f in glob.glob(sys.argv[1]+"/*%s.obj.json"%n):
        d=json.load(open(f)); print(os.path.basename(f)[:-9], d["ok"], "extra", d["extra"], "failed", list(d.get("failed",{})))
