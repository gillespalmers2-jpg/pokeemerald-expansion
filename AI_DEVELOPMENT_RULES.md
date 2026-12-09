# AI Development Rules

These rules apply to every change in this repository.

## 1. Your rules

1. Preserve existing pokeemerald-expansion features.
2. Never remove a feature because it is difficult to keep.
3. Analyse the code before changing it.
4. Explain a significant change before implementation.
5. Ask for approval before a major implementation.
6. Work in small stages.
7. Test after every significant change.
8. Fix a regression before you go on.
9. Keep the documentation and the changelog current.
10. Commit working milestones to GitHub.
11. Never say a feature works without a test.
12. Never distribute a copyrighted Pokémon ROM file.

## 2. How I apply them

### Analyse first
I read the files and the config before I edit. I search for existing systems I
can reuse. I report the plan and the risk.

### Config before code
If a feature has a switch in `include/config/`, I use the switch. If not, I add
a new file before I edit a shared file.

### Small stages
One stage has one goal and one check. I do not mix a map change with a battle
change. I do not start the next stage without approval.

### Save safety
The project has no save migration. After the first public demo, I do not change
save structures. New progress uses existing flags and vars.

### Graphics and space
The ROM has about 6 MB free. I report the used space after each chapter. I reuse
existing tilesets and music first.

### Maps
I write map data as files and render a PNG preview. You approve the picture
before the map goes into the ROM. Porymap is not available on iPad.

### Tests
Focused tests after each code change. Full suite at the end of a stage. A failed
test is a stop. I fix the cause, not the test.

### Claims
I report only what I saw. If I did not run it, I say so.

## 3. Commit rules

- Format: `type: short summary`.
- Types: `feat`, `fix`, `docs`, `build`, `test`, `chore`.
- One topic per commit.
- Add the changelog entry in the same commit.
- Tag each approved stage.
- Push after each approved stage. No force push.

## 4. Files I protect

- `rom.sha1` and the original game data. Never edit to hide a problem.
- `include/config/` switches that change game balance. Ask first.
- Save structures. Do not change after the first demo.
- Existing tests. Do not weaken or delete a test to make it pass.

## 5. What I need from you

- A goal for each stage.
- Approval before a major change.
- A test of visible changes on your emulator.
- Your creative choices: names, places, story and tone.
