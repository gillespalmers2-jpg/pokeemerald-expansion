# Roadmap

One stage at a time. Each stage needs approval before it starts, a passing
build or test, and a commit. Do not start the next stage early.

Status: `[ ]` not started, `[~]` in progress, `[x]` done.

## Stage 0 — Foundation
- [x] Local build toolchain and first successful build.
- [x] `build.sh` one-command build.
- [x] `DESIGN.md`, `ROADMAP.md`, `CHANGELOG.md`.
- Check: `./build.sh` passes and writes `pokeemerald.gba`.
- Not included: browser play page (declined).

## Stage 1 — Identity
- [ ] New game title and title-screen text.
- [ ] Region name Vethara in game text and Pokédex.
- [ ] Starters: Rowlet, Fennekin, Totodile in the lab.
- [ ] Player and rival names, professor name.
- [ ] First town (Brinewatch) with the lab and the starter choice.
- Check: new game starts, starter is chosen, build passes.

## Stage 2 — Playable slice (demo v0.1)
- [ ] Brinewatch, one route, one dungeon entrance.
- [ ] Wild encounters with a regional dex subset.
- [ ] One rival battle and one trainer battle.
- [ ] Healing, shops and basic items.
- Check: play from new game to the first badge or the demo end screen.

## Stage 3 — Region (in chapters)
- [ ] Towns, routes, gyms and dungeons, chapter by chapter.
- [ ] Regional dex and encounter tables.
- [ ] Map previews sent for approval before each chapter is built.
- Check: each chapter builds; walkthrough of the new maps.

## Stage 4 — Story
- [ ] Full script, events and cutscenes.
- [ ] Rival arc, Stillwater Order, legendary quest.
- [ ] Post-game.
- Check: full playthrough on an emulator.

## Stage 5 — Quality of life
- [ ] Choose settings with the owner: fast battles, reusable TMs, etc.
- [ ] Test each change.
- Check: build and tests pass; settings behave as agreed.

## Stage 6 — Online
- [ ] Test link battles and trades between two copies.
- [ ] Report what the hardware allows.
- Check: a completed link battle and a completed trade.
