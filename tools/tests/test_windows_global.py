"""Unit tests for the build of the global client's exe on native Windows (tools/ms2paths.py, gms2/fullexe/, gms2/tools/). They run on any host:
the nt branches are forced by patching ms2paths.is_nt. A real cl.exe is not needed.

    python -m unittest discover -s tools/tests -v
"""
import json
import os
import struct
import sys
import tempfile
import unittest
from unittest import mock

TOOLS = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.dirname(TOOLS)
sys.path[:0] = [TOOLS, os.path.join(TOOLS, "fullexe")]
import ms2paths  # noqa: E402
import common  # noqa: E402


def touch(*parts):
    p = os.path.join(*parts)
    os.makedirs(os.path.dirname(p), exist_ok=True)
    open(p, "w").close()
    return p


class Nt(unittest.TestCase):
    """is_nt() is true, third_party/ is an empty folder, no Visual Studio is installed"""
    def setUp(self):
        d = tempfile.TemporaryDirectory()
        self.addCleanup(d.cleanup)
        self.tp = d.name
        env = {k: v for k, v in os.environ.items() if not k.startswith("MS2_CL")}
        for p in (mock.patch.object(ms2paths, "is_nt", lambda: True), mock.patch.object(ms2paths, "THIRD_PARTY", self.tp),
                  mock.patch.object(ms2paths, "_vs_installs", lambda: []), mock.patch.object(ms2paths, "find_cl", lambda env=None: "cl1416"),
                  mock.patch.object(ms2paths, "msvc_tools_dir", lambda env=None: "/vc/14.16.27023"), mock.patch.dict(os.environ, env, clear=True)):
            p.start()
            self.addCleanup(p.stop)


class OldCompilers(Nt):
    ENV = {"INCLUDE": "/vc/14.16.27023/include;/sdk/um", "PATH": "/bin", "LIB": "x"}

    def test_1416_stands_in_for_a_missing_one(self):
        for t in ("1414", "vc9", "vc9v"):
            self.assertTrue(ms2paths.stand_in(t))
            cmd, env = ms2paths.cl_command(t, self.ENV)
            self.assertEqual(cmd[0], "cl1416")
            self.assertIs(env, self.ENV)
        self.assertIn("/Zp8", ms2paths.cl_command("vc9", self.ENV)[0])
        self.assertTrue(any(a.startswith("/FI") for a in ms2paths.cl_command("vc9v", self.ENV)[0]))

    def test_the_default_compiler_is_no_stand_in(self):
        for t in (None, "cl", ms2paths.DEFAULT_TOOLSET):
            self.assertFalse(ms2paths.stand_in(t))
            self.assertEqual(ms2paths.cl_command(t, self.ENV), (["cl1416"], self.ENV))

    def test_the_old_one_is_used_when_it_is_there(self):
        nine = touch(self.tp, "msvc9", "bin", "cl.exe")
        old = touch(self.tp, ms2paths.TOOLSETS["1414"], "VC", "Tools", "MSVC", "14.14.26428", "bin", "Hostx64", "x64", "cl.exe")
        self.assertFalse(ms2paths.stand_in("vc9") or ms2paths.stand_in("1414"))
        cmd, env = ms2paths.cl_command("vc9", self.ENV)
        self.assertEqual(cmd[0], nine)
        self.assertNotIn("14.16", env["INCLUDE"])
        cmd, env = ms2paths.cl_command("1414", self.ENV)
        self.assertEqual(cmd, [old])
        self.assertIn("14.14.26428", env["INCLUDE"])
        self.assertIn("/sdk/um", env["INCLUDE"])
        self.assertNotIn("14.16", env["INCLUDE"])

    def test_a_named_compiler_wins(self):
        touch(self.tp, "msvc9", "bin", "cl.exe")
        with mock.patch.dict(os.environ, {"MS2_CL_vc9": "mine"}):
            self.assertEqual(ms2paths.cl_command("vc9", self.ENV), (["mine"], self.ENV))


class Files(Nt):
    def test_link_or_copy_makes_a_hard_link(self):
        a = touch(self.tp, "a")
        b = os.path.join(self.tp, "b")
        ms2paths.link_or_copy(a, b)
        self.assertFalse(os.path.islink(b))
        self.assertTrue(os.path.samefile(a, b) and ms2paths.same_file(b, a))

    def test_same_file_sees_another_content(self):
        a, b = touch(self.tp, "a"), touch(self.tp, "b")
        self.assertTrue(ms2paths.same_file(b, a))
        with open(b, "w") as f:
            f.write("x")
        self.assertFalse(ms2paths.same_file(b, a))
        self.assertFalse(ms2paths.same_file(os.path.join(self.tp, "none"), a))

    def test_a_symlink_checked_out_as_text(self):
        os.makedirs(os.path.join(self.tp, "sdk", "include"))
        p = touch(self.tp, "src", "include")
        for text, want in (("../sdk/include", os.path.join(self.tp, "sdk", "include")), ("../sdk/none", None), ("int x;", None)):
            with open(p, "w") as f:
                f.write(text)
            self.assertEqual(ms2paths.git_link(p), want)

    def test_paths_and_programs(self):
        self.assertEqual(ms2paths.program("fxc.exe"), ["fxc.exe"])
        self.assertEqual(ms2paths.win_path(self.tp), os.path.abspath(self.tp))
        self.assertEqual(ms2paths.worker_processes(200), 60)


class Missing(Nt):
    def test_no_visual_studio_names_the_parts_to_install(self):
        with mock.patch.object(ms2paths, "find_vcvars", lambda: None), mock.patch.object(ms2paths.shutil, "which", lambda *a, **k: None):
            bad = ms2paths.missing_toolchain()
        self.assertEqual(len(bad), 1)
        self.assertIn("MSVC v141", bad[0])
        self.assertIn("ATL/MFC", bad[0])


class Linux(unittest.TestCase):
    """the commands of a Linux host are those of the msvc-wine wrappers"""
    def setUp(self):
        p = mock.patch.object(ms2paths, "is_nt", lambda: False)
        p.start()
        self.addCleanup(p.stop)

    @unittest.skipIf(os.name == "nt", "the wrappers of Wine")
    def test_wrappers(self):
        env = {"A": "1"}
        self.assertEqual(ms2paths.cl_command("1414", env), ([ms2paths.find_cl_toolset("1414", env)], env))
        self.assertFalse(ms2paths.stand_in("vc9"))
        self.assertEqual(ms2paths.child_env(env), env)
        self.assertEqual(ms2paths.program("fxc.exe"), ["wine", "fxc.exe"])
        self.assertEqual(ms2paths.win_path("/a/b"), "z:\\a\\b")
        self.assertEqual(ms2paths.worker_processes(200), 200)


class Readers(unittest.TestCase):
    def test_names_of_an_import_library(self):
        names = b"one\0two\0"
        body = struct.pack(">I2I", 2, 0, 0) + names
        head = b"%-16s%-12s%-6s%-6s%-8s%-10d`\n" % (b"/", b"0", b"", b"", b"0", len(body))
        with tempfile.TemporaryDirectory() as d:
            p = os.path.join(d, "a.lib")
            with open(p, "wb") as f:
                f.write(b"!<arch>\n" + head + body)
            self.assertEqual(common.lib_names(p), {"one", "two"})
            with open(p, "wb") as f:
                f.write(b"no library")
            self.assertEqual(common.lib_names(p), set())


class OneBuild(unittest.TestCase):
    def test_the_preset_has_no_host(self):
        with open(os.path.join(ROOT, "CMakePresets.json")) as f:
            j = json.load(f)
        for kind in ("configurePresets", "buildPresets"):
            for p in j[kind]:
                if p["name"] == "global":
                    self.assertNotIn("condition", p)

    def test_the_build_starts_no_linux_program(self):
        """the modules of the build: everything a host has to have goes through ms2paths.py"""
        full = os.path.join(ROOT, "gms2", "fullexe")
        some = [os.path.join(full, f) for f in sorted(os.listdir(full)) if f.endswith(".py")]
        some += [os.path.join(ROOT, "gms2", "tools", f + ".py") for f in ("gpaths", "gmatch", "gone", "getters", "uiids", "unitparts", "libbody", "sf_shaders")]
        some += [os.path.join(TOOLS, "fullexe", f + ".py") for f in ("common", "link", "asm", "implibs")]
        for p in some:
            with open(p, encoding="utf-8") as f:
                t = f.read()
            for word in ('["grep"', '["find"', '["wine"', '["llvm-', "os.symlink(", "os.killpg(", '"/proc'):
                self.assertNotIn(word, t, "%s in %s" % (word, os.path.relpath(p, ROOT)))


if __name__ == "__main__":
    unittest.main()
