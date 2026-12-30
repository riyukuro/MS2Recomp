# Working on the GMS2 client

The source tree is the KMS2 client of the `main` branch plus what the global client (GMS2 x64, NA 20_02) has differently. The KMS
client was built with `/Od`, the GMS2 client with `/O2`, so a GMS2 function counts when our object code for it, compiled the GMS2
way, equals the code of the client byte by byte.

| path | |
|---|---|
| `src/ms2/` | the source, both versions; GMS2 text is inside `MS2_GMS2` guards |
| `gms2/include/` | headers only the GMS2 compile reads: small inline bodies the GMS2 build had in its headers |
| `gms2/map/` | which function of one client is which of the other, addresses of names, id tables, exceptions for single units |
| `gms2/progress/` | `status.tsv`: the state of every function in the last full count; `engine.tsv`, `objects.tsv`: the functions the other objects of the full exe give (`gms2/fullexe/engcount.py`); `summary.txt`: the numbers; its last columns say for each part how much code is there and how much is proven exact |
| `gms2/tools/` | the compile and compare tools |
| `gms2/fullexe/` | the build of the full exe, [described here](docs/fullexe.md); its tables are in `data/fullexe-gms2/` |
| `gms2/docs/` | what the global client does differently: [tooltips, set items and projectiles](docs/tooltip.md); [the full exe](docs/fullexe.md) |

## Compile and compare

You need what `BUILDING.md` asks for, up to and including the patched engine. Run the tools with the Python of `.venv`.

    python gms2/tools/gmatch.py --compile                  # every unit compiles; no client needed
    python gms2/tools/gmatch.py --compile uiguilddialog    # one unit (file name without .cpp)

    export GMS2_EXE=/path/to/MapleStory2.exe               # your own client, NA 20_02
    python gms2/tools/gmatch.py uiguilddialog -j 2 -v      # compare one unit
    python gms2/tools/gmatch.py -j 8                       # all units; writes gms2/progress/
    python gms2/tools/exactcheck.py --apply                # always after it: checks strings, constants and callees, about 15 s
    python gms2/tools/kmstext.py                           # the KMS text is unchanged (see below)

The full exe builds on Linux and on native Windows (done on Windows 10; `BUILDING.md`, "The global client"). `gmatch.py --compile` and `idmaps.py --make` were
used on both; the compare with a client was only used on Linux. On Windows the interpreter is `.venv\Scripts\python`, and `set NAME=value`
gives a variable to a tool.

The project does not ship the client and does not help to get one. The compare reads the code at the addresses of `gms2/map/`; the
tool says so and stops when the file is missing, is another version, or has no readable code at those addresses. It also reads the
`mfc140.dll` that comes with the client (looked for beside the exe, or named by `GMS2_MFC140`).

| variable | |
|---|---|
| `GMS2_EXE` | the client to compare with |
| `GMS2_MFC140` | its `mfc140.dll` |
| `GMS2_BUILD` | folder for objects and the converted sources (default `build-gms2/`) |
| `MS2_MAIN` | the checkout that holds `third_party/` and `.venv/`, when it is another one |
| `MS2_THIRD_PARTY`, `MS2_ENGINE_DIR`, `MS2_WINEPREFIX` | as in `BUILDING.md` |

States: `exact`; `callee` (the bytes are equal, but a call or a global goes to another place: usually a name or a pair is missing);
`ref` (the bytes are equal, but `exactcheck.py` found another string, constant or callee: does not count as matched);
`near`; `miss`; `nosym` (our object does not define the symbol); `nofile` (the unit does not compile).

Three things of our tree are not published, because they are lists of names out of the client. One command makes them from your own
client, once, before the first compare or the first full exe; it stops when the file is another client:

    GMS2_EXE=/path/to/MapleStory2.exe python gms2/tools/idmaps.py --make

- `gms2/map/ids-string.tsv` and `ids-feature.tsv`, the string and feature ids that moved. Without them every unit still compiles, with
  the KMS ids, but functions that pass such an id do not match.
- `gms2/include/names/`, the key names of texts, features, item options, special abilities, skill effects and skill conditions, and the
  names of the map objects the map painters place. `gms2/map/names/` holds our lines with an address in the place of each name;
  `keynames.py` fills them in and compares the result with a SHA-256. Without them `commonstringtable.cpp`, `featuremanager.cpp`,
  `itemsocketsystemutil.cpp`, `specialability.cpp`, `skillattackdata_gms2.cpp`, `skillbegincondition_gms2.cpp`,
  `additionaldata_gms2.cpp` and `mappainter_gms2.cpp` compile without those rows, and 25 functions of the count do not match:
  the functions that fill or read those tables (six in `featuremanager.cpp`, four painters in `mappainter_gms2.cpp`, three each in
  `commonstringtable.cpp`, `itemsocketsystemutil.cpp` and `skillbegincondition_gms2.cpp`, two each in `specialability.cpp`,
  `skillattackdata_gms2.cpp` and `additionaldata_gms2.cpp`). A full exe without them ends at its start.

`gmatch.py` says so when one is missing. `gms2/progress/` was counted with them, from the sources of this release.

The first line of `summary.txt` counts the units that have a function to compare (1,785). More files are compiled: 1,890 in a clone and
1,917 in our full count, which also builds files found through a list of the KMS client that is not published. All of them compile.

The tools do not compile `src/` itself but a copy in `build-gms2/src`, in which window ids, string ids, opcodes, return types and
option classes are converted by the tables in `gms2/map/`. Read compile errors against the copy, edit only `src/`. An inline body with
an own compile error is left out of the unit without an error; `extra.py` shows those.

Some of our units hold several original files. `gms2/map/parts.tsv` has the borders; `gmatch.py` compiles each part alone and joins the
objects into one, because the compiler treats a call inside one file differently from a call into another file.

| tool | |
|---|---|
| `nm.py VA` | the KMS address and the name of a GMS2 function |
| `bodyof.py Class::Method` | its definition and declarations in our source |
| `tagfill.py CPP OBJ` | fills in the mangled names behind `// @gms` lines |
| `extra.py OBJDIR UNIT` | inline bodies that were left out of a unit |
| `objplace.py -w` | writes `gms2/map/objrows.tsv`: inline members and template bodies that our objects and the client both have |
| `unplaced.py OBJDIR OUT 0xVA` | functions of ours with the same code as a GMS2 function that has no source yet |
| `libbody.py LINE` | the text the build writes for a `// MS2_GMS2_LIB` line |

Tools for functions that do not match, and for the full exe:

| tool | |
|---|---|
| `semdiff.py`, `orddiff.py`, `conddiff.py`, `swapcheck.py` | what differs in a `near` function: the operations, only their order, the conditions, the fields that get another value |
| `casecheck.py` | the cases of the switches against the client |
| `datacmp.py OUT.tsv OBJ...` | the start values of our data units against the client |
| `emucmp.py EXE MAP` | runs a function of the client and ours in an emulator and compares what they leave behind; needs `gms2/requirements.txt` |
| `newdel.py EXE MAP` | classes that are freed with another size than they were allocated with |
| `sf_build.py`, `sf_shaders.py`, `cri_build.py`, `png_build.py` | the parts of Scaleform, CRI and libpng for the full exe; `gms2/fullexe/build.py` calls them |

## The rule for differences: the KMS text stays the same

The KMS build must not change by a byte. Three forms are accepted, and `kmstext.py` checks that a file without them is the KMS file:

1. Text GMS2 has in addition: one blank line, then `#ifdef MS2_GMS2` ... `#endif  // MS2_GMS2`.
2. Text that is replaced: `#ifndef MS2_GMS2`, the KMS text, `#else   // MS2_GMS2`, the GMS2 text, `#endif  // !MS2_GMS2`. The `#else`
   part may be missing. Guards are not nested, and the number of blanks counts.
3. One token: `0xd /*GMS2 0xb*/`, `bool /*GMS2 int*/`. One blank, directly behind a word, a number or a string; it replaces that token.

Numbers inside GMS2 text are the GMS2 ones. In the shared text the ids are converted by the tables: do not convert them by hand.

- A function only GMS2 has, or whose GMS2 version is too different, gets a line `// @gms 0x<va> ?x` in front of it. `tagfill.py`
  writes the mangled name in place of `?x` after a compile.
- An inline body in a header has a marker, so a unit in which the client calls the function can leave the body out:

      #ifndef MS2_GMS2_SKIP_CGuildManager__GetName
      inline const CStringW& CGuildManager::GetName() const { return m_strName; }
      #endif

- A member of an ATL or standard library template that the client has expanded and our unit calls, or the reverse, is named in a line
  `// MS2_GMS2_LIB forceinline ATL::CAtlMap<int, int>::RemoveNode` (or `noinline`) inside a GMS2 block. The compile takes the body from
  your installed headers. Never copy text of a library into `src/` or `gms2/`.

## Tables to edit by hand

Tabs between the columns, no `0x`, first line a comment with the columns. The files in `gms2/map/` which this
table does not name were made by tools which are not part of this branch yet; `symbols.tsv` is the table the compare uses for names.

| file | columns | use |
|---|---|---|
| `pairs-manual.tsv` | gms_va, kms_va, why | a pair by hand; it wins over all others, kms_va `0` means no pair |
| `refs.tsv` | symbol, gms_va | the address of a function or global that only has a name |
| `unitdefs.tsv` | unit, macro, text, why | a macro for one unit, such as `MS2_GMS2_SKIP_<marker>` = `1` |
| `retypes.tsv` | KMS symbol, code, why | a changed return type: `H` int, `_N` bool, `E` unsigned char, `S` static; `+int n = 0` one more parameter |
| `ifdecl.tsv` | unit, KMS function, site | `P p = f(); if (p)` becomes `if (P p = f())` |
| `linkunits.tsv` | unit, why | a unit without a function to compare that the full exe needs |
| `linkskip.tsv` | unit, why | a unit the full exe leaves out |

`gms2/map/area-<area>-<name>.tsv` are further rows of `<name>.tsv` with the same columns.

## What makes most functions match

1. A helper we call and the client has expanded: give it an inline body.
2. The reverse: a body in sight that the client calls. Hide it in that unit (`unitdefs.tsv`).
3. Member offsets: one wrong class layout makes tens of functions `near`.
4. Flags are ints: many `bool` members and results are 4 bytes in GMS2.
5. Locks: `if (Unk_LockGuard guard = m_lock) {} else { ... }` is the usual form, not a plain lock object.
6. A pointer declared in the condition, `if (MS2Ptr<T> sp = f())`, drops the final store of 0.
7. Map lookups: an enum key goes by address, `int` by value.
8. Operand order: `member > f()` and `f() < member` differ; unsigned `> 0` is `jbe`, `!= 0` is `je`.
9. Two calls, `if (c) f("a"); else f("b");`, give a jump; `f(c ? "a" : "b")` gives `cmov`.
10. Nested ifs with one `return 0` at the end lay the code out in another order than early returns.
11. `T& row = v[i]; row.a; row.b;` drops the index; `v[i].a; v[i].b;` keeps it.
12. Numbers that moved between the versions: enum values, slots, "none" values. Look at the constant, then at all users of the enum.

Work by cause, not by function: one cause with 30 rows before one hard function.

The client was compiled with MSVC 14.16, C++14, `/O2 /Ob2 /GS /Oi /fp:fast /EHsc /MD`, `NDEBUG`, no link time code generation (a function
of another .cpp is always called). `MS2Ptr<T>` is 16 bytes with the pointer at +8 and has no move constructor.
