#!/usr/bin/env python3
"""Compiles the engine and library units for the global client: main's cl commands (data/fullexe/plain/compile.tsv, flags.tsv) with the
configuration of the global build.
    gengine.py [-j N] [--config shipping|release] [--only REGEX] [--list FILE] [--sample N] [--dry]
  The global client's engine is the SHIPPING configuration (no check and debugger text in the image)
  with EE_DISABLE_LOGGING (no EE_LOG text either), main's is RELEASE.
  --only    units whose obj name matches        --list   obj names (compile.tsv, first column), one per line
  --sample  N units of each library, spread over its list
Objs: <FULLEXE_DIR>/../eng-<config>/<obj>, an obj is kept while its command and every file it read are the same (<obj>.json).
The generated include tree (tree.tsv) goes to <FULLEXE_DIR>/../gen/gb-tree. $MS2_MAIN_TREE: the checkout with third_party/."""
import argparse, collections, concurrent.futures as cf, hashlib, json, os, re, subprocess, sys, threading
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.join(R, "tools"))
import ms2paths  # noqa: E402
PLAIN = os.path.join(R, "data", "fullexe", "plain")
BASE = os.path.dirname(os.path.abspath(os.environ["FULLEXE_DIR"]))
TOK = {"TP": os.path.join(R, "third_party"), "ENGINE": os.path.join(R, "engine"), "GEN": os.path.join(BASE, "gen"), "ROOT": R}
SHIP = {"-DEE_CONFIG_RELEASE": "-DEE_CONFIG_SHIPPING", "-DEE_EFD_CONFIG_RELEASE": "-DEE_EFD_CONFIG_SHIPPING", "-DNIRELEASE": "-DNISHIPPING"}
sums, lock = {}, threading.Lock()


def sub(s):
    return re.sub(r"\$\{(\w+)\}", lambda m: TOK[m.group(1)], s)


def rows(f):
    return [l.rstrip("\n").split("\t") for l in open(os.path.join(PLAIN, f)) if l[0] != "#"]


def tree():
    """the generated include tree: L = link, F = file with one line that includes the other"""
    for k, dst, src in (r[:3] for r in rows("tree.tsv")):
        d, s = sub(dst), sub(src)
        os.makedirs(os.path.dirname(d), exist_ok=True)
        if k == "L":
            if not (os.path.islink(d) and os.readlink(d) == s):
                if os.path.islink(d):
                    os.remove(d)
                os.symlink(s, d)
        else:
            t = s if "\n" in s or s.startswith("#") else '#include "%s"\n' % s
            if not os.path.exists(d) or open(d).read() != t:
                open(d, "w").write(t)


def units(config):
    flags = {r[0]: r[1:] for r in rows("flags.tsv")}
    out = []
    for obj, tool, cwd, src, fs in rows("compile.tsv"):
        if not obj.startswith("gb/"):
            continue
        a = [sub(x) for x in flags[fs] if x.lower() not in ("/z7", "-z7")]
        if config == "shipping":
            if any(x in SHIP for x in a):
                a = [SHIP.get(x, x) for x in a] + ["-DEE_DISABLE_LOGGING"]
        out.append((obj, tool, sub(cwd), sub(src), a))
    return out


def cl(tool):
    return ms2paths.find_cl(ENV) if tool == "cl" else ms2paths.find_cl_toolset(tool, ENV)


def run(cmd, env, cwd, source):
    p = subprocess.run(cmd, env=env, cwd=cwd, stdin=subprocess.DEVNULL, capture_output=True, timeout=1200)
    return p.returncode, (p.stdout + p.stderr).decode("latin1")


def sha(p):
    with lock:
        if p in sums:
            return sums[p]
    try:
        h = hashlib.sha1(open(p, "rb").read()).hexdigest()
    except OSError:
        h = None
    with lock:
        sums[p] = h
    return h


def one(u, out):
    obj, tool, cwd, src, args = u
    o = os.path.join(out, obj)
    key = hashlib.sha1("\0".join([tool, cwd, src] + args).encode()).hexdigest()
    try:
        d = json.load(open(o + ".json"))
        if d["key"] == key and os.path.exists(o) and all(sha(p) == s for p, s in d["deps"].items()):
            return obj, "kept", ""
    except (OSError, ValueError, KeyError):
        pass
    os.makedirs(os.path.dirname(o), exist_ok=True)
    if os.path.exists(o):
        os.remove(o)
    rc, text = run([cl(tool)] + args + ["/showIncludes", "/Fo" + o, src], ENV, cwd, src)
    deps, rest = {src}, []
    for ln in text.replace("\r", "").split("\n"):
        m = re.match(r"Note: including file:\s*(.*)", ln)
        if m:
            p = os.path.normpath(re.sub(r"^[zZ]:", "", m.group(1)).replace("\\", "/"))
            if "/msvc" not in p:                    # the toolset and SDK headers do not change
                deps.add(p)
        elif ln.strip():
            rest.append(ln)
    if rc or not os.path.exists(o):
        return obj, "failed", "\n".join(rest)
    json.dump(dict(key=key, deps={p: sha(p) for p in deps}), open(o + ".json", "w"))
    return obj, "ok", ""


def pick(us, a):
    if a.only:
        us = [u for u in us if re.search(a.only, u[0])]
    if a.list:
        w = {l.strip() for l in open(a.list)}
        us = [u for u in us if u[0] in w]
    if a.sample:
        by = collections.defaultdict(list)
        for u in us:
            by[os.path.basename(u[0]).rsplit("__", 1)[0]].append(u)
        us = [l[i * len(l) // min(a.sample, len(l))] for l in by.values() for i in range(min(a.sample, len(l)))]
    return us


def main():
    global ENV
    ap = argparse.ArgumentParser()
    ap.add_argument("-j", type=int, default=3)
    ap.add_argument("--config", choices=("shipping", "release"), default="shipping")
    ap.add_argument("--only"); ap.add_argument("--list"); ap.add_argument("--sample", type=int); ap.add_argument("--dry", action="store_true")
    a = ap.parse_args()
    ENV = ms2paths.toolchain_env()
    tree()
    us, out, n = pick(units(a.config), a), os.path.join(BASE, "eng-" + a.config), collections.Counter()
    if a.dry:
        print("\n".join(u[0] for u in us)); return 0
    os.makedirs(out, exist_ok=True)
    with cf.ThreadPoolExecutor(a.j) as ex, open(os.path.join(out, "failed.txt"), "w") as err:
        for obj, st, text in ex.map(lambda u: one(u, out), us):
            n[st] += 1
            if st == "failed":
                err.write("== %s\n%s\n" % (obj, text)); err.flush()
    print(dict(n))
    return 1 if n["failed"] else 0


ENV = None
if __name__ == "__main__":
    sys.exit(main())
