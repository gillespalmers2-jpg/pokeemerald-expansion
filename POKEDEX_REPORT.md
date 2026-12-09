# Pokédex Completeness Report

Date: 9 December 2026
Base: pokeemerald-expansion 1.18.1 with all generations switched on.

## 1. Result

**No released Pokémon is missing.**
The Pokédex is complete through **Pecharunt (#1025)**, the newest released
species. All 49 forms from Pokémon Legends: Z-A and its Mega Dimension DLC are
present. Eternal Flower Floette is present too.

No data change is needed for this stage. The only Pokémon that do not exist in
the game are three **announced but unreleased** Gen 10 starters. They have no
official data, so we must not add them (see section 6).

## 2. Official baseline

| Fact | Value | Source |
| --- | --- | --- |
| Highest National Dex number | 1025, Pecharunt | Pokémon.com Pokédex |
| New species after Pecharunt | none | Bulbapedia national dex list |
| Legends: Z-A release | 16 October 2025 | Pokémon press release |
| Mega Dimension DLC | 10 December 2025 | Pokémon press release |
| New Z-A Mega Evolutions | 26 | Bulbapedia / Serebii |
| New DLC forms | 23 | Bulbapedia / Serebii |
| New species in Z-A or DLC | none | Bulbapedia |

## 3. What the repository contains

| Item | Count |
| --- | --- |
| Species slots (`NUM_SPECIES`) | 1,573 |
| Released base species | 1,025 |
| Explicit species-info entries | 1,363 |
| National Dex end | Pecharunt, #1025 |
| Cry files (`.bin`) | 1,159 |
| Mega form constants | 98 |
| Gigantamax form constants | 37 |
| Alolan / Galarian / Hisuian / Paldean form constants | 21 / 21 / 16 / 4 |
| Pokémon sprite folders | 1,029 |

All 50 new or newly obtainable forms were checked one by one:

- 26 base-game Z-A Mega Evolutions.
- 23 Mega Dimension forms, including Mega Raichu X and Y, the three Mega
  Tatsugiri forms, Mega Magearna Original Color, and the three Z Megas
  (Garchomp Z, Absol Z, Lucario Z).
- Eternal Flower Floette.

Every one has a species constant, a data entry, a front sprite, and a cry.

## 4. How I checked it

1. Parsed every species constant in `include/constants/species.h`.
2. Parsed every entry in `src/data/pokemon/species_info/*.h`.
3. Matched each entry's front-pic symbol to its PNG file in
   `src/data/graphics/pokemon.h`. Result: 0 missing files.
4. Checked the 50 Z-A and related forms for constant, entry, sprite and cry.
5. Checked the National Dex end constant.
6. Ran the species test file: **8 of 8 pass**, including
   "Every species has a description", form tables, form changes and evolution
   tracker rules.
7. Ran the teachable-move test: **1 of 1 passes**.
8. Built the ROM: passes, 27,081,708 B of 32 MB (80.71% used).

## 5. Missing Pokémon

| Category | Missing |
| --- | --- |
| Released species (#1–#1025) | **0** |
| Z-A and DLC forms | **0** |
| Regional forms | **0** |
| Megas, Gigantamax, Tera, fusions | **0** |
| Sprites, icons, palettes, cries, descriptions | **0** |

The only missing species are the three Gen 10 starters announced for Pokémon
Winds and Waves. They are not released and have no National Dex number, stats,
types, abilities, moves, art or cries. Adding them now would need placeholder
data, which your rules forbid.

## 6. Not implemented by design

| Pokémon | Status | Why not added |
| --- | --- | --- |
| Browt | Announced, not released | No official data |
| Pombon | Announced, not released | No official data |
| Gecqua | Announced, not released | No official data |

When the game releases in 2027 and official data is available, they can be
added in a later stage with real stats, moves, art and cries.

## 7. Save compatibility

No species, form, dex flag or save structure changed in this stage. Existing
saves are not affected. If we add species later, the Pokédex flags and the
save layout need a new save file, so that decision must come before the first
public demo.

## 8. Cost of future additions

The ROM has about 6.2 MB free. One new species needs a front sprite, back
sprite, icon, two palettes, an overworld sprite, a cry and a data entry: about
20–40 KB with the current compression. Ten species cost about 0.2–0.4 MB.
Space is not the main limit; accurate official data is.

## 9. Recommendation

Close Stage 3 with no data change. The Pokédex is already complete for every
released Pokémon. Keep the three Gen 10 starters on the watch list for 2027.
