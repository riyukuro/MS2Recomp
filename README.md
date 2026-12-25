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
- The compare and the tables cover the game code. The engine and the libraries (Gamebryo, Lua, CEF, CRI, Crypto++, the image and
  compression libraries) are compiled for the full exe from the source you bring, but hardly compared: they changed little between the
  two clients, and most of their code already equals what `main` builds.
- The builds in [`BUILDING.md`](BUILDING.md) for the KMS2 client are those of `main`. Run them on `main`; they are not tested from here.
- A function that does not match has not been judged by hand. `main` counts functions that behave the same as "Equivalent"; here
  they count as not matched.

This repository contains only the recompiled code and what is needed to build it. It does not include the game, the
Gamebryo engine source or any other SDK. You need your own copies of those. The project does not help to get them.

## Progress

![Progress: each block is a group of functions in the original exe, coloured by recompilation status](assets/progress.png)

Each block stands for a group of functions in the original executable, grouped by subsystem as on `main`. **Matched** functions
compile to the same bytes as the original. **Same code as main** are functions this branch does not compile or does not match yet,
but for which the code `main` builds for the KMS2 client is already the code of the global client. **Built, not matched yet** are
compiled here and still differ. The percentage of an area in the image is the first two together, as a share of the functions of that
area, by count. The image is regenerated on each publish.

Shares and totals of the last full count (regenerated on each publish together with the image):

<!-- progress:start -->
| Share of | Functions | Matched, by count | Matched, by bytes | With the same code as main, by count | by bytes |
|---|---:|---:|---:|---:|---:|
| the whole exe | 71,014 | 49,326 (69.5%) | 52.1% | 90.3% | 68.1% |
| the game code in it | 39,409 | 36,260 (92.0%) | 78.8% | 92.3% | 78.8% |
| the functions compiled here | 59,936 | 56,782 (94.7%) | 80.3% | | |
| the same, built from this public tree | 59,936 | 56,771 (94.7%) | 79.3% | | |

By area of the whole exe, every percentage a share of the functions of its row, by count:

| Area | Functions | Matched | Same code as main | Both |
|---|---:|---:|---:|---:|
| Game · ms2 | 38,065 | 34,425 (90.4%) | 901 (2.4%) | 92.8% |
| Runtime & middleware | 13,045 | 9,504 (72.9%) | 2,749 (21.1%) | 93.9% |
| Gamebryo engine | 11,244 | 3,553 (31.6%) | 6,780 (60.3%) | 91.9% |
| Game framework · egf | 4,362 | 938 (21.5%) | 2,413 (55.3%) | 76.8% |
| Libraries | 2,069 | 196 (9.5%) | 1,373 (66.4%) | 75.8% |
| Foundation | 2,229 | 710 (31.9%) | 579 (26.0%) | 57.8% |
| **Total** | **71,014** | 49,326 (69.5%) | 14,795 (20.8%) | 90.3% |
| *Built, not matched yet* | 3,009 | | | |
| *Not matched and not built* | 3,884 | | | |

What the shares stand for:

- *The whole exe* is the list of functions in `gms2/map/functions.tsv`, *the game code* the functions of it that belong to the game and not to the engine or a library (the table by area groups them as on `main`, so its game rows have other totals). Large functions are harder to match than small ones, so the shares by bytes are lower.
- *The functions compiled here* are those in the 1,772 source files this branch compiles, so their share says nothing about the rest of the exe. 7,529 of them, mostly small ones, are not in the list of the whole exe.
- *Built from this public tree* 56,771 functions match, 11 fewer than in our count. Those 11 need the key names of texts, features, special abilities, skill effects and skill conditions, which are not published.
- 5,468 of the 59,936 compiled functions were paired because their code is equal, so they match by selection. Without them 51,356 of 54,468 match (94.3%).
- 54 of the 56,782 matched functions have equal bytes but one call or global in them goes to another place than in the exe.
- 6,608 of the 56,782 matched functions are initializers of static objects. Many of these have the same code, so the bytes do not say which is which. They are matched by their place in the exe's table of initializers and by the data they set up, not by their own code alone.
- 104 functions have equal bytes, but a string, a constant or a callee in them is another one than in the exe. They do not count as matched.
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

- **Linux** with Python 3 and Wine. The tools of this branch have not been used on Windows
- MSVC 14.16 (VS2017 15.9, cl 19.16.27054) with MFC/ATL and the Windows 10 SDK 10.0.19041, installed with
  [msvc-wine](https://github.com/mstorsjo/msvc-wine) into `third_party/msvc/`; `tools/check_toolchain.py` verifies the install
- The LLVM tools (`llvm-objdump`, `llvm-undname`, `llvm-nm`)
- The SDKs and library sources listed in [`BUILDING.md`](BUILDING.md#your-sdks), and stock Gamebryo LightSpeed 3.2.0.661 source
  (not included), patched with `engine-patches/` into `engine/gamebryo/`. The global client needs no engine change beyond those of `main`
- For the full exe also: the Scaleform 4.1.19 SDK, the MSVC 14.14 toolset, cl 15 (VS2008, from the WDK 7.1), and for the archive
  keys the .NET SDK 8 or a key file (see [`BUILDING.md`](BUILDING.md#the-global-client)). None of them is included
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
eleven of the functions matched above, and those that pass such an id, do not match. The numbers were counted with all of these, from
the sources of this release.

When the client is missing, is another version or cannot be read, the tool says which and stops. [`gms2/README.md`](gms2/README.md)
has the details.

## Build a full exe

The branch also builds a complete `MapleStory2.exe` of the global client from the sources. There is no exe to download here; you
build it yourself, on Linux, with the SDKs you own. **A clone alone gives no playable exe:** the key names and two id tables of the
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
  fishing, seven of the eleven classes in a fight, and Windows.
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
