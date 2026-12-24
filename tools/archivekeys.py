#!/usr/bin/env python3
"""The key tables of the game's archives (.m2d). They are not in the repository; this step puts them where the compile
finds them (BUILDING.md, "Archive keys").

    archivekeys.py inc <third_party>/src/archivekeys/archive_keys.inc [--keys FILE] [--service-keys FILE]
        writes the include file of src/ms2/data/data_data_1439ed000.cpp. The tables come from FILE, or without --keys from
        the NuGet package Maple2.File.Parser.Tadeucci (archivekeys/archivekeys.csproj; needs the .NET SDK). configure runs
        this (cmake/archivekeys.cmake). A file that is already right keeps its time stamp.
    archivekeys.py save FILE [archive.m2d ...]
        writes the key file from the package, for --keys and -DMS2_ARCHIVE_KEYS; each named archive is opened as a check
    archivekeys.py check FILE
        size and SHA-256 of a key file

The key file is plain binary: the client's 11 tables in address order (four times 128 keys of 32 bytes and 128 start values
of 16 bytes, then three xor blocks of 2048 bytes). The KMS and the global client have the same ones.
The service keys (three keys of 16 bytes for closed web services: cash shop address, its start value, web answer) are in no
package: without --service-keys (48 bytes, that order) they are zero.
No key is ever printed, and nothing is written to a place git would track."""
import argparse
import hashlib
import os
import shutil
import subprocess
import sys
import tempfile

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
SHA256 = "0f9a7aefa17b74deea8e6b5252076bbe4f72a7e3faba1438f2642e7ae709e38b"      # of the whole key file
# (name, bytes per row, rows) in the file's order; the row number is MS2_KEY_TABLE in the include file
TABLES = [t for i in range(4) for t in (("keys %d" % i, 32, 128), ("start values %d" % i, 16, 128))] \
    + [("xor block %d" % i, 32, 64) for i in range(3)]
SERVICE = [("cash shop address key", 16, 1), ("cash shop address start value", 16, 1), ("web answer key", 16, 1)]
SIZE = sum(w * n for _, w, n in TABLES)
SERVICE_SIZE = sum(w * n for _, w, n in SERVICE)


def fail(text):
    sys.exit("archivekeys: " + text)


def refuse_tracked(path):
    """stop when git would track a file at path"""
    d = os.path.dirname(os.path.abspath(path))
    while not os.path.isdir(d):
        d = os.path.dirname(d)
    if not shutil.which("git"):
        return
    path = os.path.join(os.path.realpath(d), os.path.relpath(os.path.abspath(path), d))
    git = ["git", "-C", os.path.realpath(d)]
    if subprocess.run(git + ["rev-parse", "--is-inside-work-tree"], capture_output=True).stdout.strip() == b"true" \
            and subprocess.run(git + ["check-ignore", "-q", path], capture_output=True).returncode:
        fail("%s is inside a git checkout and not ignored there; the keys must stay out of it" % path)


def write(path, data):
    """data to path in one step, only when it differs"""
    try:
        with open(path, "rb") as f:
            if f.read() == data:
                return False
    except OSError:
        pass
    os.makedirs(os.path.dirname(os.path.abspath(path)), exist_ok=True)
    tmp = "%s.%d.tmp" % (path, os.getpid())
    with open(tmp, "wb") as f:
        f.write(data)
    os.replace(tmp, path)
    return True


def checked(data, what):
    if len(data) != SIZE:
        fail("%s has %d bytes, a key file has %d" % (what, len(data), SIZE))
    if hashlib.sha256(data).hexdigest() != SHA256:
        fail("%s is not the key file (its SHA-256 differs)" % what)
    return data


def read(path, what):
    try:
        with open(path, "rb") as f:
            return f.read(SIZE + 1)
    except OSError as e:
        fail("%s %s: %s" % (what, path, e.strerror))


def from_package(archives=()):
    dotnet = shutil.which("dotnet")
    if not dotnet:
        fail("no key file was named and the .NET SDK (dotnet) was not found.\n"
             "Install the .NET SDK 8 or newer (the keys then come from the NuGet package Maple2.File.Parser.Tadeucci), or name\n"
             "a key file: -DMS2_ARCHIVE_KEYS=<file> at configure, --keys <file> here (BUILDING.md, \"Archive keys\").")
    env = dict(os.environ, DOTNET_CLI_TELEMETRY_OPTOUT="1", DOTNET_NOLOGO="1")
    with tempfile.TemporaryDirectory(prefix="archivekeys-") as tmp:
        proj, out = os.path.join(tmp, "src"), os.path.join(tmp, "keys.bin")
        os.mkdir(proj)
        for n in ("Program.cs", "archivekeys.csproj"):
            shutil.copy(os.path.join(HERE, "archivekeys", n), proj)
        for what, cmd in (("dotnet build", ["build", proj, "-c", "Release", "-v", "q", "-o", os.path.join(tmp, "bin")]),
                          ("the package's keys", [os.path.join(tmp, "bin", "archivekeys.dll"), out] + [os.path.abspath(a) for a in archives])):
            r = subprocess.run([dotnet] + cmd, env=env, cwd=tmp, capture_output=True, text=True, errors="replace")
            if r.returncode:
                fail("%s failed (without network, name a key file instead: BUILDING.md, \"Archive keys\")\n%s%s"
                     % (what, r.stdout, r.stderr))
        sys.stdout.write(r.stdout)
        return checked(read(out, "the output"), "the output of the package")


def include_text(keys, service):
    out = ["// Made by tools/archivekeys.py. Local build input: never commit or publish."]
    number, data = 0, keys + service
    pos = 0
    for name, width, rows in TABLES + SERVICE:
        out.append("#%s MS2_KEY_TABLE == %d   // %s" % ("elif" if number else "if", number, name))
        for _ in range(rows):
            out.append(",".join(map(str, data[pos:pos + width])) + ",")
            pos += width
        number += 1
    out += ["#else", "#error MS2_KEY_TABLE names no table", "#endif", "#undef MS2_KEY_TABLE", ""]
    return "\n".join(out).encode()


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    p = sub.add_parser("inc")
    p.add_argument("out")
    p.add_argument("--keys")
    p.add_argument("--service-keys")
    p = sub.add_parser("save")
    p.add_argument("out")
    p.add_argument("archives", nargs="*")
    p = sub.add_parser("check")
    p.add_argument("file")
    a = ap.parse_args()
    if a.cmd == "check":
        checked(read(a.file, "key file"), a.file)
        print("%s: right size and SHA-256" % a.file)
        return
    refuse_tracked(a.out)
    if a.cmd == "save":
        new = write(a.out, from_package(a.archives))
    else:
        for f in (a.keys, a.service_keys):
            if f:
                refuse_tracked(f)
        service = bytes(SERVICE_SIZE)
        if a.service_keys:
            service = read(a.service_keys, "service key file")
            if len(service) != SERVICE_SIZE:
                fail("%s has %d bytes, a service key file has %d" % (a.service_keys, len(service), SERVICE_SIZE))
        keys = checked(read(a.keys, "key file"), a.keys) if a.keys else from_package()
        new = write(a.out, include_text(keys, service))
    print("%s: %s" % (a.out, "written" if new else "unchanged"))


if __name__ == "__main__":
    main()
