"""Where the gate tools find the files that are not in the repository. Every default is the in-tree location used by
the maintainer's checkout; an external checkout points the environment variables at its own copies:

  MS2_EXE          the original x64 MapleStory2.exe (KMS2_DEV build; tools/check-exe.sh verifies it)
  MS2_MAP_DIR      functions.tsv, units.tsv (exe-derived function/unit map; default the committed data/map)
  MS2_CLASSES_DIR  rtti_classes.tsv, rtti_vftables.tsv (tools/rtti_scan.py <exe> <dir>)
  MS2_THIRD_PARTY  MSVC 14.16 + Windows SDK (msvc-wine layout: bin/x64/cl, VC/, Windows Kits/), dxsdk/, physx*/
  MS2_ENGINE_DIR   Gamebryo 3.2.0.661 + engine patches (the directory that holds gamebryo/; stock source + engine-patches/, see CONTRIBUTING.md)
  MS2_WINEPREFIX   Wine prefix for the MSVC toolchain (MS2_MSVC_WINEPREFIX also accepted)
Native Windows (no Wine; CONTRIBUTING.md "Windows"): the real VS2017 v141 cl.exe is used instead of the Wine wrappers.
  MS2_CL           full path of the 14.16 cl.exe (default: cl on PATH, else found through vswhere / the default install dirs)
  MS2_VCVARS       full path of vcvarsall.bat (default: found through vswhere / the default install dirs)
  MS2_VCVARS_VER   -vcvars_ver argument, default 14.16;  MS2_WINSDK_VER   SDK version argument, default 10.0.19041.0
  MS2_CL_<toolset> cl of an older compiler (1414, 1415, vc9, vc9c, vc9v, vc11); cl_command() says what else is looked for
Everything else a Windows contributor needs (compiler environment, paths of the MSVC/SDK trees, a lock, a symlink with a
copy fallback, the venv python) is a function here, so the gate tools contain no os.name checks of their own.
"""
import contextlib
import glob
import os
import shutil
import signal
import stat
import subprocess
import sys

from ms2text import install_text_defaults  # noqa: F401  (native Windows: text files as on Linux)

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def _env(name, default):
    return os.environ.get(name) or default


EXE = _env("MS2_EXE", os.path.join(ROOT, "Game Versions", "KMS2_DEV", "x64", "MapleStory2.exe"))
# data/map is the one copy: workers commit their unit-map edits there, and a merge checkout reads its own commit's map.
# (Until 2026-10-24 work/map won when present; it went stale and tools/publish-github.sh copied it over data/map,
# reverting committed renames/ranges twice. work/map/{functions,units}.tsv are now symlinks to data/map.)
MAP_DIR = _env("MS2_MAP_DIR", os.path.join(ROOT, "data", "map"))
CLASSES_DIR = _env("MS2_CLASSES_DIR", os.path.join(ROOT, "work", "classes"))
THIRD_PARTY = _env("MS2_THIRD_PARTY", os.path.join(ROOT, "third_party"))
ENGINE_DIR = _env("MS2_ENGINE_DIR", os.path.join(ROOT, "engine"))
WINEPREFIX = _env("MS2_WINEPREFIX", _env("MS2_MSVC_WINEPREFIX", os.path.join(ROOT, "work", "wineprefix-msvc")))
FUNCTIONS_TSV = os.path.join(MAP_DIR, "functions.tsv")
UNITS_TSV = os.path.join(MAP_DIR, "units.tsv")
RTTI_CLASSES = os.path.join(CLASSES_DIR, "rtti_classes.tsv")
RTTI_VFTABLES = os.path.join(CLASSES_DIR, "rtti_vftables.tsv")
CL = os.path.join(THIRD_PARTY, "msvc", "bin", "x64", "cl")

# ---------------------------------------------------------------------------------------------------------------------
# Host abstraction. On Linux every value below is exactly what the tools used before (msvc-wine layout under THIRD_PARTY,
# Wine environment variables); on native Windows (os.name == "nt") they come from the VS2017 v141 install.
# ---------------------------------------------------------------------------------------------------------------------
TOOLSET = "14.16.27023"
WINSDK_VERSION = "10.0.19041.0"


def is_nt():
    return os.name == "nt"


def _var(env, name):
    """a variable of an environment; the case of the names does not matter on Windows"""
    return next((v for k, v in env.items() if k.upper() == name), "")


def _vs_installs():
    """Visual Studio installation roots, newest first (vswhere, then the default directories)."""
    out = []
    pf86 = os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)")
    vswhere = os.path.join(pf86, "Microsoft Visual Studio", "Installer", "vswhere.exe")
    if os.path.exists(vswhere):
        try:
            r = subprocess.run([vswhere, "-all", "-products", "*", "-property", "installationPath"],
                               capture_output=True, text=True)
            out += [l.strip() for l in r.stdout.splitlines() if l.strip()]
        except OSError:
            pass
    for pf in {os.environ.get("ProgramFiles", r"C:\Program Files"), pf86}:
        for ver in ("2017", "2019", "2022"):
            for ed in ("BuildTools", "Community", "Professional", "Enterprise"):
                out.append(os.path.join(pf, "Microsoft Visual Studio", ver, ed))
    seen, res = set(), []
    for d in out:
        if d.lower() not in seen and os.path.isdir(d):
            seen.add(d.lower())
            res.append(d)
    return res


def find_vcvars():
    """vcvarsall.bat of an install that has the 14.16 toolset (MS2_VCVARS overrides). None when there is none."""
    if os.environ.get("MS2_VCVARS"):
        return os.environ["MS2_VCVARS"]
    for d in _vs_installs():
        bat = os.path.join(d, "VC", "Auxiliary", "Build", "vcvarsall.bat")
        if os.path.exists(bat) and glob.glob(os.path.join(d, "VC", "Tools", "MSVC", "14.16.*")):
            return bat
    return None


def parse_set_output(text):
    """`cmd /c "... && set"` output -> dict (the variable names keep the case cmd printed)."""
    env = {}
    for line in text.splitlines():
        if "=" in line and not line.startswith("="):
            k, v = line.split("=", 1)
            env[k] = v
    return env


_nt_env = None


def toolchain_env(base=None):
    """Environment for cl/link/cmake/ninja/clang-cl subprocesses. Linux: `base` (default os.environ) plus the Wine prefix and
    WINEDEBUG=-all, exactly as the tools set them before. Native Windows: `base` overlaid with the vcvarsall.bat environment
    (x64, -vcvars_ver=14.16, SDK 10.0.19041.0) unless INCLUDE/LIB are already set (a Developer Command Prompt)."""
    global _nt_env
    env = dict(os.environ if base is None else base)
    if not is_nt():
        env.update(WINEPREFIX=WINEPREFIX, WINEDEBUG="-all")
        return env
    if _nt_env is None:
        if os.environ.get("INCLUDE") and os.environ.get("LIB") and shutil.which("cl", path=os.environ.get("PATH")):
            _nt_env = {}
        else:
            bat = find_vcvars()
            if not bat:
                sys.exit("ms2paths: no Visual Studio with the 14.16 (v141) toolset found; install it (CONTRIBUTING.md, Windows) "
                         "or run from a vcvars64 prompt, or set MS2_VCVARS")
            args = ["x64", "-vcvars_ver=" + os.environ.get("MS2_VCVARS_VER", "14.16")]
            if os.environ.get("MS2_WINSDK_VER", WINSDK_VERSION):
                args.append(os.environ.get("MS2_WINSDK_VER", WINSDK_VERSION))
            cmd = 'call "%s" %s >nul && set' % (bat, " ".join(args))
            # one string: subprocess would write the quotes of a list's member as \", which cmd does not read
            r = subprocess.run('cmd /d /s /c "%s"' % cmd, capture_output=True, text=True, encoding="mbcs", errors="replace")
            _nt_env = parse_set_output(r.stdout)
            if "INCLUDE" not in {k.upper() for k in _nt_env}:
                sys.exit("ms2paths: vcvarsall.bat failed:\n" + r.stdout[-800:] + r.stderr[-800:])
    # Windows environment names are case-insensitive: replace, never duplicate (Path vs PATH)
    for k, v in _nt_env.items():
        for old in [o for o in env if o.upper() == k.upper()]:
            del env[old]
        env[k] = v
    env["VSLANG"] = "1033"      # English messages: "Note: including file:" is read by the tools
    return env


def child_env(base=None):
    """Environment for the Python steps of a build. Linux: `base` (default os.environ) as it is. Native Windows: with the compiler's
    variables, so vcvarsall.bat runs once and not in every step, and UTF-8 for the output of Python."""
    if not is_nt():
        return dict(os.environ if base is None else base)
    return dict(toolchain_env(base), PYTHONUTF8="1")


def find_cl(env=None):
    """Path of the cl the gates run. Linux: the msvc-wine cl under THIRD_PARTY (CL above). Native Windows: MS2_CL, else the cl on
    the toolchain_env() PATH."""
    if not is_nt():
        return CL
    if os.environ.get("MS2_CL"):
        return os.environ["MS2_CL"]
    env = env or toolchain_env()
    path = next((v for k, v in env.items() if k.upper() == "PATH"), "")
    return shutil.which("cl", path=path) or "cl"


# Older MSVC toolsets selectable per engine/library unit ("toolset" field of data/engine/units-*.json, default "1416"):
# third_party/msvc147 = 14.14.26428 (cl 19.14.26433), third_party/msvc148 = 14.15.26726 (cl 19.15.26731).
TOOLSETS = {"1416": "msvc", "1414": "msvc147", "1415": "msvc148"}
DEFAULT_TOOLSET = "1416"
# cl 15.00.30729 (VS2008 SP1) for the game units that declare `// MS2-TOOLSET: vc9` (third_party/msvc9, tools/fetch-vc9.sh);
# run through tools/msvc9/cl, which sets its prefix and header dirs (tools/msvc9/include + the WDK 7.1 crt/api)
VC9 = "vc9"
# cl 17.00.61030 (VS2012 Update 4) for `// MS2-TOOLSET: vc11` (third_party/msvc11, tools/fetch-vs2012.sh); run through
# tools/msvc11/cl (the VS2012 VC headers + the Windows SDK 8.0 headers)
VC11 = "vc11"
# the same cl as vc9, compiling the unit as C (/TC), for the CRI objs the exe built from C sources; tools/msvc9c/cl
VC9C = "vc9c"
# the same cl as vc9 with the vc11 options, for the Video add-on code the exe links from VS2008 objs; tools/msvc9v/cl
VC9V = "vc9v"
# the `// MS2-TOOLSET:` toolsets and their cl versions
UNIT_TOOLSETS = {VC9: "15.00.30729", VC9C: "15.00.30729", VC9V: "15.00.30729", VC11: "17.00.61030"}


def find_cl_toolset(toolset=None, env=None):
    """cl for `toolset` ("1414"|"1415"|"1416"|"vc9"|"vc9c"|"vc11"; None/"1416" = find_cl()). Native Windows: MS2_CL_<toolset>
    when set (required for vc9 and vc11)."""
    if not toolset or toolset == DEFAULT_TOOLSET:
        return find_cl(env)
    if toolset in UNIT_TOOLSETS:
        if is_nt():
            if not os.environ.get("MS2_CL_" + toolset):
                raise ValueError("toolset %s on Windows: set MS2_CL_%s to a cl %s x64 wrapper"
                                 % (toolset, toolset, UNIT_TOOLSETS[toolset]))
            return os.environ["MS2_CL_" + toolset]
        return os.path.join(ROOT, "tools", "ms" + toolset, "cl")
    if toolset not in TOOLSETS:
        raise ValueError("unknown MSVC toolset %r (known: %s)" % (toolset, ", ".join(sorted(TOOLSETS) + sorted(UNIT_TOOLSETS))))
    if is_nt():
        return os.environ.get("MS2_CL_" + toolset) or find_cl(env)
    return os.path.join(THIRD_PARTY, TOOLSETS[toolset], "bin", "x64", "cl")


def msvc_tools_dir(env=None):
    """VC/Tools/MSVC/<ver> of the 14.16 toolset (headers include/, atlmfc/include, atlmfc/lib/x64, lib/x64 below it)."""
    if not is_nt():
        return os.path.join(THIRD_PARTY, "msvc", "VC", "Tools", "MSVC", TOOLSET)
    env = env or toolchain_env()
    d = next((v for k, v in env.items() if k.upper() == "VCTOOLSINSTALLDIR"), "")
    if d:
        return d.rstrip("\\/")
    return ""


def winsdk_include(env=None):
    """Windows Kits/10/Include/<ver> directory."""
    if not is_nt():
        return os.path.join(THIRD_PARTY, "msvc", "Windows Kits", "10", "Include", WINSDK_VERSION)
    env = env or toolchain_env()
    e = {k.upper(): v for k, v in env.items()}
    root = e.get("WINDOWSSDKDIR") or os.path.join(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)"),
                                                  "Windows Kits", "10")
    ver = (e.get("WINDOWSSDKVERSION") or WINSDK_VERSION + "\\").strip("\\/")
    return os.path.join(root, "Include", ver)


def tool(name, env=None):
    """A program that comes with the 14.16 cl: link, lib, ml64, rc. Linux: the msvc-wine wrapper; native Windows: the exe beside cl, else the
    one on the toolchain_env() PATH (rc, of the Windows SDK)."""
    if not is_nt():
        return os.path.join(THIRD_PARTY, "msvc", "bin", "x64", name)
    env = env or toolchain_env()
    beside = os.path.join(os.path.dirname(find_cl(env)), name + ".exe")
    return beside if os.path.exists(beside) else shutil.which(name, path=_var(env, "PATH")) or name


def _kits():
    """native Windows: the Windows Kits\\10 folder"""
    return _var(os.environ, "WINDOWSSDKDIR").rstrip("\\/") or os.path.join(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)"), "Windows Kits", "10")


def find_fxc():
    """fxc.exe of the Windows SDK (an exe on both systems: start it with program())"""
    top = _kits() if is_nt() else os.path.join(THIRD_PARTY, "msvc", "Windows Kits", "10")
    return os.path.join(top, "bin", WINSDK_VERSION, "x64", "fxc.exe")


def program(exe):
    """the start of a command line that runs a Windows program"""
    return [exe] if is_nt() else ["wine", exe]


def sdk_um_lib(env=None):
    """the folder of the Windows SDK's um libraries, x64"""
    if not is_nt():
        return os.path.join(THIRD_PARTY, "msvc", "Windows Kits", "10", "Lib", WINSDK_VERSION, "um", "x64")
    kits, version = os.path.split(winsdk_include(env))
    return os.path.join(os.path.dirname(kits), "Lib", version, "um", "x64")


def missing_toolchain():
    """native Windows: what the 14.16 compiler and its SDK lack on this PC, one line each, with what to install"""
    comp = 'Visual Studio Installer, "Individual components"'
    prepared = os.environ.get("INCLUDE") and os.environ.get("LIB") and shutil.which("cl")
    if not prepared and not find_vcvars():
        return ['compiler MSVC 14.16: %s, "MSVC v141 - VS 2017 C++ x64/x86 build tools" and "C++ ATL/MFC for v141 build tools (x86 & x64)"' % comp]
    if not os.path.isdir(os.path.join(_kits(), "Include", os.environ.get("MS2_WINSDK_VER", WINSDK_VERSION))):
        return ['Windows SDK %s: %s, "Windows 10 SDK (%s)"' % (WINSDK_VERSION, comp, WINSDK_VERSION)]
    env, bad = toolchain_env(), []
    vc = msvc_tools_dir(env)
    if not os.path.basename(vc).startswith("14.16"):
        return ["compiler MSVC 14.16: this prompt is set up for %s; use a plain command prompt, or `vcvarsall.bat x64 -vcvars_ver=14.16`" % (vc or "another compiler")]
    if not os.path.exists(os.path.join(vc, "atlmfc", "lib", "x64", "mfc140.lib")):
        bad.append('MFC of MSVC 14.16: %s, "C++ ATL/MFC for v141 build tools (x86 & x64)"' % comp)
    import tempfile
    with tempfile.TemporaryDirectory() as d:
        c, h = os.path.join(d, "a.cpp"), os.path.join(d, "a.h")
        for f, t in ((h, "\n"), (c, '#include "a.h"\n')):
            with open(f, "w") as o:
                o.write(t)
        r = subprocess.run([find_cl(env), "/nologo", "/c", "/showIncludes", "/Fo" + os.path.join(d, "a.obj"), c], env=env, capture_output=True, text=True, encoding="latin1")
        if r.returncode:
            bad.append("compiler MSVC 14.16: %s does not compile an empty file:\n%s%s" % (find_cl(env), r.stdout, r.stderr))
        elif "Note: including file:" not in r.stdout:
            bad.append('English messages of the compiler, the tools read them: Visual Studio Installer, "Language packs", English')
    return bad


def _old_cl(toolset):
    """native Windows: the cl.exe of an older toolset below third_party/, laid out as tools/fetch-vc9.sh and an msvc-wine folder have it, or of a
    Visual Studio; None when there is none. 14.14 and 14.15 are versions of the VS 2017 compiler, 14.16 the last one of them."""
    if toolset in (VC9, VC9C, VC9V):
        found = [os.path.join(THIRD_PARTY, "msvc9", "bin", "cl.exe")]
    elif toolset in TOOLSETS:
        found = []
        for top in [os.path.join(THIRD_PARTY, TOOLSETS[toolset])] + _vs_installs():
            found += sorted(glob.glob(os.path.join(top, "VC", "Tools", "MSVC", "14.%s.*" % toolset[2:], "bin", "[Hh]ost[Xx]64", "x64", "cl.exe")), reverse=True)
    else:
        found = []
    return next((p for p in found if os.path.exists(p)), None)


def stand_in(toolset):
    """native Windows: True when no cl of `toolset` is there and 14.16 compiles its units: the exe works the same, those objects have other code"""
    return is_nt() and toolset not in (None, "cl", DEFAULT_TOOLSET) and not os.environ.get("MS2_CL_" + toolset) and not _old_cl(toolset)


def cl_command(toolset, env):
    """([cl, the arguments it always gets], environment) for a compile with `toolset` ("cl", None: 14.16). Linux: the wrapper scripts do the rest.
    Native Windows does what the scripts do: headers of the toolset's own, and for vc9v src/ and tools/msvc9v/compat.h. The compiler is
    MS2_CL_<toolset> (it gets `env` as it is), else the one of _old_cl(), else 14.16 with the options cmake/fullexe-plain gives it there."""
    if toolset in (None, "cl", DEFAULT_TOOLSET):
        return [find_cl(env)], env
    if not is_nt():
        return [find_cl_toolset(toolset, env)], env
    own = ["/I" + os.path.join(ROOT, "src"), "/FI" + os.path.join(ROOT, "tools", "msvc9v", "compat.h")] if toolset == VC9V else []
    if os.environ.get("MS2_CL_" + toolset):
        return [os.environ["MS2_CL_" + toolset]] + own, env
    cl = _old_cl(toolset)
    if not cl:
        return [find_cl(env)] + own + (["/MD", "/Zp8"] if toolset in UNIT_TOOLSETS else []), env
    if toolset in UNIT_TOOLSETS:
        top = os.path.join(THIRD_PARTY, "msvc9", "include")
        new = dict(INCLUDE=";".join((os.path.join(ROOT, "tools", "msvc9", "include"), os.path.join(top, "crt"), os.path.join(top, "api"))), LIB="", LIBPATH="")
        return [cl, "/nologo"] + own, dict({k: v for k, v in env.items() if k.upper() not in new}, **new)
    vc = os.path.dirname(os.path.dirname(os.path.dirname(os.path.dirname(cl))))
    sdk = [d for d in _var(env, "INCLUDE").split(";") if d and not under(d, msvc_tools_dir(env))]
    new = dict(INCLUDE=";".join([os.path.join(vc, "atlmfc", "include"), os.path.join(vc, "include")] + sdk), PATH=os.path.dirname(cl) + os.pathsep + _var(env, "PATH"))
    return [cl], dict({k: v for k, v in env.items() if k.upper() not in new}, **new)


def starts(cl):
    """the compiler runs and names itself"""
    try:
        r = subprocess.run([cl], capture_output=True, stdin=subprocess.DEVNULL)
    except OSError:
        return False
    return b"Microsoft" in r.stdout + r.stderr


def toolset_header(p):
    """a header of a compiler or of the Windows SDK: these do not change"""
    if not is_nt():
        return "/msvc" in p
    p = os.path.normcase(p)
    p = p[len(ROOT):] if under(p, ROOT + os.sep) else p
    return "\\msvc" in p or "\\windows kits\\" in p


def python_exe():
    """The interpreter the build steps (cmake custom commands, subprocess scripts) use: the checkout's .venv, else this one."""
    for rel in (("bin", "python"), ("Scripts", "python.exe")):
        p = os.path.join(ROOT, ".venv", *rel)
        if os.path.exists(p):
            return p
    return sys.executable


@contextlib.contextmanager
def file_lock(path):
    """Exclusive inter-process lock on `path` (created if missing), held for the with-block. flock on POSIX, msvcrt on Windows."""
    os.makedirs(os.path.dirname(path) or ".", exist_ok=True)
    if not is_nt():
        import fcntl
        with open(path, "w") as lk:
            fcntl.flock(lk, fcntl.LOCK_EX)
            yield lk
        return
    import msvcrt
    import time
    with open(path, "a+b") as lk:
        while True:
            try:
                lk.seek(0)
                msvcrt.locking(lk.fileno(), msvcrt.LK_NBLCK, 1)
                break
            except OSError:
                time.sleep(0.05)
        try:
            yield lk
        finally:
            lk.seek(0)
            msvcrt.locking(lk.fileno(), msvcrt.LK_UNLCK, 1)


def is_link(p):
    """a symbolic link, or a junction (which os.path.islink does not call a link, and os.walk of Python before 3.12 enters)"""
    if os.path.islink(p):
        return True
    try:
        return is_nt() and os.lstat(p).st_reparse_tag == stat.IO_REPARSE_TAG_MOUNT_POINT
    except (OSError, AttributeError):
        return False


def link_or_copy(src, dst):
    """dst becomes the file src. Linux: a symlink. Native Windows: a hard link, which needs no privilege; across drives a symlink, and where
    these are not allowed (no developer mode) a copy."""
    if not is_nt():
        os.symlink(src, dst)
        return
    src = os.path.normpath(src)
    for how in (os.link, os.symlink, shutil.copyfile):
        try:
            how(src, dst)
            return
        except OSError:
            if how is shutil.copyfile:
                raise


def same_file(dst, src):
    """dst is what link_or_copy(src, dst) makes of it"""
    if not is_nt():
        return os.path.islink(dst) and os.readlink(dst) == src
    import filecmp
    try:
        return os.path.samefile(dst, src) or not os.path.islink(dst) and filecmp.cmp(dst, src, False)
    except OSError:
        return False


def link_dir(src, dst):
    """dst becomes the folder src: a symlink, on native Windows a junction, which needs no privilege"""
    if not is_nt():
        os.symlink(src, dst)
        return
    import _winapi
    _winapi.CreateJunction(os.path.abspath(src), dst)


def git_link(p):
    """The folder a symlink of the repository leads to, when git checked it out as a small text file (Windows without the privilege), else None."""
    if not is_nt() or os.path.getsize(p) > 400:
        return None
    with open(p, encoding="latin1") as f:
        t = f.read().strip()
    d = os.path.normpath(os.path.join(os.path.dirname(p), t)) if t.startswith("../") and "\n" not in t else ""
    return d if d and os.path.isdir(d) else None


def win_path(p):
    """a host path as a Windows program reads it: z:\\... under Wine"""
    return os.path.abspath(p) if is_nt() else "z:" + os.path.abspath(p).replace("/", "\\")


def new_group():
    """arguments of Popen for a program that kill_group() can end with everything it started"""
    return {} if is_nt() else {"start_new_session": True}


def kill_group(pid):
    if is_nt():
        subprocess.run(["taskkill", "/T", "/F", "/PID", str(pid)], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    else:
        os.killpg(pid, signal.SIGKILL)


def in_debugger(sid):
    """true when wine's debugger runs in the session of a program: the program crashed. Native Windows: such a program just ends."""
    for d in [] if is_nt() else os.listdir("/proc"):
        if not d.isdigit():
            continue
        try:
            with open("/proc/%s/cmdline" % d, "rb") as f:
                line = f.read()
            if b"winedbg" in line and os.getsid(int(d)) == sid:
                return True
        except OSError:
            pass
    return False


def worker_processes(n):
    """n, or what a Python process pool can hold on native Windows"""
    return min(n, 60) if is_nt() else n


def host_path(p):
    """Path as printed by cl /showIncludes -> normalized host path (before any case repair). Wine reports z:\\... paths
    (lowercased in CodeView); native Windows reports drive paths as cl was given them."""
    import re
    p = p.strip()
    if not is_nt():
        if re.match(r"^[zZ]:", p):
            p = p[2:]
        p = p.replace("\\", "/")
    return os.path.normpath(p)


def under(path, top):
    """path is inside directory `top` (string prefix test; case-insensitive on Windows)."""
    return os.path.normcase(path).startswith(os.path.normcase(top))


def cl_cmdline(cmd):
    """cl command list; on Windows a command line over the CreateProcess limit moves the flags into an @response file."""
    if not is_nt() or sum(len(a) + 1 for a in cmd) < 30000:
        return cmd
    import hashlib
    import tempfile
    body = "\n".join('"%s"' % a.replace('"', '\\"') for a in cmd[1:])
    rsp = os.path.join(tempfile.gettempdir(), "ms2cl-%s.rsp" % hashlib.md5(body.encode()).hexdigest()[:12])
    with open(rsp, "w") as f:
        f.write(body)
    return [cmd[0], "@" + rsp]


def undname(text):
    """llvm-undname over `text` (one mangled name per line) -> its stdout with '\n' line ends. Pipes are binary so that Windows does
    not turn the '\n' separators into '\r\n' (llvm-undname would keep the '\r' in the name). Native Windows without LLVM: the same lines
    from dbghelp.dll."""
    if is_nt() and not shutil.which("llvm-undname"):
        return "".join("%s\n%s\n\n" % (n, _dbghelp_undname(n)) for n in text.split("\n") if n)
    p = subprocess.run(["llvm-undname"], input=text.encode("latin-1"), capture_output=True)
    return p.stdout.decode("latin-1").replace("\r\n", "\n")


def _dbghelp_undname(name):
    import ctypes
    import re
    buf = ctypes.create_string_buffer(16384)
    n = ctypes.WinDLL("dbghelp").UnDecorateSymbolName(name.encode("latin-1"), buf, len(buf), 0)
    return re.sub(r" ?__ptr64\b", "", buf.raw[:n].decode("latin-1")) if n else name


def _main(argv):
    """python tools/ms2paths.py show | shell | run <command...>: print the resolved toolchain, open a shell in it, or run one command
    in it (native Windows: the vcvars environment, so cmake/ninja/clang-cl find the 14.16 toolset without a Developer prompt)."""
    cmd = argv[0] if argv else "show"
    if cmd == "show":
        env = toolchain_env()
        print("host        %s" % ("native Windows" if is_nt() else "Linux (Wine)"))
        print("cl          %s" % find_cl(env))
        print("toolset     %s" % msvc_tools_dir(env))
        print("sdk include %s" % winsdk_include(env))
        print("python      %s" % python_exe())
        for k in ("EXE", "MAP_DIR", "CLASSES_DIR", "THIRD_PARTY", "ENGINE_DIR"):
            print("%-11s %s" % (k.lower(), globals()[k]))
        return 0
    if cmd == "shell":
        sh = [os.environ.get("COMSPEC", "cmd"), "/k"] if is_nt() else [os.environ.get("SHELL", "sh")]
        return subprocess.call(sh, env=toolchain_env())
    if cmd == "run" and len(argv) > 1:
        env = toolchain_env()   # Windows looks for a program on the caller's PATH, not on the one it is given
        return subprocess.call([shutil.which(argv[1], path=_var(env, "PATH")) or argv[1]] + argv[2:], env=env)
    print(_main.__doc__)
    return 2


if __name__ == "__main__":
    sys.exit(_main(sys.argv[1:]))
