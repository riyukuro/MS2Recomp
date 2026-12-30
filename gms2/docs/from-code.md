# Exact functions with parts that are read from the generated code

The functions below are byte exact and count as plain exact: their text is ordinary C++ and holds no filler. But the way one part of them is
divided (a passage as a function of its own, a small reader, a record with its own constructor) is not known from any other source. The
Korean client's code does not show it: there the passage stands in line, or it is absent. The division was chosen because the compiler then
makes the code of the image. The names of these helpers are ours. What the passages do is not in doubt; it follows from the image's code.

The count names these rows with this table: "of these N functions, B bytes, with a part read from the code".

## Loaders and records

| function | bytes | what it is | read from the code |
|---|---|---|---|
| 0x1403fd8a0 | 19,660 | `FindNpcData` | `LoadNpcDrop`: the drop part as a function with the record and the element as arguments. The item loader has such a function, the npc loader does not show one |
| 0x14042c5b0 | 15,337 | `LoadQuestFile` | `ReadGlobalItems`: one helper for both item lists of the global service; `ReadRewardItem`; `AddListItems` for the comma lists |
| 0x14045e0e0 | 10,477 | `skill::SubConditionTarget::Load` | the readers `HasValue`, `ReadText` (with and without a default), `ReadInt`, `ReadOptional`; the named text in `CompareStat::Load` |
| 0x140ebcd00 | 4,810 | `WorldMapManager::LoadWorldMapFiles` | the readers `ReadAttribute` and `QueryAttribute`, which tell whether the attribute is there |
| 0x1401f1cf0 | 2,129 | `CChangeJobTable::Load` | the reader `ReadAttribute`, and `SetText` for the text members |
| 0x140442e30 | 1,528 | `CCinematicContent`, the reader of a node | `ReadAttribute` for the node on top of `ReadElementAttribute` for the element |
| 0x1404a80a0 | 1,498 | `UGCCubeCategoryTable::LoadMenus` | `IsSkipped`: whether a feature or the locale switches an element off |
| 0x140429b80 | 958 | constructor of `CQuestData` | `BasicNumbers`: a block of number members is a record with a constructor of its own |

8 functions, 56,397 bytes.

## Other functions

| function | bytes | what it is | read from the code |
|---|---|---|---|
| 0x1406237c0 | 3,093 | bingo board, a finished line | `OpenCell`: the step that stands four times in the function |
| 0x14090e130 | 2,318 | `ConsoleCameraMode`, the update | `SetAngle`: an angle set from degrees |
| 0x140d1b410 | 1,930 | character list entry, reading the packet | `ReadEquips` and `ReadSkins`, which return at the first item that cannot be set up |
| 0x140c7e050 | 1,152 | `StateSkill`, the target search | `GetOffset`, `FillDetect`, `DetectTargets` |

4 functions, 8,493 bytes.

A row leaves this table when another source confirms the division (a name in the image, the Korean code, or a second function
that needs the same helper). A new row of this kind goes in here with its commit.
