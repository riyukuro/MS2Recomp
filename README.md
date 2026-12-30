# MS2Recomp: `gms2` branch

A work-in-progress recompilation of the global MapleStory2 client (GMS2 x64, version NA 20_02).

This is the `gms2` branch of MS2Recomp. [`main`](https://github.com/riyukuro/MS2Recomp/tree/main) is the recompilation of the
KMS2 dev build; its [README](https://github.com/riyukuro/MS2Recomp/blob/main/README.md) describes the project. This branch is
the source tree of `main` plus what the global client has differently, inside `MS2_GMS2` guards. The KMS2 text of `main` stays as
it is, so both clients live in one set of files and a fix in shared code serves both.

Functions of the client are rewritten as C++ in `src/ms2/`, one file per original compilation unit, and compiled with the compiler
that built the original (MSVC 14.16: cl 19.16.27054 of Visual Studio 2017 15.9). The KMS2 dev build was compiled without optimisation
(`/Od`), the global client with it (`/O2`), so the two exes share little machine code even where their source is the same.

What this branch does not do yet:

- Not every function matches (the tables below have the shares). The rest is written but still differs, or is not written. In the
  [full exe](#build-a-full-exe) such a function runs as we wrote it, so it can behave differently from the original.
- The engine and most libraries (Gamebryo, Lua, CEF, Crypto++, the image and compression libraries) are not in this repository. The full
  exe compiles them from the source you bring, and the first table counts them there. The picture, the shares by area and the shares of
  the functions compiled here leave them out.
- The builds in [`BUILDING.md`](BUILDING.md) for the KMS2 client are those of `main`. Run them on `main`; they are not tested from here.
- A function that does not match can still behave the same. `gms2/tools/proveq.py` compares both codes on symbolic values and says
  "equal" only when every way through them has the same effects. Such a function has a line of its own in the second table; it is never
  counted as matched. `main` calls such functions "Equivalent".
- The module of the client's protection is left out on purpose. The full exe has empty stand-ins for it.

This repository contains only the recompiled code and what is needed to build it. It does not include the game, the
Gamebryo engine source or any other SDK. You need your own copies of those. The project does not help to get them.

## Progress

![Progress: each block is a group of functions in the original exe, coloured by recompilation status](assets/progress.png)

Each block stands for a group of functions in the original executable, grouped by subsystem as on `main`. **Matched** functions
compile to the same bytes as the original. **Same code as main** are functions this branch does not compile or does not match yet,
but for which the code `main` builds for the KMS2 client is already the code of the global client. **Built, not matched yet** are
compiled here and still differ. The percentage of an area in the image is the first two together, as a share of the functions of that
area, by count. The image is regenerated on each publish.

Shares and totals of the last full count (regenerated on each publish together with the image). The first table is about the full exe
with everything in it, the second one says where every game function stands:

<!-- progress:start -->
| Part of the exe | Functions | Matched | Matched, by bytes | With code of ours, matched or not |
|---|---:|---:|---:|---:|
| Game code | 45,222 | 45,029 (99.6%) | 97.8% | 45,207 |
| Engine (Gamebryo and its framework) | 11,529 | 11,424 (99.1%) | 98.4% | 11,518 |
| Scaleform | 10,306 | 10,085 (97.9%) | 90.3% | 10,306 |
| CRI movie and sound | 1,206 | 1,136 (94.2%) | 74.7% | 1,205 |
| Other libraries | 2,647 | 2,617 (98.9%) | 98.8% | 2,645 |
| **The whole exe** | 70,910 | 70,291 (99.1%) | 96.4% | 70,881 |

Every game function stands in exactly one of these lines:

| Game code | Functions | Bytes | Share of the bytes |
|---|---:|---:|---:|
| Matched | 45,027 | 13,468,131 | 97.74% |
| Matched, with one class or overload whose original form we inferred | 2 | 3,392 | 0.02% |
| Matches only with stand-in names or in a test form of the source, so not counted as matched | 21 | 86,882 | 0.63% |
| Not matched, proven to behave the same | 129 | 164,191 | 1.19% |
| The same, under an assumption that is written down | 22 | 45,763 | 0.33% |
| Not matched and not proven yet | 6 | 7,827 | 0.06% |
| Left out on purpose: the module of the client's protection | 15 | 3,971 | 0.03% |

Of the matched game functions, 12 (64,890 bytes) have a part that no other source shows: how it is divided into helper functions was read from the generated code of the image, and the names of these helpers are ours. The largest are loaders of data tables; `gms2/docs/from-code.md` lists all of them.

The next tables are about the files this branch compiles by itself:

| Share of | Functions | Matched, by count | Matched, by bytes | With the same code as main, by count | by bytes |
|---|---:|---:|---:|---:|---:|
| the whole exe, only what this branch compiles itself | 70,910 | 53,915 (76.0%) | 71.6% | 95.6% | 88.6% |
| the functions compiled here | 72,226 | 71,806 (99.4%) | 96.6% | | |
| the same, built from this public tree | 72,226 | 71,781 (99.4%) | 95.3% | | |

By area of the whole exe, every percentage a share of the functions of its row, by count:

| Area | Functions | Matched | Same code as main | Both |
|---|---:|---:|---:|---:|
| Game · ms2 | 38,030 | 36,936 (97.1%) | 900 (2.4%) | 99.5% |
| Runtime & middleware | 12,982 | 10,620 (81.8%) | 1,947 (15.0%) | 96.8% |
| Gamebryo engine | 11,238 | 4,185 (37.2%) | 6,691 (59.5%) | 96.8% |
| Game framework · egf | 4,361 | 1,015 (23.3%) | 2,404 (55.1%) | 78.4% |
| Libraries | 2,070 | 287 (13.9%) | 1,359 (65.7%) | 79.5% |
| Foundation | 2,229 | 872 (39.1%) | 557 (25.0%) | 64.1% |
| **Total** | **70,910** | 53,915 (76.0%) | 13,858 (19.5%) | 95.6% |
| *Built, not matched yet* | 409 | | | |
| *Not matched and not built* | 2,728 | | | |

What the shares stand for:

- *Only what this branch compiles itself* leaves out the functions of the engine and the libraries that the full exe takes from their own source with the patches in `engine-patches/`; the first table counts them. The picture and the table by area leave them out too; that table groups the functions as on `main`, so its game rows have other totals. Large functions are harder to match than small ones, so the shares by bytes are lower.
- *The functions compiled here* are those in the 1,785 source files this branch compiles, so their share says nothing about the rest of the exe. 17,896 of them, mostly small ones, are not in the list of the whole exe.
- *Built from this public tree* 71,781 functions match, 25 fewer than in our count. Those 25 need the key names of texts, features, special abilities, skill effects, skill conditions and map objects, which are not published.
- 5,471 of the 72,226 compiled functions were paired because their code is equal, so they match by selection. Without them 66,341 of 66,755 match (99.4%).
- 1 of the 71,806 matched functions have equal bytes but one call or global in them goes to another place than in the exe.
- 6,623 of the 71,806 matched functions are initializers of static objects. Many of these have the same code, so the bytes do not say which is which. They are matched by their place in the exe's table of initializers and by the data they set up, not by their own code alone.
- 7 functions have equal bytes, but a string, a constant or a callee in them is another one than in the exe. They do not count as matched.
<!-- progress:end -->

How this is counted: a function is matched when every byte of our object code equals the original, with addresses compared by the name
they stand for. A second step reads the strings, the constants and the called functions behind those addresses; when one of them is
another one than in the exe, the function gets the state `ref` and does not count as matched. Exception-handling funclets are not counted, as on `main`. The global client has about 71,000 functions and the KMS2 dev build 252,084, because the optimiser expands small
functions where they are called and the linker keeps one copy of identical functions.
The state of every function is in `gms2/progress/status.tsv`, the full numbers are in `gms2/progress/summary.txt`.

## Layout

| Path | Contents |
|---|---|
| `src/ms2/` | recovered game code for both clients; text of the global client is inside `MS2_GMS2` guards. The folders are those of `main` |
| `src/ms2/scaleform/` | recovered Scaleform GFx 4.1.18 code, a git submodule ([GFx418-Recomp](https://github.com/riyukuro/GFx418-Recomp)): `git submodule update --init` |
| `gms2/README.md` | the guide: compile, compare, the rules for differences, what makes functions match |
| `gms2/include/` | headers only the compile for the global client reads |
| `gms2/map/` | tables: which function of one client is which of the other, addresses of names, ids that moved |
| `gms2/progress/` | the state of every function in the last full count |
| `gms2/tools/` | the compile and compare tools |
| `gms2/fullexe/`, `data/fullexe-gms2/` | the build of the full exe and the tables it reads |
| `gms2/docs/` | notes: [the full exe](gms2/docs/fullexe.md), [tooltips and set items](gms2/docs/tooltip.md) |
| everything else | as on `main`, see its [layout table](https://github.com/riyukuro/MS2Recomp/blob/main/README.md#layout) |

## Requirements

- **Linux** with Python 3 and Wine, or **native Windows 10/11** with Python 3.10+ and Visual Studio 2022 with the v141 toolset (no Wine, WSL or
  bash). On Windows 10 the full exe was built and `gmatch.py --compile` was used; Windows 11 was not tried. The compare with a client was only
  used on Linux
- MSVC 14.16 (VS2017 15.9, cl 19.16.27054) with MFC/ATL and the Windows 10 SDK 10.0.19041. On Linux installed with
  [msvc-wine](https://github.com/mstorsjo/msvc-wine) into `third_party/msvc/`; `tools/check_toolchain.py` verifies the install
- Linux: `llvm-undname` of LLVM; on Windows the dbghelp library of the system does its work
- The SDKs and library sources listed in [`BUILDING.md`](BUILDING.md#your-sdks), and stock Gamebryo LightSpeed 3.2.0.661 source
  (not included), patched with `engine-patches/` into `engine/gamebryo/`. The global client needs no engine change beyond those of `main`
- For the full exe also: the Scaleform 4.1.19 SDK, the MSVC 14.14 toolset, cl 15 (VS2008, from the WDK 7.1), and for the archive
  keys the .NET SDK 8 or a key file (see [`BUILDING.md`](BUILDING.md#the-global-client)). None of them is included. On Windows 14.14 and
  cl 15 are optional. [`BUILDING.md`](BUILDING.md#where-to-get-it) has the links to everything that is free
- To compare, not to compile: your own copy of the global client, NA 20_02

## Build

```sh
git clone --recurse-submodules -b gms2 https://github.com/riyukuro/MS2Recomp.git
python3 -m venv .venv && .venv/bin/pip install -r requirements.txt

# compile every source file with a function of the global client; reads no exe
.venv/bin/python gms2/tools/gmatch.py --compile -j 8

# compare with your own client
export GMS2_EXE=/path/to/MapleStory2.exe
.venv/bin/python gms2/tools/idmaps.py --make                # once: id tables and key names that are not published
.venv/bin/python gms2/tools/gmatch.py uiguilddialog -v      # one file
.venv/bin/python gms2/tools/gmatch.py -j 8                  # all files, writes gms2/progress/
.venv/bin/python gms2/tools/exactcheck.py --apply           # always after a full run: checks strings, constants and callees
```

The maps of string and feature ids and the key names of texts, features, item options, special abilities, skill effects, skill
conditions and map objects are not published. You make them from your own client, once, with `idmaps.py --make`; the repository only
has the addresses of the names (`gms2/map/names/`). Without them everything still compiles, but eight source files lack table rows, and
25 of the functions matched above, and those that pass such an id, do not match. The numbers were counted with all of these, from
the sources of this release.

When the client is missing, is another version or cannot be read, the tool says which and stops. [`gms2/README.md`](gms2/README.md)
has the details.

## Build a full exe

The branch also builds a complete `MapleStory2.exe` of the global client from the sources. There is no exe to download here; you
build it yourself, on Linux or on Windows, with the SDKs you own. **A clone alone gives no playable exe:** the key names and two id tables of the
global client are not published. You make them once from your own client; the build itself reads no original exe.

```sh
GMS2_EXE=/path/to/MapleStory2.exe .venv/bin/python gms2/tools/idmaps.py --make    # once
.venv/bin/python gms2/fullexe/build.py --sdk <Scaleform folder> --check    # says what is missing
.venv/bin/python gms2/fullexe/build.py --sdk <Scaleform folder>            # or: cmake --preset global
```

A first build takes a bit more than an hour with four compilers, and 3 GB. [`BUILDING.md`](BUILDING.md#the-global-client) has every step, and how to start
the exe with the data files of your own client on a private server.

What to expect:

- It starts, logs in and plays on a private test server under Wine. Not tested: PvP, changing the channel, life skills other than
  fishing, and seven of the eleven classes in a fight. On native Windows 10 (a virtual
  machine without a graphics card) an exe built there was tried for ten minutes, as far as the first map. The wrong
  colours of the films in count 38 are fixed since; that fix was checked under Wine.
- The functions that do not match yet (tables above) are in it as we wrote them. The 844 game functions without a source file are
  not in it; none was reached in the tests.
- Some parts are plain stand-ins that give an empty answer: the libraries of the launcher, Steam and Discord, and the pages for
  charging and the web shop. The protection module of the original is neither in it nor imitated. The full list is in
  [`gms2/docs/fullexe.md`](gms2/docs/fullexe.md).

## Contributing

See [`gms2/README.md`](gms2/README.md) for this branch and [`CONTRIBUTING.md`](CONTRIBUTING.md) for the setup. A change for the global
client must leave the KMS2 text as it is; `gms2/tools/kmstext.py` checks that. Changes to shared code go to `main`.

## License

GNU GPL version 3 ([`LICENSE`](LICENSE)) with one additional term under section 7(b), in [`NOTICE`](NOTICE): a
distributed version, or a work based on this one, must keep the attribution "Based on MS2Recomp
(https://github.com/riyukuro/MS2Recomp)" and, if it has a user interface, show it in an About, credits or start-up
screen.

The license covers the contributors' own work here: the recompiled source, the build system, the tools and the
documentation. Third-party code keeps its own license (listed in [`NOTICE`](NOTICE)).

## Legal

This project is not affiliated with Nexon. MapleStory2 is a trademark of Nexon. The repository contains no game
assets, executables or engine source, and its license grants no rights in the game: to build and run it you need your
own copy of the game, its data files and the SDKs.
