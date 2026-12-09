# Roadmap

One stage at a time. Each stage needs approval before it starts, a passing
build or test, and a commit. Do not start the next stage early.

Status: `[ ]` not started, `[~]` in progress, `[x]` done.

## Stage 0 — Foundation
- [x] Local build toolchain and first successful build.
- [x] `build.sh` one-command build.
- [x] `DESIGN.md`, `ROADMAP.md`, `CHANGELOG.md`.
- Check: `./build.sh` passes and writes `pokeemerald.gba`.

## Stage 1 — Project audit
- [x] Audit of architecture, content, limits, risks and compatibility.
- [x] Proposed architecture and updated roadmap.

## Stage 2 — Development environment
- [x] `setup_env.sh`, `doctor.sh`, `build.sh` update, `test.sh`.
- [x] Development, build, testing and AI rules documents.
- [x] Download copy at `dist/Vethara-dev.gba`.
- Check: doctor passes, build passes, full test run reports 0 failures.

## Stage 3 — Pokédex completeness
- [x] Audit of all species, forms, sprites, cries and descriptions.
- [x] Report: `POKEDEX_REPORT.md`.
- [x] No missing released Pokémon. No data change needed.
- Check: species tests 8/8, teachable-move test 1/1, build passes.

## Stage 4 — Identity
- [ ] New game title and title-screen text.
- [ ] Region name Vethara in game text and Pokédex.
- [ ] Starters: Rowlet, Fennekin, Totodile in the lab.
- [ ] Player and rival names, professor name.
- [ ] First town (Brinewatch) with the lab and the starter choice.
- Check: new game starts, starter is chosen, build passes.

## Stage 5 — Playable slice (demo v0.1)
- [ ] Brinewatch, one route, one dungeon entrance.
- [ ] Wild encounters with a regional dex subset.
- [ ] One rival battle and one trainer battle.
- [ ] Healing, shops and basic items.
- Check: play from new game to the demo end screen.

## Stage 6 — Region (in chapters)
- [ ] Towns, routes, gyms and dungeons, chapter by chapter.
- [ ] Regional dex and encounter tables.
- [ ] Map previews sent for approval before each chapter is built.

## Stage 7 — Story
- [ ] Full script, events and cutscenes.
- [ ] Rival arc, Stillwater Order, legendary quest.
- [ ] Post-game.

## Stage 8 — Quality of life
- [ ] Choose settings with the owner: fast battles, reusable TMs, etc.

## Stage 9 — Online
- [ ] Test link battles and trades between two copies.
- [ ] Report what the hardware allows.
