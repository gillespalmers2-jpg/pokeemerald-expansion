# Changelog

All notable changes to this ROM hack are recorded here.
The format follows [Keep a Changelog](https://keepachangelog.com/en/1.1.0/).

## [Unreleased]

### Added (Stage 5 — Graphical overhaul)
- Three Vethara tileset palette variants: `brinewatch` (from `petalburg`),
  `terracove` (from `lavaridge`) and `oldbell` (from `cave`). Each keeps the
  original tiles, metatiles, attributes and animation folders.
- `GRAPHICS_REPORT.md`: full visual inventory, the two sprite defects and the
  staged improvement plan.
- `ART_DIRECTION.md`: palette, frame, outline and source rules for all art.
- New Gmax Flapple front, back and icon art; it no longer shares Appletun's
  sprite.
- New Palafin back sprite; it no longer shares Finizen's back.

### Changed (Stage 5)
- `graphics/pokemon/flapple/gmax/front.png`, `back.png` and `icon.png`
  replaced.
- `graphics/pokemon/palafin/back.png` replaced.
- `graphics/title_screen/emerald_version.png` replaced with the Vethara
  wordmark (128×32, 8bpp, 16 colours).
- Cast recolours: Brendan trainer and overworld palettes to teal/navy; May
  trainer and overworld palettes to crimson/gold; both reflections updated.
- Birch: intro portrait palette to teal/navy; overworld pixels remapped inside
  the shared NPC_3 palette, so other NPCs keep their colours.
- Battle environment palettes: pond water to crater-lake teal, rock to terraces
  ochre, cave to ruins violet. This affects every battle that uses those three
  Emerald environments.
- Text windows: standard dialogue box and battle message box now use a navy
  border with a pale gold inner rim and a warm white fill. Text colours are
  unchanged.
- Pokédex: the first background palette (Hoenn and National) shifts from green
  to deep teal with gold accents. The header banner and text colours are
  unchanged.
- Battle HUD: the healthbox and ball status bar frame shifts from green to navy
  with a gold highlight. HP, EXP and status colours are unchanged.
- `ROADMAP.md` and `DESIGN.md`: graphics inserted as Stage 5; later stages
  renumbered.

### Checked (Stage 5)
- Palette order: every new sprite PNG's PLTE matches its `.pal`; the icon uses
  shared icon palette 1. The title banner is 8bpp with a 16-colour palette.
- `./build.sh` passes. ROM 27,080,968 B of 32 MB (80.71%), 6.2 MB free.
- Cast art: build passes after the palette changes; the 16-colour PNGs remain
  valid. Review previews: `docs/stage5-cast-players.png` and
  `docs/stage5-cast-professor.png`. Not yet seen in a running game.
- Battle palettes: each 48-colour palette remains complete; build passes. Review
  swatches: `docs/stage5-battle-palettes.png`. Not yet seen in a running battle.
- Tileset variants: the three folders contain valid 16-colour palette sets,
  but no layout uses them yet, so the build does not compile them and the ROM
  is unchanged. Preview: `docs/stage5-tileset-variants.png`.
- Text windows: both palettes stay 16 colours and build cleanly. Review mock:
  `docs/stage5-textbox.png`. The game font is not shown; not seen in-game.
- Pokédex and battle HUD: both palette files remain complete and build cleanly.
  Review `docs/stage5-ui.png` (tile atlas and healthbox sprite, not a full
  screen). Not seen in-game.

### Stage 5 result
- Complete: the two sprite defects, Vethara title wordmark, cast recolours,
  battle environment palettes, three tileset palette variants, text windows,
  Pokédex palette and battle HUD.
- Kept: the 1,025-species art set, 1,026 battle animations and the official
  tilesets. No AI-generated final art was added.
- Carried to Stage 6: use the Brinewatch, Terracove and Oldbell tilesets in the
  first Vethara layouts.
- Build passes; not checked in a running game. ROM 27,080,968 B of 32 MB
  (80.71%), 6.2 MB free.
- Review previews: `docs/stage5-defect-fixes.png` and
  `docs/stage5-title-wordmark.png`. Not yet seen in a running battle or on the
  running title screen.

### Added (Stage 4 — Battle system)
- `BATTLE_SYSTEM_REPORT.md`: audit of all battle systems, the four gimmicks
  and the known edge cases.
- `test/battle/gimmick/all_gimmicks.c`: three cross-gimmick double-battle
  tests (all four gimmicks in one battle, Mega + Tera on one side, Z + Dynamax
  on one side).

### Checked (Stage 4)
- Mega Evolution tests 15/15, Z-Moves 55/58, Dynamax 84/87, Terastal 44/44.
  Unpassed cases are marked `KNOWN_FAILING` or `TO_DO` in the source.
- New cross-gimmick tests 3/3 pass.
- Full suite: 6,109 tests, 5,689 passed, 393 TO_DO, 18 known failing,
  9 expected failing, 0 failures (14 minutes).
- No engine, species or save data changed.

### Added (Stage 3 — Pokédex completeness)
- `POKEDEX_REPORT.md`: full audit of species, forms, art, cries and
descriptions, with sources and the unreleased Gen 10 starters.

### Checked (Stage 3)
- 1,025 of 1,025 released species present, through Pecharunt #1025.
- 50 of 50 Z-A, Mega Dimension and Eternal Floette forms present.
- 0 missing front-sprite files. 1,159 cries.
- Species tests 8/8 pass, including "Every species has a description".
- Teachable-move test 1/1 passes.
- No data or save change, so saves are not affected.

### Added (Stage 2 — Development environment)
- `setup_env.sh`: rebuilds the local ARM compiler, zlib and libpng.
- `doctor.sh`: checks every tool, library, tool binary and the git state.
- `test.sh`: runs the automated test suite, with an optional name filter,
  and saves a log.
- `DEVELOPMENT_GUIDE.md`: the daily workflow on iPad, download and recovery.
- `BUILD_GUIDE.md`: build commands, output paths and common errors.
- `TESTING_GUIDE.md`: automated and manual test lists.
- `AI_DEVELOPMENT_RULES.md`: working rules for every change.
- `dist/` holds the ROM copy for download; `logs/` holds build and test logs.
  Both stay out of git.

### Changed (Stage 2)
- `build.sh`: now saves a build log, copies the ROM to
  `dist/Vethara-dev.gba` and prints the linker memory report.
- `ROADMAP.md`: stage numbers now match the approved stage plan.
- `test.sh`: a filter that matches no test now exits with an error instead of
  a false pass. `TESTING_GUIDE.md` explains the filter rules.

### Checked (Stage 2)
- `./doctor.sh`: all checks pass (git warning for uncommitted work is normal).
- `./build.sh`: passes; ROM 27,081,708 B of 32 MB (80.71%), 6.2 MB free.
- `./test.sh`: full suite passes in 18 minutes. 6,106 tests: 5,686 passed,
  393 TO_DO, 18 known failing, 9 expected failing, 0 failures.
- No gameplay files changed.

### Added (Stage 0 — Foundation)
- `build.sh`: one command to build the ROM in the workspace.
- `DESIGN.md`: approved vision, region and technical limits.
- `ROADMAP.md`: staged development plan with checks.
- `CHANGELOG.md`: this file.

### Notes
- No game content changed before Stage 3.
- The build is pokeemerald-expansion 1.18.1 and compiles to a 32 MB ROM
  (80.7% full).
