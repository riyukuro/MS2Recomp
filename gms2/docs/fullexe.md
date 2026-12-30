# The full exe of the global client

Goal: a complete MapleStory2.exe of the global client, linked from our source, the engine source with our patches, the
library sources and Microsoft's libraries, as main has for the Korean one (BUILDING.md). No byte of the original image goes
in: what has no source is a trap that writes its name to fullexe-trap.log and stops, missing data is zeros. The key names and two id
tables are not published; `gms2/tools/idmaps.py --make` makes them from your own client before the first build (BUILDING.md).

State: the exe links with no name missing and no stub. On a private server with the global data set it starts, logs in, creates a
character and plays in the field. What was tried and what was not: "Tried in the client" below.

## Tools (gms2/fullexe)

`build.py --sdk <Scaleform folder>` does everything (BUILDING.md, "The global client"); `--from`, `--to`, `--only` pick stages. The
single tools want `. gms2/fullexe/genv.sh` first:

| step | tool |
| --- | --- |
| engine and library objs for this client | `gengine.py` (SHIPPING, no log calls) |
| link plan | `gplan.py`, then `partobjs.py` (units that hold several original files) and `pickcomdat.py` (of a merged function the copy with the image's code) |
| names that differ between units | `galias.py`, data/fullexe-gms2/alias.tsv |
| one variable of the image that several units know under different names: one definition for all | `splitdata.py` (after `reftargets.py`), data/fullexe-gms2/splitdata.tsv |
| open link, list of what is missing | tools/fullexe/link.py, `census.py`, `dupcomdat.py` |
| closed link | `stubs.py`, then tools/fullexe/link.py --shim |
| stand-ins for the launcher's, Steam's and Discord's libraries | `standin.py`, sources in standin/ |
| order of the static initialisers; `--before` writes the rules of `data/fullexe-gms2/before.tsv` for `link.py --before` | `initorder.py` |
| stubs that a start point reaches (static initialisers, or a function by name) | `stubreach.py init`, `stubreach.py NAME` |
| our code against the image | `engcount.py`, then `engplace.py` (every function of the image against every object of the link; which object it comes from), `reftargets.py` (what a name of ours is in the image) |
| our functions against the image's by what they do | `gms2/tools/emucmp.py` (runs both in an emulator), `swapcheck.py` (fields that get another value) |
| our vtables against the image's, length and every slot: run it after each link, with the list of names without a definition | `gms2/tools/vtcheck.py EXE MAP -o OUT.tsv` |

Tables a build reads and an original image makes, so that a build needs no image. Make them again when units change:

| table | made by |
| --- | --- |
| data/fullexe-gms2/pick.tsv | `pickcomdat.py --save` on objs fresh from `partobjs.py` (the driver uses `--from`) |
| data/fullexe-gms2/before.tsv | `initorder.py --before` |
| data/fullexe-gms2/imports.tsv | `standin.py --imports` |
| gms2/progress/status.tsv | `gmatch.py` |

gms2/map/linkskip.tsv holds the units the exe leaves out, with the reason. A name that has lost its source becomes a stub in the
closed link: `stubs.py` prints them, and the exe writes the name to fullexe-trap.log when it is reached.

## What is not in the exe

- 844 functions of the game have no unit; a player reaches none of them. 424 are static initialisers that only fill a header copy
  nobody reads, about 175 are template copies whose type the code does not show, 43 are the export to Excel (over COM), 12 belong to
  the protection module (see Stand-ins). The rest are destructors the compiler makes itself and about 60 small ones without a caller.
- Of the 39,409 functions of the game 92.0 % (78.8 % of the bytes) are exact or differ only in what the linker folds. The others are
  near or have another form; most behave the same, and `emucmp.py` tells which.

## Engine and libraries

- The engine is Gamebryo as on main, built as SHIPPING with `EE_DISABLE_LOGGING`. Of the 14,023 engine and
  library functions of the image main's RELEASE objs differ in 667, these in 298; 3,895 have no name to compare yet.
- 143 objs of the original were compiled with /GL (its Rich header counts them): efd, efdPhysX, TinyXML, libpng, zlib and pcre. Calls are inlined across files there, so these cannot match one file at a time.
  `build.py` compiles them with /GL too and makes their code in the last link (engine.md, "The Foundation libraries"). The exe does the same
  without it: `--fast` leaves the step out, for daily work. It saves 143 compiles, about a minute of the link and 0.8 GB.
- Same versions as on main: CRI, jpeg 6b, CEF 47.0.2526.80, Lua 5.1.4, Gamebryo 30.2.0.3, PathEngine, FMOD, expat, zlib 1.2.3.
  Different: libpng is 1.2.16, the copy in the engine source (main: 1.6.17); Scaleform's PNG reader was compiled with a 1.2.18 header.
- Equal functions stay apart in the image, and unused ones are missing where they belong to the engine, to Scaleform or to a library: it was
  linked with `/OPT:REF /OPT:NOICF`. The game itself was compiled without `/Gy`: all ordinary functions of a file are one section there, so
  they stay, and 5,401 of them (of 40 bytes or more) have no reference at all in the image, of the engine's 18. Only inline functions and template
  copies have sections of their own, and unused ones of those are gone. fmt and the CRI movie player were compiled like the game.
  Our game objects have `/Gy`, for the comparison; `keep.py` therefore names the functions that have to stay (`link.py --keep`).
  A link with `/OPT:NOREF` makes an exe of 67 MB instead of 46 and misleads `engcount.py`, which asks the map which functions exist.
- DLLs only the global exe loads: discord-rpc (4 functions), steam_api64 (10), nexon_api_x64 (3), and the protection module.
  Ours gets plain stand-ins for the first three and does not load the fourth, see below.

### Numbers of the link-time code, after a full count

`gmatch.py` counts these functions from a table, because it does not link. After a full count, in this order (OUT is the folder of
`build.py --out`, `X=OUT/link/MapleStory2`):

| command | time, 3 or 4 jobs on a busy PC | disk |
|---|---|---|
| `python gms2/fullexe/build.py --only engine` | 4 minutes for the 143 units when the rest is up to date | 0.65 GB |
| `python gms2/fullexe/build.py --only link` | 3 to 8 minutes, up to 12 GB of memory | 0.2 GB |
| `python gms2/fullexe/ltcg.py compare $X.exe $X.map --save` | 1 to 2 minutes | none |
| `python gms2/fullexe/engcount.py --order OUT/link/order.tsv` | 2 to 4 minutes | 0.3 GB |
| `python gms2/fullexe/engplace.py --save` | 1 minute | none |
| `python gms2/fullexe/ltcg.py compare $X.exe $X.map --save` once more | 1 to 2 minutes | none |
| `python gms2/tools/gmatch.py --summary` | seconds | none |

The third command writes `gms2/progress/ltcg.tsv` and the state `linked` into `engine.tsv`. `engcount.py` takes the functions that stand there under
their own name as a witness for its call targets, and `engplace.py` writes `engine.tsv` anew: so `ltcg.py` runs before and after them. It never takes
a name back that it put into `engine.tsv` itself. Both have a test with `--wrong N`: N targets are led to a wrong place in the memory, and none may
count under the same name. The assembler unit of Crypto++ (`OUT/link/asm/x64dll.obj`, from the x64dll.asm of its release 5.6.2) is counted like
the other library units, and so are the objects of the compiler's own libraries that the linker takes for the exe (start code, exception
handling, `comsuppw`, `atls`, the data formats of DirectInput; the table `RUNTIME` in `engcount.py`): they come out of the .lib files. The first two are needed only when the summary says that linked rows are stale, which it does by itself
when a source of the Foundation libraries or a switch of one of their units changed.

## Stand-ins

Nothing of the protection of the original is in this exe, and nothing imitates it. Where the client calls into such a module or
into a library of the launcher, a stand-in gives an empty answer:

| what | our side |
| --- | --- |
| the security check of the client | not written, not in the exe |
| protection module, its watcher object in `CAntiHackManager` | not loaded, never created: the two members are there for the layout and stay 0 |
| `CAntiHackNGS` | an object file with three functions: Start answers 1, the others do nothing; nothing calls them |
| `CNXMan` | not in the exe; only the Korean platform class uses it |
| nexon_api_x64.dll | init answers true, the login ticket is empty or the text of MS2_TEST_TICKET (a private test server) |
| steam_api64.dll | Init answers false, everything else 0; used only with `--nxapp=nxsteam` |
| discord-rpc.dll | four empty functions |
| address of the cash shop's charge page, key of the web shop | "not available": the page is not opened |
| key tables of the archives | not in the repository; `archivekeys.py` makes them at build time, from the public parser package or a key file (BUILDING.md, "Archive keys") |

Start it with `--stage=<address of a private server> --nxapp=nxl`. Never start this exe without `--stage`: it would look for the
public servers.

## Tried in the client

On a private test server with the global data set, one and two clients at a time, about three hours in all. No stub was reached, and all
but one start ended through the menu with exit code 0.

- Start, login, character list, character creation, the first tutorial with its scenes, the opening movie, change of character.
- Maps, portals, world map, taxi, the main windows, chat, whisper, quests, equipment, loot, death and revive, sound.
- Four classes in a fight (Knight, Wizard, Thief, Priest), a party, a trade, a guild, a dungeon to its end, the black market.
- Housing with its build mode, mounts, pet, fishing.

That one start ended after some minutes with a heap message of glibc ("double free or corruption"), so in the Unix side of Wine
and not in the game's own heap. Ten starts with glibc's heap check on did not show it again. The cause is not known.

Not tried: PvP, change of channel, life skills other than fishing, the other seven classes in a fight.

All of that was under Wine, with an exe linked on Linux. On native Windows 10 (a virtual machine without a graphics card, so Direct3D drew in
software) an exe built there, with the global client's own DLLs, was tried on a private server for ten minutes: start, login, making a
character, the opening film, the first map with its interface, walking, exit through the menu with code 0. Nothing after the first map was
tried on Windows, and nothing with a graphics card. The opening film had wrong
colours and speckles in that run. The cause was a fault in our source since count 38, not Windows: the film decoder wrote its weight table to
another place than it read it from. It was fixed after count 38 and checked under Wine; the film was not looked at again on Windows.

### The same exe from both systems

One commit built from nothing on Linux and on Windows, with the same compilers, then compared:

- all 2,344 objects of the units and 1,749 of the engine, the libraries and the stand-ins have the same code and data. Only debug
  records, source paths and names the compiler makes out of a path (unnamed namespaces, lambdas) differ;
- the 143 `/GL` objects hold no code before the link, so they are compared in the exe;
- the exes have the same size, sections, functions at the same addresses and the same 879,548 names in the map. Every byte that differs is one
  of these: two source paths in texts, an address or offset of read-only data that moved by up to 24 bytes because of their
  length, a path hash in a type name, the time stamp of the link.


## Left

1. The functions with another form, by the systems that use them.
2. The functions of the Foundation libraries that still differ in the linked exe (engine.md).

Can stay as they are for long: Discord, Steam, checkout and web shop, ChromaSDK, the PC room check, survival mode, the tools' dialogs.

## Risks

- A class with another size or member order in two units: it links and crashes later. The vtables of the 4,210 classes and the sizes of
  the classes were compared between the units; member order was not. The engine's allocator takes the pool from the size at delete:
  `gms2/tools/newdel.py EXE MAP` lists the classes whose size there is not the one they were allocated with. The global engine is
  built with EE_CONFIG_SHIPPING and most client units are not; of the headers only `SchedulerLua` changes its size with it. `TiXmlDeclaration` and `TiXmlText` have a short and a full
  table; the linker takes the full one.
- A user name whose definition is another function than the one the image calls. The 285 functions of the state `ref` are read:
  none is a fault. `reftargets.py` lists the rest.
- 3,859 merged functions have more than one code between units; for 1,801 the table picks the image's one, 1,906 have no known address
  and the first copy wins.
- An obj older than a header it reads. `gmatch.py --compile` sees header changes; objs collected from elsewhere do not.
- Static initialisers run that the image does not have (2,865), and 3,034 are not known. The order of those that depend on each other
  is in before.tsv.
- Data tables: the values come from our own source or the game's files; tables of the image are not on this branch.
