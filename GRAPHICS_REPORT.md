# Graphics Report — Stage 5

Date: 2026-12-09
Scope: complete visual audit, plus the correction of two sprite defects.
No map, gameplay, species or save data changed.

## 1. Inventory

| Asset | Amount | Format | State |
| --- | --- | --- | --- |
| Pokémon fronts | 1,029 species folders (1,025 playable species) | 861 animated `anim_front.png` (64×128, two frames) + 399 static `front.png` (64×64) | Complete |
| Pokémon backs | 1,388 files | 64×64 | Complete |
| Pokémon icons | 1,410 files (1,027 base) | 32×64, two 32×32 frames | Complete |
| Overworld Pokémon | 1,324 files (1,025 base) | 192×32, six frames; some forms 256×32 or 384×64 | Complete |
| Trainer fronts | 180 | 64×64 | Emerald cast |
| Trainer backs | 11 | 64×64 | Player characters only |
| NPC / object art | 449 PNGs | 16×32 per frame | Emerald style |
| Tilesets | 134 folders (5 primary, 129 secondary), 138 tile sheets | 8×8 tiles, 16-colour palettes | Official Emerald/FRLG |
| Battle backgrounds | 21 | 10 environments | Official Emerald |
| Battle animations | 1,026 | `data/battle_anim_scripts.s` | Every move has one |
| Palettes | 7,739 `.pal` files | JASC-PAL, 16 colours | GBA 4bpp |
| Menus / UI | Battle, bag, party, Pokédex, summary | Indexed PNG | Official Emerald |

All sprite art is 4bpp indexed, 16 colours, index 0 transparent. Every real
species has front and back art; only `question_mark` and the icon-palette
folder have no front.

## 2. Defects found

1. **Gmax Flapple used Gmax Appletun's art.** The front, back and icon files
   were byte-identical to Appletun's. Two different Pokémon showed the same
   sprite. This also exists in current upstream Expansion.
2. **Palafin used Finizen's back sprite.** The files were byte-identical, so
   the player's Palafin showed Finizen from behind. This also exists upstream.
3. Deerling's four seasons share one overworld sprite. This is intended: the
   seasons differ by palette, not by shape.

No other duplicate groups were found in fronts, backs, icons or overworld art.

## 3. Changes (Stage 5B and 5C)

### Sprite corrections (5B)

- New Gmax Flapple front (64×64), back (64×64) and icon (32×64).
  - Front and back use `graphics/pokemon/flapple/gmax/normal.pal` and
    `shiny.pal`.
  - The icon uses shared icon palette 1 (`gMonIconPalettes[1]`), because the
    species data sets `iconPalIndex = 1`. It does not use the species palette.
- New Palafin back (64×64), using `graphics/pokemon/palafin/normal.pal` and
  `shiny.pal`.
- Palette index order checked: each PNG's PLTE matches its `.pal` exactly.
- Preview: `docs/stage5-defect-fixes.png`.

### Title wordmark (5C, first piece)

- `graphics/title_screen/emerald_version.png` replaced with a 128×32, 8bpp
  **VETHARA** wordmark: gold letters, navy outline, blue shadow, 16 colours.
- The title screen draws the banner as two 64×32 sprites at x=98 and x=162,
  y=66. The replacement keeps the same size and split, so no code changed.
- Preview: `docs/stage5-title-wordmark.png`.

### Cast recolours (5C)

- Brendan: trainer pic and overworld palettes changed to teal/navy, gold
  accents; reflection palette updated.
- May: trainer pic and overworld palettes changed to crimson/gold, navy
  shorts; reflection palette updated.
- Birch: intro portrait palette changed to a teal coat and navy shirt; the
  overworld sprite's coat and shirt indices were remapped inside the shared
  NPC_3 palette. Other NPCs that use NPC_3 are unchanged.
- The player and rival share the Brendan/May graphics. Whichever character is
  chosen is the player and the other is the rival, so the pair is always teal
  plus crimson. A fully independent rival palette needs duplicate trainer and
  overworld data; that is left for the identity stage.
- Previews: `docs/stage5-cast-players.png` and
  `docs/stage5-cast-professor.png`.

### Battle environment palettes (5D, first batch)

- `pond_water` palette changed to a crater-lake teal scheme.
- `rock` palette changed to a terraces ochre scheme.
- `cave` palette changed to a ruins grey-violet scheme.
- These palettes are shared by the Emerald Pond, Mountain and Cave battle
  environments, so every battle in those environments changes. No map, code or
  save data changed.
- Preview: `docs/stage5-battle-palettes.png` (48-colour swatches, old and new).
- A full battle-screen preview needs a running ROM; the static background layer
  alone does not show the platforms or the text box.

### Tileset palette variants (5D)

- `brinewatch`: a copy of the Petalburg tileset with all 16 palettes shifted to
  a coastal teal scheme.
- `terracove`: a copy of the Lavaridge tileset with all 16 palettes shifted to
  terracotta and ochre.
- `oldbell`: a copy of the Cave tileset with all 16 palettes shifted to
  grey-violet ruins stone.
- Each copy keeps `tiles.png`, `metatiles.bin`, `metatile_attributes.bin`, the
  palettes and any animation folder.
- No layout uses the copies yet, so the build does not include them and the ROM
  is unchanged. Registering them belongs to the first Vethara map layouts.
- Preview: `docs/stage5-tileset-variants.png` (metatile sheets, before/after).

### Text windows (5E)

- `std.png` keeps its 9-slice shape; `text_pal3.pal` now maps the outer border
  to deep navy, the inner rim to pale gold and the fill to warm white.
- `message_box.png` uses the same navy/gold scheme for the battle message box.
  This palette also covers the speaker name box.
- Text colours and the font palette are unchanged.
- Preview: `docs/stage5-textbox.png` (mock dialogue with a desktop font).

### Pokédex and battle HUD (5E)

- Pokédex palette 0 in `bg_hoenn.pal` and `bg_national.pal` moves from green
  to deep teal, with gold accents. The white header banner, black title and
  list text colours are unchanged.
- The battle healthbox and ball status bar share
  `graphics/battle_interface/ball_status_bar.png`; its frame moves from green
  to navy with a gold highlight. HP, EXP and status colours are unchanged, so
  the bars keep their meaning.
- Preview: `docs/stage5-ui.png` (tile atlas header and healthbox sprite, not a
  full screen).

## 4. Verification

- `./build.sh`: passes after both batches.
- ROM: 27,080,968 B of 32 MB (80.71%), 6.2 MB free. The title art is 1,048
  bytes smaller than the old banner; the sprite fixes add 308 bytes.
- The converted `.4bpp` files build cleanly and the icon compresses with
  `rl_compress`.
- **Not yet checked in a running battle, on the running title screen, or in a
  running overworld.** All reviews used PNG previews only.
- Cast palettes: the six player/rival palette files and the two Birch PNGs
  build cleanly; the Birch portrait and overworld remain 4bpp with 16 colours.
  Other NPC_3 users are unaffected because only Birch's pixels were remapped.
- Battle palettes: the three 48-colour palettes build cleanly. They were not
  seen in a running battle; the swatch sheet is the only review.

## 5. Plan and status

| Step | Work | Status |
| --- | --- | --- |
| 5A | Audit, report and style guide | Done |
| 5B | Fix the two sprite defects | Done |
| 5C | Identity art: title wordmark and cast recolours done; starter art kept (already good) | Done |
| 5D | Environment kit: battle palettes and three tileset variants done; layout use pending | Done (kit) |
| 5E | UI polish: text windows, Pokédex and battle HUD done | Done |

Rules for every later asset are in `ART_DIRECTION.md`.

## 6. Cast art constraints

- The player and the rival use the same Brendan/May trainer graphics. The
  recolour makes Brendan teal and May crimson; the chosen character is the
  player and the other is the rival, so the pair is always distinct. A fixed
  colour per role would need duplicate trainer pics and data.
- The professor has an overworld sprite and an intro portrait, but no trainer
  pic. A new professor portrait must be wired into the intro or trainer card.
- Birch's overworld shares the NPC_3 palette with other NPCs. His pixels were
  remapped to navy indices; the shared palette itself was not changed.

## 7. Limits

- A full redraw of 1,000+ Pokémon is not practical. It would cost months, risk
  a mixed style, and add little over the current complete DS-style set.
- Recolouring official tilesets keeps the professional Emerald/FRLG look and
  costs only a palette (32 bytes), not new tiles.
- Large original tilesets and battle backgrounds need a human pixel artist or
  credited community art. Generated images do not meet the 16-colour,
  tile-aligned, consistent-style requirement.

## 8. Stage 5 result

- Done: sprite defects, title wordmark, cast recolours, battle environment
  palettes, three tileset palette variants, text windows, Pokédex palette and
  battle HUD.
- Kept: the 1,025-species art set, 1,026 battle animations and the official
  tilesets. Only defects were redrawn; no AI-generated final art.
- Carried into Stage 6: register and use the Brinewatch, Terracove and Oldbell
  tilesets in the first Vethara layouts.
- Not verified in a running game. All checks were builds and PNG or tile-atlas
  previews.
- ROM: 27,080,968 B of 32 MB (80.71%), 6.2 MB free.
