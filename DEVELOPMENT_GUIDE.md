# Development Guide

This guide explains how we work on the Vethara ROM hack from an iPad.
You do not need a computer, a terminal app or a code editor.

## 1. The daily loop

1. You ask for a change or approve the next stage.
2. I read the code and send a plan. For a big change, I ask for approval first.
3. I make the change in small steps.
4. I build the ROM and run the tests.
5. I send a short report and the ROM file.
6. You play the ROM on your iPad and tell me what you see.
7. I fix problems, then commit, tag and push the approved result.

I do not start the next stage until you approve it.

## 2. Playing a new build on iPad

1. Wait for my message "ROM ready".
2. Open the file panel in Freebuff.
3. Tap `dist/Vethara-dev.gba` to download it.
4. Open the file in a GBA emulator. Delta and mGBA both work on iPad.
5. Load your save or start a new game.
6. Tell me what works and what does not. A screenshot helps.

The ROM is 32 MB. It is not stored in GitHub. It contains Pokémon assets, so
do not post it publicly or sell it.

## 3. Where things are

| Path | What is there |
| --- | --- |
| `src/` | C code for the game systems |
| `data/maps/` | Maps, one folder per map |
| `data/layouts/` | Map layouts |
| `data/scripts/` | Story and event scripts |
| `src/data/` | Pokémon, move, item and trainer data |
| `graphics/` | Sprites, tiles and pictures |
| `sound/` | Music and sound effects |
| `include/config/` | Feature switches |
| `test/` | Automated tests |
| `docs/` | Engine documentation from the Expansion team |
| `dist/` | The ROM for download (not in git) |
| `logs/` | Build and test logs (not in git) |
| `.toolchain/` | Local compiler and libpng (not in git) |

Our design documents are in the project root:
`DESIGN.md`, `ROADMAP.md`, `CHANGELOG.md`, `BUILD_GUIDE.md`,
`TESTING_GUIDE.md` and `AI_DEVELOPMENT_RULES.md`.

## 4. Git rules

- `master` holds approved milestones only.
- I work on this chat branch and push it to GitHub.
- Each approved stage ends with a commit. I add a local tag, for example
  `stage-2-env`. GitHub receives the commit, but the cloud tool cannot push a
  tag. The commit is the real backup. The tag is a local marker.
- Commit messages use `type: short summary`.
  Types: `feat`, `fix`, `docs`, `build`, `test`, `chore`.
- I never force push and I never delete your work.

## 5. Backup and recovery

The source code lives in three places: the workspace, the GitHub repository and
each commit. GitHub is the main backup.

If the workspace is reset:

1. Get the code from GitHub. Your branch keeps every commit.
2. Run `./setup_env.sh`. It downloads the compiler and builds libpng.
3. Run `./build.sh`.
4. Run `./doctor.sh` if something looks wrong.

Build output, logs and the local toolchain can be rebuilt. Source code cannot.
That is why every approved stage is committed and pushed.

## 6. Limits you should know

- I cannot play the game by hand. You are the play tester.
- I cannot run Porymap, the normal map editor. I write map data and send a
  picture of each map for approval.
- A ROM build is not proof of gameplay. A change counts as working only after a
  check, and for visible changes, after you see it.
- The GBA has fixed limits: 32 MB ROM and a small amount of RAM. I report the
  free space after each chapter.

## 7. What I need from you

- A clear goal for each stage.
- Approval before a big change.
- A test in your emulator for visible changes.
- Your creative decisions: names, places, story and tone.
