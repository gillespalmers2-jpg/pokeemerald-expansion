# Roadmap

One stage at a time. Each stage needs approval before it starts, a passing
build or test, and a commit. Do not start the next stage early.

Status: `[ ]` not started, `[~]` in progress, `[x]` done.

## Stage 0 — Foundation
- [x] Local build toolchain and first successful build.
- [x] `build.sh` one-command build.
- [x] `DESIGN.md`, `ROADMAP.md`, `CHANGELOG.md`.

## Stage 1 — Project audit
- [x] Audit of architecture, content, limits, risks and compatibility.
- [x] Proposed architecture and updated roadmap.

## Stage 2 — Development environment
- [x] `setup_env.sh`, `doctor.sh`, `build.sh` update, `test.sh`.
- [x] Development, build, testing and AI rules documents.
- [x] Download copy at `dist/Vethara-dev.gba`.

## Stage 3 — Pokédex completeness
- [x] Audit of all species, forms, sprites, cries and descriptions.
- [x] `POKEDEX_REPORT.md`. No released Pokémon missing.

## Stage 4 — Battle system
- [x] Audit of moves, abilities, types, weather, terrain, items, hazards, AI
      and formats.
- [x] All four gimmicks checked: Mega, Z-Moves, Dynamax, Terastallization.
- [x] `BATTLE_SYSTEM_REPORT.md`.
- [x] Three cross-gimmick double-battle tests added.
- Check: gimmick tests pass; full suite has 0 failures.

## Stage 5 — Graphical overhaul
- [x] Audit of Pokémon, trainer, overworld, tileset, background, animation
      and UI art.
- [x] `GRAPHICS_REPORT.md` and `ART_DIRECTION.md`.
- [x] Fix the Gmax Flapple front, back and icon art.
- [x] Fix the Palafin back sprite.
- [x] Title wordmark and cast recolours (player, rival, professor).
- [x] Battle background palettes: crater lake, terraces and ruins.
- [x] Tileset palette variants: Brinewatch, Terracove and Oldbell.
- [x] Text windows: navy border, pale gold rim.
- [x] Pokédex header and battle HUD: teal and navy with gold accents.

## Stage 6 — Identity
- [ ] Use the Brinewatch, Terracove and Oldbell tilesets in the first layouts.
- [ ] New game title and title-screen text.
- [ ] Region name Vethara in game text and Pokédex.
- [ ] Starters: Rowlet, Fennekin, Totodile in the lab.
- [ ] Player and rival names, professor name.
- [ ] First town (Brinewatch) with the lab and the starter choice.

## Stage 7 — Playable slice (demo v0.1)
- [ ] Brinewatch, one route, one dungeon entrance.
- [ ] Wild encounters with a regional dex subset.
- [ ] One rival battle and one trainer battle.
- [ ] Healing, shops and basic items.

## Stage 8 — Region (in chapters)
- [ ] Towns, routes, gyms and dungeons, chapter by chapter.
- [ ] Regional dex and encounter tables.
- [ ] Map previews sent for approval before each chapter is built.

## Stage 9 — Story
- [ ] Full script, events and cutscenes.
- [ ] Rival arc, Stillwater Order, legendary quest.
- [ ] Post-game.

## Stage 10 — Quality of life
- [ ] Choose settings with the owner: fast battles, reusable TMs, etc.

## Stage 11 — Online
- [ ] Test link battles and trades between two copies.
- [ ] Report what the hardware allows.
