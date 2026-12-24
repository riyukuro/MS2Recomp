# Tooltips, set items and projectiles in the GMS2 x64 client

What the global client (NA 20_02) does differently from the Korean one in the option rows of an item tooltip, in the set item tables and
in the flight of projectiles, read from the machine code. Addresses are virtual addresses in the GMS2 image. Everything here is proven by
the code unless it says "(inferred)".

## Option rows of an item

An item has nine lists of options here. The tooltip shows the first three.

| kind | list | in the tooltip |
|---|---|---|
| 0 | constant options | rows of the base block |
| 1 | representative option | first among the constant rows |
| 2 | random options | block of the random rows, the best roll has its own colour |
| 3 | not named by any text (inferred: unused here) | - |
| 4 to 8 | options of the merge steps | not in the option rows; the merge block shows the first step |

- Buffs that an item gives stand with the constant rows.
- A row of a random option shows the rolled value; the range text has float ends and holds a value or a rate, whichever the option has.
- The row for the enchant experience needs the feature 0xc4 or 0x113.
- The comparison tooltip orders its stats by a fixed list. Two entries have other numbers than in the Korean client: 0x21 and 0x22 where
  it has 0x1d and 0x1e.

### Pets

- Constant options grow with the pet level: step = floor(value * constantOptionFactor + 0.000001), shown value = value + step * (level - 1).
  The tooltip also names the base value, the step and the value at the constant PetMaxLevel.
- Random options open one after another with the pet level. The row names the level from which the option counts; the feature 0x102 leaves
  the level out. An option that does not count yet is drawn as disabled.
- A pet study book (item function PetStudy) has three lists: effect ids, effect levels and the pet level from which each effect counts.
  The effects of the step the pet has reached are drawn as active, the others as disabled. Without the third list all are plain.

## Set items

The Korean client has one set table. Here it is two, checked against each other after loading.

`Table/SetItemInfo.xml`, one `set` per set. A set id, an option id or an item id of one set that comes twice makes the loader fail.

| attribute of `set` | meaning |
|---|---|
| `id`, `optionID` | the set and its row in the option table, neither may be 0 |
| `itemIDs` | comma list of the pieces |
| `onlyEquipItemShowTooltip` | the set block shows only on worn items (inferred from the name) |
| `showEffectIfItsSetItemMotion` | the set effect shows with the set motion (inferred from the name) |
| `isDisableTooltip` | no set block in the tooltip |

`Table/SetItemOption.xml`, one `option` per bonus row with `part` elements:

| attribute of `part` | meaning |
|---|---|
| `count` | number of worn pieces from which the part counts, never 0 and never twice in one option |
| `additionalEffectID`, `additionalEffectLevel` | comma lists of the same length |
| `animationPrefix`, `setEffect`, `groundAttribute` | look of the full set |
| one value and one rate attribute per stat (0x23 stats) | read apart, both can be set |
| the same per special ability | some abilities have a target attribute that turns them into the abilities 9 to 12 |

- After loading, every set must find its option row, and the row may not ask for more pieces than the set has.
- Every worn piece whose item exists counts as one.
- An item belongs to a set by its item id or by its origin id (the item it was made from).
- The row of an item in the item data lists the ids of its sets.

## Projectiles

- A projectile follows the hand of its owner when its path row names a ray.
- When the owner is a player with camera mode 10 (not a player state; normal play does not use it), the projectile uses the full direction of the aim, up and down included. In all
  other modes it flies level, as in the Korean client.
- A projectile with `bounceType` 2 looks for its targets only when its flight time is used up, and the client reports its hits then
  (0x140af2f60). The global client keeps this rule behind the feature `JobChange_02`; without the feature such a projectile also hits what it
  meets on its way.

## Turning on the keyboard

A turn key acts once per key report: the angle grows by 100 times the frame time (at most 1/15 s) times the direction, then the report is
used up.
