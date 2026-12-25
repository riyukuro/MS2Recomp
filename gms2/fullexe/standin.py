#!/usr/bin/env python3
"""Compiles gms2/fullexe/standin/*.cpp, our plain stand-ins for what the global client expects beside its own code.
    standin.py
  <FULLEXE_DIR>/asm/antihackngs.obj                             linked into the exe (tools/fullexe/link.py takes asm/*.obj)
  <FULLEXE_DIR>/dll/{nexon_api_x64,steam_api64,discord-rpc}.dll  go beside the exe; no CRT, only kernel32
Each DLL has to export every name data/fullexe-gms2/imports.tsv lists for it."""
import os, subprocess, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "tools", "fullexe")]
from common import OUT, wine  # noqa: E402
from link import SDK_UM  # noqa: E402
import ms2paths  # noqa: E402
SRC = os.path.join(R, "gms2", "fullexe", "standin")
OBJS, DLLS = ["antihackngs"], ["nexon_api_x64", "steam_api64", "discord-rpc"]


def tool(cmd, what):
    r = subprocess.run(cmd, env=ms2paths.toolchain_env(), capture_output=True, text=True, errors="replace")
    if r.returncode:
        sys.exit("%s failed\n%s%s" % (what, r.stdout, r.stderr))


def main():
    cl = ms2paths.find_cl(ms2paths.toolchain_env())
    asm, dll = os.path.join(OUT, "asm"), os.path.join(OUT, "dll")
    for d in (asm, dll):
        os.makedirs(d, exist_ok=True)
    flags = [cl, "/nologo", "/c", "/O2", "/W3", "/GS-", "/GR-", "/Zl"]
    for n in OBJS + DLLS:
        out = os.path.join(asm if n in OBJS else dll, n + ".obj")
        tool(flags + ["/Fo" + wine(out), wine(os.path.join(SRC, n + ".cpp"))], n)
        if n in DLLS:
            tool([os.path.join(os.path.dirname(cl), "link"), "/nologo", "/dll", "/noentry", "/nodefaultlib", "/machine:x64",
                  "/out:" + wine(out[:-3] + "dll"), wine(out), wine(os.path.join(SDK_UM, "kernel32.lib"))], n + ".dll")
    want = {}
    for l in open(os.path.join(R, "data", "fullexe-gms2", "imports.tsv")):
        f = l.rstrip("\n").split("\t")
        if not l.startswith("#") and f[0].lower().removesuffix(".dll") in DLLS:
            want.setdefault(f[0].lower().removesuffix(".dll"), set()).add(f[1])
    for n in DLLS:
        t = subprocess.run(["llvm-objdump", "-p", os.path.join(dll, n + ".dll")], capture_output=True, text=True).stdout
        have = {l.split()[-1] for l in t.partition("Export Table:")[2].splitlines() if l.split()}
        miss = want.get(n, set()) - have
        print("%s.dll: %d exports, missing: %s" % (n, len(want.get(n, ())), " ".join(sorted(miss)) or "none"))
        if miss:
            sys.exit(1)


if __name__ == "__main__":
    main()
