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

- **It does not link into an exe.** `main` builds a complete `MapleStory2.exe` that runs without the original. This branch compiles
  every source file in which a function of the global client was found and compares the result with the original function by function,
  but there is no link, no exe and nothing to play. The build in [`BUILDING.md`](BUILDING.md) is the one of `main` for the KMS2 client; run it on `main`, it
  is not tested from this branch.
- Not every function matches (the tables below have the shares). The rest is written but still differs, or is not written.
- The engine and the libraries are not compiled for the global client: the Gamebryo engine, Lua, CEF, CRI, Crypto++ and the image
  and compression libraries. They hardly changed between the two clients, and most of their code already equals what `main` builds,
  so the work went into the game code first.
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
| the whole exe | 71,014 | 48,583 (68.4%) | 50.8% | 89.3% | 66.8% |
| the game code in it | 39,817 | 35,627 (89.5%) | 74.4% | 90.6% | 74.9% |
| the functions compiled here | 59,456 | 55,996 (94.2%) | 78.9% | | |
| the same, built from this public tree | 59,456 | 55,983 (94.2%) | 77.9% | | |

By area of the whole exe, every percentage a share of the functions of its row, by count:

| Area | Functions | Matched | Same code as main | Both |
|---|---:|---:|---:|---:|
| Game · ms2 | 38,624 | 33,859 (87.7%) | 1,277 (3.3%) | 91.0% |
| Runtime & middleware | 12,494 | 9,385 (75.1%) | 2,386 (19.1%) | 94.2% |
| Gamebryo engine | 11,242 | 3,524 (31.3%) | 6,792 (60.4%) | 91.8% |
| Game framework · egf | 4,361 | 922 (21.1%) | 2,413 (55.3%) | 76.5% |
| Libraries | 2,065 | 188 (9.1%) | 1,374 (66.5%) | 75.6% |
| Foundation | 2,228 | 705 (31.6%) | 576 (25.9%) | 57.5% |
| **Total** | **71,014** | 48,583 (68.4%) | 14,818 (20.9%) | 89.3% |
| *Built, not matched yet* | 3,285 | | | |
| *Not matched and not built* | 4,328 | | | |

What the shares stand for:

- *The whole exe* is the list of functions in `gms2/map/functions.tsv`, *the game code* the functions of it that belong to the game and not to the engine or a library (the table by area groups them as on `main`, so its game rows have other totals). Large functions are harder to match than small ones, so the shares by bytes are lower.
- *The functions compiled here* are those in the 1,767 source files this branch compiles, so their share says nothing about the rest of the exe. 7,501 of them, mostly small ones, are not in the list of the whole exe.
- *Built from this public tree* 55,983 functions match, 13 fewer than in our count. Those 13 need the key names of texts, features, special abilities, skill effects and skill conditions, which are not published.
- 5,468 of the 59,456 compiled functions were paired because their code is equal, so they match by selection. Without them 50,582 of 53,988 match (93.7%).
- 41 of the 55,996 matched functions have equal bytes but one call or global in them goes to another place than in the exe.
- 6,601 of the 55,996 matched functions are initializers of static objects. Many of these have the same code, so the bytes do not say which is which. They are matched by their place in the exe's table of initializers and by the data they set up, not by their own code alone.
- 285 functions have equal bytes, but a string, a constant or a callee in them is another one than in the exe. They do not count as matched.
<!-- progress:end -->

How this is counted: a function is matched when every byte of our object code equals the original, with addresses compared by the name
they stand for. A second step reads the strings, the constants and the called functions behind those addresses; when one of them is
another one than in the exe, the function gets the state `ref` and does not count as matched. This step is new, so the check is stricter
than for the release before: by the same measure that one had 92.5% of the functions compiled here and 65.9% of the whole exe. Exception-handling funclets are not
counted, as on `main`. The global client has about 71,000 functions and the KMS2 dev build 252,084, because the optimiser expands small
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
| everything else | as on `main`, see its [layout table](https://github.com/riyukuro/MS2Recomp/blob/main/README.md#layout) |

## Requirements

- **Linux** with Python 3 and Wine. The tools of this branch have not been used on Windows
- MSVC 14.16 (VS2017 15.9, cl 19.16.27054) with MFC/ATL and the Windows 10 SDK 10.0.19041, installed with
  [msvc-wine](https://github.com/mstorsjo/msvc-wine) into `third_party/msvc/`; `tools/check_toolchain.py` verifies the install
- The LLVM tools (`llvm-objdump`, `llvm-undname`)
- The SDKs and library sources listed in [`BUILDING.md`](BUILDING.md#your-sdks), and stock Gamebryo LightSpeed 3.2.0.661 source
  (not included), patched with `engine-patches/` into `engine/gamebryo/`. The global client needs no engine change beyond those of `main`
- To compare, not to compile: your own copy of the global client, NA 20_02

## Build

```sh
git clone --recurse-submodules -b gms2 https://github.com/riyukuro/MS2Recomp.git
python3 -m venv .venv && .venv/bin/pip install -r requirements.txt

# compile every source file with a function of the global client; reads no exe
.venv/bin/python gms2/tools/gmatch.py --compile -j 8

# compare with your own client
export GMS2_EXE=/path/to/MapleStory2.exe
.venv/bin/python gms2/tools/idmaps.py --make                # once: two id tables that are not published
.venv/bin/python gms2/tools/gmatch.py uiguilddialog -v      # one file
.venv/bin/python gms2/tools/gmatch.py -j 8                  # all files, writes gms2/progress/
.venv/bin/python gms2/tools/exactcheck.py --apply           # always after a full run: checks strings, constants and callees
```

The maps of string and feature ids are not published. You make them from your own client, once, with `idmaps.py --make`; it reads the
client file and writes the two tables to `gms2/map/`. The key names of texts, features, item options, special abilities,
skill effects, skill conditions and map objects are not published either; without them eight source files lack table rows, and thirteen
of the functions matched above do not match. The numbers were counted with all of these, from the sources of this release.

When the client is missing, is another version or cannot be read, the tool says which and stops. [`gms2/README.md`](gms2/README.md)
has the details.

## Running

There is nothing to run yet. For a client that runs, build `main`.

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
