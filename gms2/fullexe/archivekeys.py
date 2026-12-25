#!/usr/bin/env python3
"""The key tables of the game archives for the full link. They are not in the repository: tools/archivekeys.py makes them, the
same step as for the Korean client (BUILDING.md, "Archive keys"; the tables are the same).
    archivekeys.py [--keys FILE]     from a key file (default: environment MS2_ARCHIVE_KEYS), else from the public package
  <FULLEXE_DIR>/gen/archive_keys.inc       the tables (local only); kept when it is there and no key file is named
  <FULLEXE_DIR>/gen/archivekeys_gms2.cpp   the names filesystemcipherkeytables and filesystem.cpp use
  <FULLEXE_DIR>/asm/archivekeys_gms2.obj   linked into the exe (tools/fullexe/link.py takes asm/*.obj)"""
import argparse, os, subprocess, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path[:0] = [os.path.join(R, "tools", "fullexe")]
from common import OUT, wine  # noqa: E402
import ms2paths  # noqa: E402
NAME = "archivekeys_gms2"
# in the order of MS2_KEY_TABLE
TABLES = [t for k, s in ((0x1439ed030, 0x1439ee030), (0x1439ee830, 0x1439ef830), (0x1439f0030, 0x1439f1030), (0x1439f1830, 0x1439f2830))
          for t in ((k, "[128][32]"), (s, "[128][16]"))] + [(b, "[2048]") for b in (0x1439f3030, 0x1439f3830, 0x1439f4030)]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--keys", default=os.environ.get("MS2_ARCHIVE_KEYS"))
    a = ap.parse_args()
    gen, asm = os.path.join(OUT, "gen"), os.path.join(OUT, "asm")
    for d in (gen, asm):
        os.makedirs(d, exist_ok=True)
    inc, src, obj = os.path.join(gen, "archive_keys.inc"), os.path.join(gen, NAME + ".cpp"), os.path.join(asm, NAME + ".obj")
    if a.keys or not os.path.exists(inc):
        r = subprocess.run([sys.executable, os.path.join(R, "tools", "archivekeys.py"), "inc", inc] + (["--keys", a.keys] if a.keys else []))
        if r.returncode:
            sys.exit(r.returncode)
    with open(src, "w") as f:
        f.write("// Made by gms2/fullexe/archivekeys.py.\n")
        for n, (va, dims) in enumerate(TABLES):
            f.write('extern unsigned char DAT_%x%s;\nalignas(16) unsigned char DAT_%x%s = {\n#define MS2_KEY_TABLE %d\n#include "archive_keys.inc"\n};\n'
                    % (va, dims, va, dims, n))
    tc = ms2paths.toolchain_env()
    r = subprocess.run([ms2paths.find_cl(tc), "/nologo", "/c", "/O2", "/W3", "/GS-", "/GR-", "/Zl", "/Fo" + wine(obj), wine(src)], env=tc,
                       capture_output=True, text=True, errors="replace")
    if r.returncode:
        sys.exit("cl failed\n%s%s" % (r.stdout, r.stderr))
    print("written: " + obj)


if __name__ == "__main__":
    main()
