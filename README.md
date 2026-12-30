# MS2Recomp

A work-in-progress recompilation of the MapleStory2 client (KMS2 dev build, x64, April 2022).

Functions recovered from the original executable are rewritten as C++ in `src/ms2/`, one file per original
compilation unit, and compiled with the compiler that built the original (MSVC 14.16: cl 19.16.27054 of Visual Studio
2017 15.9). Most of them are a byte-for-byte match of the
original. Together with the patched Gamebryo engine and the statically linked libraries, they link into a complete
replacement `MapleStory2.exe` (the "full executable", see [`BUILDING.md`](BUILDING.md)) that boots, logs in and plays
on a server.

No function is left to write (see the table below), and the repository's default build makes the full executable
from this checkout and your own SDKs, without the original exe ([`BUILDING.md`](BUILDING.md)). It is still not the
same as the original. The gaps:

- The equivalent functions in the table behave the same but are not byte matches, and the exe as a whole is not
  byte-identical to the original.
- The Nexon Messenger code is stubbed out.
- The build uses stand-in resources: the exe's dev dialogs, menus, bitmaps and strings are absent, and its dialogs
  look different. If you own the original exe, you can extract its resources and link them instead
  ([`BUILDING.md`](BUILDING.md#resources)).
- The link still carries generated glue: the link aliases counted under the table and a small runtime shim (the entry
  point and a trap that logs any function no object defines; crash and hang logging are an option). The exe holds
  none of the hook registrations the maintainers' builds compile in. It is linked with `/opt:noref`, so it also
  keeps functions that nothing calls yet.
- Most of that glue is derived from the checkout at configure time, so a commit that adds a game source file builds
  as it is. A new engine or library unit does not: this repository links it only after a maintainer's glue refresh
  (a build that reads the exe) has added its row to the committed link table `link.tsv`
  ([`BUILDING.md`](BUILDING.md#glue-derived-at-configure)).
- Bugs the byte-match checks can't see still turn up (see [Recent fixes](#recent-fixes)), and not every gameplay flow
  has been tested on the full executable.
- To play you still need the game's data files and a server.

The same sources also build a proxy `dinput8.dll` that uses Microsoft Detours to redirect functions of the original
`MapleStory2.exe` to the recompiled ones. It is the development build: the per-unit gates link it, and it runs the
differential tests.

This repository contains only the recompiled code and what is needed to build it. It does not include the game, the
Gamebryo engine source or any other SDK. You need your own copies of those.

## Progress

![Progress: each block is a group of functions in the original exe, coloured by recompilation status](assets/progress.png)

Each block stands for a group of functions in the original executable, grouped by subsystem. **Matched** functions
compile to the same bytes as the original. **Equivalent** ones behave the same but differ in code generation;
**Compiler-limited** ones are equivalent functions whose remaining difference is compiler output that no source form
we tried reproduces (register allocation ties, link-time inlining, instruction scheduling, a different library version),
listed in `data/progress/permanent.tsv`.
**Stubbed / vendor** functions are not recovered but not missing either: the Nexon Messenger SDK code left out by design,
Microsoft library code linked unchanged, and the other "not missing" rows under the table below; the headline counts
them as done. **Awaiting match** and **In flight** are written or in progress but not yet merged. The image is
regenerated on each publish.

Merged totals by area (functions in the original executable; regenerated on each publish together with the image):

<!-- progress:start -->
| Area | Functions | Matched | Equivalent | Done |
|---|---:|---:|---:|---:|
| Game · ms2 | 176,222 | 176,199 (100.0%) | 22 (0.0%) | 100.0% |
| Runtime & middleware | 25,279 | 24,399 (96.5%) | 759 (3.0%) | 99.5% |
| Gamebryo engine | 16,881 | 16,841 (99.8%) | 27 (0.2%) | 99.9% |
| Game framework · egf | 13,113 | 13,101 (99.9%) | 11 (0.1%) | 100.0% |
| Libraries | 6,742 | 6,383 (94.7%) | 22 (0.3%) | 95.0% |
| Foundation | 13,065 | 13,061 (100.0%) | 4 (0.0%) | 100.0% |
| Imports | 782 | 780 (99.7%) | 1 (0.1%) | 99.9% |
| **Total** | **252,084** | 250,764 (99.5%) | 846 (0.3%) | 99.8% |
| *Not done, but not missing:* | | | | |
| Nexon Messenger SDK code, left out of the rebuild by design | 329 | | | |
| Microsoft library code (CRT, ATL, MFC, import thunks), linked unchanged into the rebuild | 74 | | | |
| Microsoft library code the rebuild holds once, as one identical copy shared by several | 5 | | | |
| Microsoft library code linked from another version of the same library | 1 | | | |
| Microsoft library code the original never calls, left out of the rebuild's link | 56 | | | |
| Exception-handling helpers of done functions, identical in the rebuild | 5 | | | |
| Exception filters of done functions that the rebuild's compiler folds into a constant (same behaviour) | 4 | | | |
| *Not done, still to write* | 0 | | | |

Not counted: 5,866 Nexon Messenger functions, which are stubbed out of the rebuild. The rows under the total split the 474 functions that are neither matched nor equivalent. Counting the 474 that are not missing, 100.0% is done.

Link aliases: 5 left: 0 `/alternatename` lines in `data/fullexe/plain/alias.rsp` and 5 `#pragma comment(linker, "/alternatename:...")` lines in 5 source files of the same build. The linker uses an alias to send a call that the recovered code makes under a placeholder name or signature to the real function, or to bind a placeholder data name to the real object. An alias goes away once every user takes the real declaration; the goal is 0. The glue file held 19,884 on 2026-10-31. The no-exe build no longer needs any alias lines in that file; the rest are in the sources.
<!-- progress:end -->

### Recent fixes

Since the last publish:

- The standalone build takes `--ip` and `--port` to pick the login server (see [Running](#running)). The original's own
  forms work as before.
- The progress table counted 876 functions of the middleware (CRI, Scaleform, PhysX and the C runtime) as game code, and
  351 functions of the game's own web browser classes as part of CEF, the browser library. Both are in the right rows
  now: Game goes from 176,747 to 176,222 functions, and its equivalent ones from 142 to 22. The totals and the state of
  each function are the same.
- The byte-match tool now finds a symbol that an object lists twice, first as undefined and then as defined. A full
  recount with this fix gave the same result for every function.
- Several Scaleform character tables and the movie decoder's tables are written as code or in the form of their standard
  instead of raw numbers.
- The default build was checked again with these changes: the earlier version from a clean checkout (3,734 steps), then
  this one on top, with no unresolved symbol. The new tables were run up to the login page, with the start movie equal in
  picture and sound; the last run into the game field was made before them. See [`BUILDING.md`](BUILDING.md).

Fixed in an earlier publish. The byte-match checks can't see any of these bugs. None was seen in the client; the
effects come from reading the code.

- The mastery dialog's craft and magic-scroll craft boxes had their Craft and Cancel labels swapped (the buttons still
  did the right thing), and the dungeon search page showed its random and custom titles the wrong way round.
- Four formatted strings passed a value as signed where the original passes it unsigned, so a value of 2^31 or more
  would print as negative.
- With several active events giving an item trade limit, the lowest event id's limit was used instead of the highest.
- The world service's visible-object set held only scene-node pointers instead of whole records, so the background
  transparency code read past the end of each node.
- A new world-service visibility entry started in group 0 instead of -1, so removing it touched the wrong group.
- The cube map information service built and freed three maps with different allocators, and clearing one map
  destroyed its entity ids as if they were smart pointers.
- Scaleform: destroying an AS2 object's string hashes released some children a second time; an AS3 XML
  `describeType` call now does its parent-type check the way the original does; and a MovieClip frame-script call
  that names one frame three or more times fills its slots as the original does.
- CRI audio: one decoder step added in double precision instead of float, which could differ by one rounding step.

## Layout

| Path | Contents |
|---|---|
| `src/ms2/` | recovered game code; `client/ms2/` and `commonfiles/` follow the original source paths, `unnamed/` and `guess/` hold units whose file name is unknown or guessed, and `placeholder/` holds partially recovered class layouts |
| `src/ms2/scaleform/` | recovered Scaleform GFx 4.1.18 code, a git submodule ([GFx418-Recomp](https://github.com/riyukuro/GFx418-Recomp)): `git submodule update --init` |
| `src/hook/` | the hook DLL runtime (`ms2hook.h` macros, differential tests, vendored Detours) |
| `cmake/` | toolchains (clang-cl, or real cl 19.16 under Wine or natively on Windows) and the game and engine compiler flags |
| `tools/msvc/` | wrappers that run MSVC 14.16 under Wine (Linux only; on Windows the real `cl.exe` is used directly) |
| `tools/ms2paths.py` | where the tools find the exe, maps and toolchain; the Linux/Wine and native Windows differences live here |
| `.gitattributes` | turns line-ending conversion off (`* -text`): patches, maps and sources must check out byte-exact |
| `tools/ms2symobj.py` | turns the symbol tables into the object that binds unrecovered names to their addresses in the exe |
| `progress/symbols*.tsv` | symbol name → address tables for the original exe, used by the DLL link |
| `engine-patches/` | our Gamebryo changes as SDK-free edit scripts against stock LightSpeed 3.2.0.661 (`tools/apply-engine-patches.sh`) |
| `engine-patches-v2525/` | the same for the second engine tree some full-executable objects build against, applied to a separate unpatched copy |
| `data/map/` | function and unit tables for the original exe (names, address ranges, unit grouping) used by the gate tools |
| `tools/progress.py`, `tools/unit-check.sh`, ... | the byte-match and functional gates; see `CONTRIBUTING.md` |

## Requirements

- Either **Linux** with CMake 3.21+, Ninja, Python 3 and Wine, or **native Windows 10/11** with CMake 3.21+, Ninja, Python 3.10+
  and Git (no WSL, no Wine). To build only the full executable on Windows, Visual Studio 2022 with the v141 toolset is
  enough (see [`BUILDING.md`](BUILDING.md#windows))
- MSVC 14.16 (VS2017 15.9, cl 19.16.27054) with MFC/ATL (MBCS) and the Windows 10 SDK 10.0.19041. Linux: installed with
  [msvc-wine](https://github.com/mstorsjo/msvc-wine) into `third_party/msvc/`. Windows: the Visual Studio 2017 Build Tools
  (v141 toolset); component IDs and setup in [`CONTRIBUTING.md`](CONTRIBUTING.md#windows-native-no-wsl-no-wine).
  `tools/check_toolchain.py` verifies either install against our hashes
- The older compilers some of the exe's prebuilt libraries were built with: cl 15.00 (VS2008 SP1,
  `tools/fetch-vc9.sh`) for the CRI movie decoder, cl 17.00 (VS2012 Update 4, `tools/fetch-vs2012.sh`) for the GFx
  Video add-on, and the MSVC 14.14 and 14.15 toolsets for some engine libraries. On Linux the full executable needs
  all of them; on Windows each is optional and MSVC 14.16 builds those objects instead (see
  [`BUILDING.md`](BUILDING.md#prerequisites)). The rest of Scaleform uses MSVC 14.16 like the game. The per-directory
  table is in the submodule's [`README.md`](https://github.com/riyukuro/GFx418-Recomp#compilers-by-section). clang-cl
  builds these units without them
- clang-cl and the LLVM tools (`llvm-nm`, `llvm-undname`), for the faster non-matching build and the gates
- Stock Gamebryo LightSpeed 3.2.0.661 source (not included), patched with `engine-patches/` into `engine/gamebryo/`
  and with `engine-patches-v2525/` into `engine/gamebryo-v2525/` (the full-executable configure does the second one;
  see [`BUILDING.md`](BUILDING.md))
- DirectX SDK (June 2010) in `third_party/dxsdk/` and the NVIDIA PhysX SDK 2.8.4 in `third_party/physx284/`
- For development only (the gates, the hook DLL and the maintainers' exe-reading build): the unpacked KMS2_DEV x64
  `MapleStory2.exe` (TimeDateStamp `0x62568c46`). Building the full executable does not need it
- For the full executable, the other SDKs and library sources listed in [`BUILDING.md`](BUILDING.md#your-sdks)

## Build

`src/ms2/scaleform/` (the recovered Scaleform GFx 4.1.18 code) is a git submodule,
[GFx418-Recomp](https://github.com/riyukuro/GFx418-Recomp). Clone with `--recurse-submodules`, or run
`git submodule update --init` in an existing checkout (and again after a pull that moves it); CMake stops if it is missing.

### Full executable

[`BUILDING.md`](BUILDING.md) builds the replacement `MapleStory2.exe` from this checkout plus your own SDKs. It does
not read the original exe. In Visual Studio 2022, open the checkout's folder (File > Open > Folder) and build; or:

```sh
cmake --preset linux && cmake --build --preset linux        # Windows: --preset windows
```

The result is `build/<preset>/out/MapleStory2.exe`. The maintainers' build that reads the original exe and checks every
object against it is the `fullexe` preset ([`BUILDING.md`](BUILDING.md#maintainer-builds-with-the-original-exe)).

### Hook DLL (development)

```sh
# clang-cl
cmake -G Ninja -S src -B build/hook-clang -DCMAKE_TOOLCHAIN_FILE=$PWD/cmake/toolchain-clangcl-x64.cmake
ninja -C build/hook-clang

# MSVC 14.16 under Wine (byte-matching flags)
cmake -G Ninja -S src -B build/hook-msvc -DCMAKE_TOOLCHAIN_FILE=$PWD/cmake/toolchain-msvc1416-wine.cmake
tools/ninja-msvc.sh -C build/hook-msvc
```

On native Windows, run the same commands from a shell that has the VS 2017 environment (`python tools\ms2paths.py shell`,
or prefix a command with `python tools\ms2paths.py run`), with the native toolchain in place of the Wine one:

```bat
cmake -G Ninja -S src -B build\hook-clang -DCMAKE_TOOLCHAIN_FILE=%CD%\cmake\toolchain-clangcl-x64.cmake
ninja -C build\hook-clang

rem MSVC 14.16 (byte-matching flags): the real cl.exe
cmake -G Ninja -S src -B build\hook-msvc -DCMAKE_TOOLCHAIN_FILE=%CD%\cmake\toolchain-msvc1416-native.cmake
ninja -C build\hook-msvc
```

The per-unit gate does these builds for you (`python tools\unit_check.py`). Both builds produce `dinput8.dll`. `-DMS2HOOK_WITH_GAME=OFF` builds the bare proxy with no hooks.

## Running

### Full executable

In a copy of the game folder, replace `x64/MapleStory2.exe` with the built `MapleStory2.exe` and remove any `dinput8.dll`, then
start the game as usual (under Wine: `wine x64/MapleStory2.exe`). If the exe calls a function no object defines, the
runtime shim writes its name to `fullexe-trap.log` beside the exe and exits. A build with `-DMS2_SHIM_DIAGNOSTICS=ON`
also logs crashes and hangs there.

The game files must be those of the Korean version 2525 (`22_04`). With a later Korean version or the global version (GMS2)
the client shows a message that says so and quits.

To pick the login server, start it with `--ip` and `--port`:

```
MapleStory2.exe --ip 192.0.2.10 --port 20001
```

`--ip` takes an address or a host name, and `--ip=<address>` and `--port=<n>` work too. Without them the client connects
to `127.0.0.1` and port `20001`. These two options are ours, not the original's, and only the standalone build (the
default one) has them. The original's own forms still work: the address and the port as the first two plain arguments,
or `-ip:<address>` and `-port:<n>`. A missing value or a port outside 1-65535 shows a message and the client quits.

### Hook DLL (development)

Copy `dinput8.dll` next to `MapleStory2.exe` and start the game (on Windows nothing else is needed; under Wine, set the DLL override `dinput8=n,b`).
The DLL writes `ms2hook.log` beside the exe, listing every hook as INSTALLED or REFUSED. Each hook checks a hash of
the original function's bytes, and the DLL refuses all hooks if the exe is not the expected build.

Environment switches: `MS2HOOK_DISABLE='*'` (or a list of names and addresses) turns hooks off,
`MS2HOOK_DIFFTEST=0` skips the differential tests, and `MS2HOOK_COUNT=0` turns off call counting.

## Contributing

See [`CONTRIBUTING.md`](CONTRIBUTING.md) for the setup, the gates a unit has to pass, and how to claim a batch of units
from the issues.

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
