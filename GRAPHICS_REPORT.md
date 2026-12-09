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

## 3. Changes (Stage 5B)

- New Gmax Flapple front (64×64), back (64×64) and icon (32×64).
  - Front and back use `graphics/pokemon/flapple/gmax/normal.pal` and
    `shiny.pal`.
  - The icon uses shared icon palette 1 (`gMonIconPalettes[1]`), because the
    species data sets `iconPalIndex = 1`. It does not use the species palette.
- New Palafin back (64×64), using `graphics/pokemon/palafin/normal.pal` and
  `shiny.pal`.
- Palette index order checked: each PNG's PLTE matches its `.pal` exactly.
- Preview: `docs/stage5-defect-fixes.png`.

## 4. Verification

- `./build.sh`: passes.
- ROM: 27,082,016 B of 32 MB (80.71%), 6.2 MB free. The four new sprites add
  308 bytes net.
- The converted `.4bpp` files build cleanly and the icon compresses with
  `rl_compress`.
- **Not yet checked in a running battle.** The review used the 4× PNG preview
  only. In-game front/back/icon appearance still needs a visual check.

## 5. Plan and status

| Step | Work | Status |
| --- | --- | --- |
| 5A | Audit, report and style guide | Done |
| 5B | Fix the two sprite defects | Done |
| 5C | Identity art: logo, title screen, player, rival, professor, starter polish | Proposed |
| 5D | Environment kit: biome palette variants, new battle backgrounds, signature tileset | Proposed |
| 5E | UI polish: text box frame, battle UI accents, Pokédex header | Proposed |

Rules for every later asset are in `ART_DIRECTION.md`.

## 6. Limits

- A full redraw of 1,000+ Pokémon is not practical. It would cost months, risk
  a mixed style, and add little over the current complete DS-style set.
- Recolouring official tilesets keeps the professional Emerald/FRLG look and
  costs only a palette (32 bytes), not new tiles.
- Large original tilesets and battle backgrounds need a human pixel artist or
  credited community art. Generated images do not meet the 16-colour,
  tile-aligned, consistent-style requirement.
