#!/usr/bin/env python3
"""MapleStory2.exe of the global client from the sources, in one command. The build reads no client image; two id tables and the key
names are not published and are made once before it, from your own client (gms2/tools/idmaps.py --make).
    build.py [--out DIR] [--sdk DIR] [-j N] [--from STAGE] [--to STAGE] [--only STAGE] [--objs DIR] [--res FILE] [--list] [--check]
  --out    build folder, about 2.5 GB (default build-gms2/fullexe); the exe is <out>/link/MapleStory2.exe, with its .map
  --sdk    the Scaleform 4.1.19 folder, the one that holds Src (default $MS2_SCALEFORM_ROOT, else engine/scaleform)
  -j       compilers at a time (default: half the cores); the links take one job and up to 12 GB
  --from, --to, --only   part of the stages; each compile stage keeps what is up to date, so a full run after a change is short
  --fast   without link-time code: efd, efdPhysX, TinyXML, libpng, zlib and pcre were built with /GL in the original, which costs 143 more
           compiles, some minutes more in the last link and 0.8 GB. The exe does the same without it
  --objs   take the game's objs from this folder and leave the stage `units` out
  --keys   the key file of the archives (BUILDING.md, "Archive keys"; default $MS2_ARCHIVE_KEYS, else the package, needs dotnet)
  --res    a compiled .res for the exe; default the stand-in of cmake/fullexe-plain
  --check  only say what is missing for the build
Runs on Linux (msvc-wine toolchain, llvm-undname) and on Windows 10/11 (Visual Studio or its Build Tools with MSVC 14.16 and MFC), the same steps
on both. It needs the engine trees and third_party/ as for the main build (BUILDING.md), and dotnet for the archive keys. A few libraries were built
with cl 14.14 and cl 15 (VS2008); on Windows 14.16 stands in for them when they are not there.
Output of a stage: <out>/log/<stage>.log. Stages:
"""
import argparse, filecmp, importlib.util, os, shutil, subprocess, sys, time
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
G, T = os.path.join(R, "gms2", "fullexe"), os.path.join(R, "gms2", "tools")
F, D = os.path.join(R, "tools", "fullexe"), os.path.join(R, "data", "fullexe-gms2")
sys.path[:0] = [os.path.join(R, "tools"), T, G]
import ms2paths  # noqa: E402

STAGES = (("units", "the game's and the libraries' units (gmatch.py --compile)"),
          ("engine", "engine and library objs, SHIPPING (gengine.py), libpng 1.2.16 (png_build.py)"),
          ("scaleform", "shader programs and tables of the Scaleform library (sf_build.py)"),
          ("cri", "CRI movie library (cri_build.py)"),
          ("keys", "archive key tables, from the package or a key file (archivekeys.py)"),
          ("libs", "assembler units, import libraries, stand-in DLLs (asm.py, implibs.py, standin.py)"),
          ("plan", "link plan, objs in parts, one copy of each merged function (gplan.py, partobjs.py, pickcomdat.py, galias.py)"),
          ("open", "link with open names and their list (link.py, census.py)"),
          ("stubs", "a trap for every name without a source (stubs.py)"),
          ("link", "the closed link (link.py --shim)"))
NAMES = [n for n, _ in STAGES]
MAKE = "Made once from your own client: GMS2_EXE=<file> python gms2/tools/idmaps.py --make"
LONGEST = 183                # the longest path below --out; cl.exe takes no path over 259 characters
__doc__ += "".join("  %-10s %s\n" % s for s in STAGES)


def lines(p):
    return [l.split("\t")[0].strip() for l in open(p) if l.strip() and l[0] != "#"]


class Build:
    def __init__(self, a):
        self.a, self.out = a, os.path.abspath(a.out)
        self.dir = os.path.join(self.out, "link")
        self.objs, self.eng = os.path.join(self.out, "objs"), os.path.join(self.out, "eng-shipping")
        self.gen = {n: os.path.join(self.out, n) for n in ("scaleform", "cri", "png")}
        for d in (self.dir, self.objs, os.path.join(self.out, "log")):
            os.makedirs(d, exist_ok=True)
        self.env = dict(os.environ, FULLEXE_DIR=self.dir, FULLEXE_TREE=R, FULLEXE_TAG="", GMS2_FULLEXE_BUILD=self.dir, GMS2_OBJS=self.objs,
                        GMS2_KMS_OBJS=os.path.join(self.out, "none"), GMS2_ENG_OBJS=self.eng, PYTHONUNBUFFERED="1")
        self.before = os.path.join(D, "before.tsv")

    def run(self, script, *args, **env):
        cmd = [sys.executable, script] + [str(x) for x in args]
        while os.environ.get("GMS2_PAUSE") and os.path.exists(os.environ["GMS2_PAUSE"]):   # the machine is needed for a measurement
            time.sleep(10)
        self.log.write("$ %s\n" % " ".join(cmd)); self.log.flush()
        return subprocess.call(cmd, cwd=R, env=dict(self.env, **env), stdout=self.log, stderr=subprocess.STDOUT)

    def must(self, script, *args, **env):
        rc = self.run(script, *args, **env)
        if rc:
            raise SystemExit("%s failed (%d), see %s" % (os.path.basename(script), rc, self.log.name))

    def wanted(self):
        """the units of the link: what gmatch.py builds, without gms2/map/linkskip.tsv"""
        import gmatch
        skip = set(lines(os.path.join(R, "gms2", "map", "linkskip.tsv")))
        return [t[0].rel for t in gmatch.work_list([], False)[0] if t[0].rel not in skip]

    def units(self):
        if not self.a.objs:
            units = os.path.join(self.out, "log", "units.txt")          # a command line of Windows has no room for them
            with open(units, "w") as f:
                f.write("".join(u + "\n" for u in self.wanted()))
            self.must(os.path.join(T, "gmatch.py"), "--compile", "-j", self.a.j, "@" + units)

    def engine(self):
        self.must(os.path.join(G, "gengine.py"), "-j", self.a.j)
        if not self.a.fast:
            self.must(os.path.join(G, "gengine.py"), "-j", self.a.j, "--ltcg")
            self.must(os.path.join(T, "png_build.py"), os.path.join(self.eng + "-ltcg", "gb", "obj", "stock"), "-j", self.a.j, "--ltcg")
        self.must(os.path.join(T, "png_build.py"), self.gen["png"], "-j", self.a.j)
        stock = os.path.join(self.eng, "gb", "obj", "stock")
        for f in os.listdir(self.gen["png"]):
            if f.endswith(".obj"):
                shutil.copyfile(os.path.join(self.gen["png"], f), os.path.join(stock, f))

    def scaleform(self):
        self.must(os.path.join(T, "sf_build.py"), self.a.sdk, self.gen["scaleform"], "-j", self.a.j, "--fxc", self.a.fxc)

    def cri(self):
        self.must(os.path.join(T, "cri_build.py"), self.gen["cri"], "-j", self.a.j)

    def keys(self):
        self.must(os.path.join(G, "archivekeys.py"), *(["--keys", os.path.abspath(self.a.keys)] if self.a.keys else []))

    def libs(self):
        self.must(os.path.join(F, "asm.py"))
        self.must(os.path.join(F, "implibs.py"), "--lib", "--imports", os.path.join(D, "imports.tsv"))
        self.must(os.path.join(G, "standin.py"))

    def collect(self):
        """<out>/objs: links to the objs of the plan, and nothing else"""
        import gpaths
        src = os.path.abspath(self.a.objs or os.path.join(gpaths.BUILD, "obj"))
        want = {u[:-4].replace("/", "~") for u in self.wanted()}
        shutil.rmtree(self.objs)
        os.makedirs(os.path.join(self.objs, "parts"))
        missing = []
        for u in sorted(want):
            p = os.path.join(src, u + ".obj")
            ms2paths.link_or_copy(p, os.path.join(self.objs, u + ".obj")) if os.path.exists(p) else missing.append(u)
        for f in os.listdir(os.path.join(src, "parts")):
            if f.endswith(".obj") and f.rsplit("~", 1)[0] in want:
                ms2paths.link_or_copy(os.path.join(src, "parts", f), os.path.join(self.objs, "parts", f))
        for n in ("scaleform", "cri"):
            for f in os.listdir(self.gen[n]):
                if f.endswith(".obj"):
                    ms2paths.link_or_copy(os.path.join(self.gen[n], f), os.path.join(self.objs, f))
        if missing:
            raise SystemExit("no obj of %d units: %s" % (len(missing), " ".join(missing[:20])))

    def plan(self):
        self.collect()
        self.must(os.path.join(G, "gplan.py"), "--status", os.path.join(R, "gms2", "progress", "status.tsv"))
        gone = lines(os.path.join(self.dir, "plan-missing.tsv"))
        if gone:
            raise SystemExit("%d objs of the plan are missing, see %s/plan-missing.tsv" % (len(gone), self.dir))
        self.must(os.path.join(G, "partobjs.py"), "-j", self.a.j)
        self.must(os.path.join(G, "pickcomdat.py"), "-j", self.a.j, "--from", os.path.join(D, "pick.tsv"))
        self.must(os.path.join(G, "galias.py"))

    def linker(self, *args, **env):
        keep = os.path.join(self.dir, "keep.rsp")
        self.must(os.path.join(G, "keep.py"), os.path.join(self.dir, "order.tsv"), keep, "-j", self.a.j, "--status", os.path.join(R, "gms2", "progress", "status.tsv"))
        return self.run(os.path.join(F, "link.py"), "--force-multiple", "--keep", keep, "--max-held", 99, "--before", self.before, *args, **env)

    def open(self):
        self.linker(FULLEXE_TAG="-open")                 # ends with open names, that is what it is for
        if not os.path.exists(os.path.join(self.dir, "fullexe-open.map")):
            raise SystemExit("the open link wrote no exe, see %s/link-open.log" % self.dir)
        self.must(os.path.join(G, "census.py"), "--write", self.dir, "--status", os.path.join(R, "gms2", "progress", "status.tsv"), FULLEXE_TAG="-open")

    def stubs(self):
        self.must(os.path.join(G, "stubs.py"), os.path.join(self.dir, "unresolved-open.tsv"), *(["--res", self.a.res] if self.a.res else []))
        self.must(os.path.join(G, "galias.py"))
        n = len(lines(os.path.join(self.dir, "unresolved-open.tsv")))
        if n:
            print("%d names without a source, see %s/unresolved-open.tsv; " % (n, self.dir), end="")

    def choose(self):
        """order-link.tsv: the link plan with the engine objs a link takes from libraries, those with /GL in the order of ltcgorder.tsv"""
        import libpick
        gl, order = self.eng + "-ltcg", lines(os.path.join(G, "ltcgorder.tsv"))
        rows, left = libpick.split(os.path.join(self.dir, "order.tsv"), self.eng, order)
        if not self.a.fast:
            there = lambda c: os.path.join(gl, os.path.relpath(c[3], self.eng))
            at = [i for i, c in enumerate(rows) if len(c) > 3 and c[3].startswith(self.eng + os.sep) and os.path.basename(c[3]) in order and os.path.exists(there(c))]
            if len(at) != len(order):
                raise SystemExit("%d of the %d /GL objs of ltcgorder.tsv are in the plan and in %s: run the stage engine first, or use --fast" % (len(at), len(order), gl))
            new = sorted((rows[i] for i in at), key=lambda c: order.index(os.path.basename(c[3])))
            for i, c in zip(at, new):
                rows[i] = c[:3] + [there(c)] + c[4:]
        print("%d engine objs that nothing needs are left out; " % len(left), end="")
        open(os.path.join(self.dir, "order-link.tsv"), "w").writelines("\t".join(c) + "\n" for c in rows)

    def link(self):
        order, plain, new = (os.path.join(self.dir, n) for n in ("order.tsv", "order-plain.tsv", "order-link.tsv"))
        if os.path.exists(plain) and (not os.path.exists(order) or filecmp.cmp(order, new, False)):
            os.replace(plain, order)                     # the last link was stopped
        self.choose()
        os.replace(order, plain)
        try:
            shutil.copyfile(new, order)                  # full code generation as the image has it, no guessed targets of virtual calls
            rc = self.linker("--shim", **({} if self.a.fast else dict(LINK="/LTCG /d2:-notypeopt")))
        finally:
            os.replace(plain, order)
        if rc:
            raise SystemExit("the link failed, see %s/link.log" % self.dir)
        for e in ("exe", "map"):
            os.replace(os.path.join(self.dir, "fullexe." + e), os.path.join(self.dir, "MapleStory2." + e))
        for e in ("exe", "map"):                         # gone already when only this step runs again
            if os.path.exists(os.path.join(self.dir, "fullexe-open." + e)):
                os.remove(os.path.join(self.dir, "fullexe-open." + e))

    def check(self):
        """(what the build needs and does not find, what it can do without)"""
        tp, bad, note, nt = ms2paths.THIRD_PARTY, [], [], ms2paths.is_nt()

        def need(p, what):
            if not os.path.exists(p):
                bad.append("%s: %s" % (what, p))
        if nt:
            bad += ms2paths.missing_toolchain()
            if len(self.out) + 1 + LONGEST > 259:
                bad.append("a shorter build folder: the compiler takes no path over 259 characters, so --out may have %d and has %d: %s" % (258 - LONGEST, len(self.out), self.out))
        else:
            need(ms2paths.CL, "compiler (msvc-wine)")
        for tool, what, where in (("1414", "compiler 14.14, for some engine libraries", "third_party/msvc147"),
                                  ("vc9", "compiler cl 15 (VS2008), for the CRI library (tools/fetch-vc9.sh)", "third_party/msvc9")):
            if ms2paths.stand_in(tool):
                note.append("%s: not in %s, so 14.16 compiles those files. The exe does the same; their code is not the original's byte for byte" % (what, where))
            elif not nt:
                need(ms2paths.find_cl_toolset(tool) if tool == "1414" else os.path.join(tp, "msvc9", "bin", "cl.exe"), what)
            elif not ms2paths.starts(ms2paths.cl_command(tool, os.environ)[0][0]):
                bad.append("%s: it is in %s and does not start. It needs the Microsoft Visual C++ 2008 SP1 Redistributable (x86)" % (what, where))
        need(os.path.join(tp, "dxsdk", "DXSDK", "Lib", "x64", "dxguid.lib"), "DirectX SDK (June 2010)")
        for f in ("cryptopp562", "libpng-1.6.17", "lua-5.1.4", "zlib-1.2.3", "pcre-8.21", "pathengine-sigmaco",
                  "cef_binary_3.3396.1786.gd3e36d0_windows64_minimal"):
            need(os.path.join(tp, "src", f), "library source")
        need(os.path.join(tp, "physx284"), "PhysX SDK 2.8.4")
        need(os.path.join(tp, "razer"), "Razer Chroma headers")
        need(os.path.join(tp, "gamebryo", "APPDIR", "Source"), "stock Gamebryo source, unpatched")
        need(os.path.join(tp, "gamebryo", "APPDIR", "sdk", "Win32", "Include"), "stock Gamebryo headers, unpatched")
        for f in ("fmod44464/api/inc/fmod.hpp", "src/expat-2.0.1/lib/expat.h", "src/jpeg-6b/jpeglib.h"):   # some sources name them by this path
            need(os.path.join(R, "third_party", f), "third_party/ in the checkout has to lead to the SDKs (BUILDING.md, Your SDKs)")
        need(os.path.join(R, "engine", "gamebryo"), "engine tree (engine-patches/; BUILDING.md, Engine trees)")
        need(os.path.join(R, "engine", "gamebryo-v2525"), "second engine tree (engine-patches-v2525/; BUILDING.md, Engine trees)")
        need(os.path.join(R, "engine", "fmt-ms2"), "fmt source (fmt-patches/; BUILDING.md, Your SDKs)")
        need(os.path.join(R, "src", "ms2", "scaleform", "include"), "Scaleform submodule (git submodule update --init)")
        for f, w in (("string", "it shows wrong texts"), ("feature", "it switches the wrong features")):
            need(os.path.join(R, "gms2", "map", "ids-%s.tsv" % f), "%s ids of the global client, not published. The exe links without them, but %s. %s" % (f, w, MAKE))
        import keynames
        if keynames.missing():
            bad.append("key names of the global client, not published. The exe links without them, but it does not start (no feature names), and texts, item "
                       "options, abilities, skills, effects and map blocks have no names to load by. %s: gms2/include/names/ lacks %s" % (MAKE, ", ".join(keynames.missing())))
        need(os.path.join(self.a.sdk, "Src"), "Scaleform SDK (--sdk)")
        need(self.a.fxc, "shader compiler of the Windows SDK (--fxc)")
        if not nt:
            need(ms2paths.WINEPREFIX, "Wine prefix (MS2_WINEPREFIX; WINEPREFIX=<folder> wineboot -i makes one)")
        bad += ["program not found: " + t for t in (() if nt else ("wine", "llvm-undname")) + (() if self.a.keys else ("dotnet",)) if not shutil.which(t)]
        bad += ["Python package not found: %s (requirements.txt)" % m for m in ("capstone", "pefile") if not importlib.util.find_spec(m)]
        return bad, note


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", default=os.path.join(R, "build-gms2", "fullexe"))
    ap.add_argument("--sdk", default=os.environ.get("MS2_SCALEFORM_ROOT") or os.path.join(R, "engine", "scaleform"))
    ap.add_argument("--fxc", default=os.environ.get("MS2_FXC") or ms2paths.find_fxc())
    ap.add_argument("-j", type=int, default=max(1, (os.cpu_count() or 2) // 2))
    ap.add_argument("--from", dest="first", choices=NAMES, default=NAMES[0]); ap.add_argument("--to", choices=NAMES, default=NAMES[-1])
    ap.add_argument("--only", choices=NAMES); ap.add_argument("--objs"); ap.add_argument("--res")
    ap.add_argument("--keys", default=os.environ.get("MS2_ARCHIVE_KEYS"))
    ap.add_argument("--fast", action="store_true"); ap.add_argument("--list", action="store_true"); ap.add_argument("--check", action="store_true")
    a = ap.parse_args()
    if a.list:
        print("".join("%-10s %s\n" % s for s in STAGES), end=""); return
    a.j = ms2paths.worker_processes(a.j)
    b = Build(a)
    bad, note = b.check()
    print("".join("note: %s\n" % n for n in note), end="")
    if bad or a.check:
        print("\n".join(bad) or "nothing is missing"); sys.exit(bool(bad))
    b.env = ms2paths.child_env(b.env)
    todo = [a.only] if a.only else NAMES[NAMES.index(a.first):NAMES.index(a.to) + 1]
    for n in todo:
        t = time.time()
        print("%-10s " % n, end="", flush=True)
        with open(os.path.join(b.out, "log", n + ".log"), "w") as b.log:
            getattr(b, n)()
        print("%.0f s" % (time.time() - t))
    if todo[-1] == "link":
        print(os.path.join(b.dir, "MapleStory2.exe"))


if __name__ == "__main__":
    main()
