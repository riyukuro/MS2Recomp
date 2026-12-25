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
| our code against the image | `engsame.py` (engine, libraries), `reftargets.py` (what a name of ours is in the image) |
| our functions against the image's by what they do | `gms2/tools/emucmp.py` (runs both in an emulator), `swapcheck.py` (fields that get another value) |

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
- 143 objs of the original were compiled with /GL (its Rich header counts them; they fit the Foundation libraries: efd,
  efdNetwork, efdPhysX, efdLogService). Calls are inlined across files there, so these cannot match one file at a time. The
  exe does the same without it; /GL for these units is a late, optional step.
- Same versions as on main: CRI, jpeg 6b, CEF 47.0.2526.80, Lua 5.1.4, Gamebryo 30.2.0.3, PathEngine, FMOD, expat, zlib 1.2.3.
  Different: libpng is 1.2.16, the copy in the engine source (main: 1.6.17); Scaleform's PNG reader was compiled with a 1.2.18 header.
- DLLs only the global exe loads: discord-rpc (4 functions), steam_api64 (10), nexon_api_x64 (3), and the protection module.
  Ours gets plain stand-ins for the first three and does not load the fourth, see below.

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

Not tried: PvP, change of channel, life skills other than fishing, the other seven classes in a fight, a real Windows.

## Left

1. The functions with another form, by the systems that use them.
2. Optional: /GL for the Foundation units.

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
