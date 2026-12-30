#!/usr/bin/env python3
"""libpng 1.2.16 of the engine source for the full link of the global client; main links 1.6.17 (data/fullexe/plain/compile.tsv).

    png_build.py OUT [-j N] [--ltcg]        --ltcg: with /GL, as the original has it (gengine.py --ltcg)

The commands are main's libpng commands with the engine's source folder and /Ob2. ms2pngreader.cpp and the PNG reader of the Scaleform
library (sfr_render_02f.cpp) use the 1.2 interface in the global client, so both need this library and not the 1.6 one.
OUT/png__<file>.c.obj, the names of main's objs: they replace gb/obj/stock/png__*.c.obj in the link list."""
import argparse
import concurrent.futures as cf
import os
import re
import sys

R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "tools"), os.path.join(R, "gms2", "fullexe")]
import gengine  # noqa: E402
import ms2paths  # noqa: E402

SRC = "${TP}/gamebryo/APPDIR/Source/3rdParty/LibPNG/Package"


def units():
    flags = {r[0]: r[1:] for r in gengine.rows("flags.tsv")}
    for obj, tool, cwd, src, fs in gengine.rows("compile.tsv"):
        m = re.match(r"gb/obj/stock/(png__(\w+\.c)\.obj)$", obj)
        if m:
            args = ["/Ob2" if x == "/Ob1" else x for x in flags[fs] if x != "/Z7" and "libpng-1.6.17" not in x and x != "-DMS2_PNG_ZLIB_1_2_5"] + ["/I" + SRC]
            yield m.group(1), tool, gengine.sub(cwd), gengine.sub(SRC + "/" + m.group(2)), [gengine.sub(x) for x in args]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("out"); ap.add_argument("-j", type=int, default=3); ap.add_argument("--ltcg", action="store_true")
    a = ap.parse_args()
    gengine.ENV = ms2paths.toolchain_env()
    os.makedirs(a.out, exist_ok=True)
    us, bad = list(units()), 0
    if a.ltcg:
        us = [(o, t, c, s, f + ["/GL"]) for o, t, c, s, f in us if o in gengine.LTCG]
    with cf.ThreadPoolExecutor(a.j) as ex:
        for obj, st, text in ex.map(lambda u: gengine.one(u, a.out), us):
            if st == "failed":
                bad += 1; print("== %s\n%s" % (obj, text))
    print("%d of %d libpng units compile" % (len(us) - bad, len(us)))
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
