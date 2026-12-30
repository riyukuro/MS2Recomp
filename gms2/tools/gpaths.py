"""Paths shared by the GMS2 x64 tools. The exe, the MSVC tree and the KMS reference exe stay outside the repository.

  GMS2_EXE        the GMS2 x64 client image (default: Game Versions/GMS2_64/maplestory2.exe of MS2_MAIN)
  MS2_MAIN        checkout that holds the untracked inputs (Game Versions/, third_party/, .venv/, work/)
  GMS2_BUILD      generated files (default build-gms2/ of this tree, ignored by git)
Every generated .pkl is written and read only by these tools.
"""
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))


def _main():
    if os.environ.get("MS2_MAIN"):
        return os.environ["MS2_MAIN"]
    git = os.path.join(ROOT, ".git")
    if os.path.isfile(git):                       # a worktree: .git names <main>/.git/worktrees/<name>
        d = open(git).read().split("gitdir:", 1)[1].strip()
        return os.path.dirname(os.path.dirname(os.path.dirname(d)))
    return ROOT


MAIN = _main()
GEXE = os.environ.get("GMS2_EXE") or os.path.join(MAIN, "Game Versions", "GMS2_64", "maplestory2.exe")
KEXE = os.environ.get("MS2_EXE") or os.path.join(MAIN, "Game Versions", "KMS2_DEV", "x64", "MapleStory2.exe")
BUILD = os.environ.get("GMS2_BUILD") or os.path.join(ROOT, "build-gms2")
DATA = os.path.join(BUILD, "data")
MAP = os.path.join(ROOT, "gms2", "map")
PROGRESS = os.path.join(ROOT, "gms2", "progress")
IB = 0x140000000
PY = next((p for p in (os.path.join(MAIN, ".venv", *r) for r in (("bin", "python"), ("Scripts", "python.exe"))) if os.path.exists(p)), sys.executable)


def parts(name):
    """The map file and its parts of single work areas: gms2/map/NAME, then gms2/map/<kind>-<area>-NAME"""
    import glob
    p = os.path.join(MAP, name)
    return [p] * os.path.exists(p) + sorted(glob.glob(os.path.join(MAP, "*-*-" + name)))


def lines(name):
    """Rows of the map file and its parts, without comment lines"""
    return [ln for p in parts(name) for ln in open(p) if ln.strip() and ln[0] != "#"]


def data(name):
    return os.path.join(DATA, name)


def texts(ends, *tops):
    """(path, text) of the files below the folders whose name ends with one of `ends`; links are not entered"""
    from ms2paths import is_link
    for top in tops:
        for d, ds, fs in os.walk(top):
            ds[:] = sorted(x for x in ds if not is_link(os.path.join(d, x)))
            for f in sorted(fs):
                if f.endswith(ends):
                    with open(os.path.join(d, f), encoding="latin1") as h:
                        yield os.path.join(d, f), h.read()


def toolset():
    """the folder of MSVC 14.16 that holds include/ and atlmfc/"""
    if os.name != "nt":
        return os.path.join(MAIN, "third_party", "msvc", "VC", "Tools", "MSVC", "14.16.27023")
    import ms2paths
    return ms2paths.msvc_tools_dir()


def tools():
    p = os.path.join(ROOT, "tools")
    if p not in sys.path:
        sys.path.insert(0, p)


tools()
import ms2text  # noqa: E402,F401  (native Windows: text files as on Linux)
