# Vethara — Design Document

This document records the approved vision. It grows in stages. The current
stage is **Stage 5 (graphical overhaul)**. Story details marked *draft* are not final.

## 1. Vision

A complete, original Pokémon game on the GBA:

- One original region: **Vethara**.
- An original story with a classic adventure tone.
- Pokémon from every generation, already switched on in the engine.
- Modern battle mechanics from pokeemerald-expansion.
- Quality-of-life features, chosen in Stage 10.
- Link battles and trades where the hardware allows.

## 2. Region: Vethara

Vethara is a ring of islands inside the caldera of a very old volcano. The sea
enters the crater through one narrow gap, so the water inside rises and falls
with a slow, steady tide. People call this the **Ring Tide**.

Theme: **memory, tides and balance**. The region remembers its past in stone,
in songs and in the water itself.

### Landmarks (draft)

| Place | Idea |
| --- | --- |
| Brinewatch | Start town. Small harbour, ferry dock, the professor's lab. |
| The Ring Tide | A cliff channel where the crater water turns. First big view. |
| Terracove | Terraced farms on warm slopes. First gym. |
| Mistmere | Lake town on stilts, always in fog. |
| Oldbell | Ruins of a tide-watching order. Bells mark the water level. |
| Highring | City on the crater rim, reached by a long bridge. |
| The Still Basin | Deep water in the centre of the crater. Late-game area. |

### Story (draft)

The Ring Tide slows down. Fishing stops, the terraces dry and the old shrines
ring at the wrong hour. The professor asks the player to check the tide markers.

A rival wants to solve the mystery alone and does not trust adults. A group
called the **Stillwater Order** believes the region must be frozen in "one
perfect moment" so nothing is ever lost. The player learns that memory must
move with the tide, not stop. The final guardian is a legendary tied to the
crater water.

### Starters

One Grass, one Fire and one Water starter, each from a different generation:

| Type | Pokémon | Generation | Final form |
| --- | --- | --- | --- |
| Grass | Rowlet | 7 | Decidueye |
| Fire | Fennekin | 6 | Delphox |
| Water | Totodile | 2 | Feraligatr |

The set fits the theme: spirits of old ruins (Ghost), memory and foresight
(Psychic), and the tide itself (Water).

## 3. Tone

Classic adventure, like Emerald. Hopeful. The player is a young trainer on a
journey, with a rival, a team with a plan, and a legendary at the end. Jokes are
allowed. Cruelty and gore are not.

## 4. Technical limits

Measured on the stock build:

| Item | Value |
| --- | --- |
| ROM size | 32 MB, 27.1 MB used, about 6.5 MB free |
| EWRAM | 86.6% used |
| IWRAM | 85.4% used |

Rules that follow from this:

1. Use existing species. Do not add new species unless a stage needs it.
2. Reuse Emerald tilesets and music first. Replace them only with spare ROM.
3. Keep new systems small. RAM is nearly full.
4. Test in stages. A stage is done only when the build and its checks pass.

## 5. Not in version 1

- New Pokémon species or new moves.
- Internet play. Link play only, and only if tests pass.
- A second region.

## 6. Open questions

- Rival name and professor name (Stage 1).
- Gym order and types (Stage 3).
- Which legendary leads the story (Stage 4).
