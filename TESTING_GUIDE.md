# Testing Guide

A change is not done when it builds. It is done when it builds and its checks
pass.

## 1. Automated tests

The project has a test runner with about 6,700 cases. The tests start a battle
or a script in a headless emulator and check what the player would see: messages,
HP bars, animations, status icons and experience.

Run all tests:

```bash
./test.sh
```

Run only tests with a name filter:

```bash
./test.sh Spikes
./test.sh "Hail damage"
```

A filter matches the **start** of a test name. `Spikes` runs every test whose
name starts with `Spikes`. A filter that matches no test is an error, not a
pass. To run one file, use its full file name, for example
`./test.sh test/battle/move_effect/spikes.c`.

The first run builds a separate test ROM and takes several minutes. The log is
saved in `logs/test-<date>-<time>.log`.

Measured on this workspace: **18 minutes** for the full suite, including the
test ROM build. Result: **6,106 tests** — 5,686 passed, 393 TO_DO, 18 known
failing, 9 expected failing, **0 failures**.

The 18 known failing tests and 393 TO_DO tests are in the stock Expansion code.
They are marked in the source. They are not caused by our changes.

Run the tools for the test runner once if they are missing:

```bash
make check-tools
```

## 2. What the tests cover

- Battle moves, abilities, items and status effects.
- Damage, experience and stat calculations.
- AI choices.
- Save and load functions.
- Some script commands.
- Random number and Pokémon generation.

## 3. What the tests do not cover

- Map layout, map connections and warps.
- Overworld object events and cutscenes.
- Menus and touch flow on real hardware.
- Text length and text overflow on screen.
- Music and sound.
- Link battles and trades.

These need a manual test in an emulator.

## 4. Manual test list

Run this list for each stage that changes the game:

1. New game starts and the intro plays.
2. Player name and rival name are correct.
3. The starter choice works. All three starters can be picked.
4. Save the game, close the emulator, load the save.
5. Walk through every new map. Check each exit and warp.
6. Talk to every new non-player character.
7. Win and lose a battle. Check the whiteout.
8. Open the party, bag, Pokédex and PC.
9. Check that text fits the text box.
10. Check the ROM header: title and game code.

Tell me which step failed and what you saw.

## 5. Test rules

- Focused tests run after each code change.
- The full suite runs at the end of a stage.
- A failed test stops the stage. I fix the cause. I do not skip or weaken it.
- A test marked `KNOWN_FAILING` or `EXPECT_FAILING` is not a failure of our
  change. I report it, but I do not hide it.
- The runner prints a summary at the end. `PASSED` plus `TO_DO`, `KNOWN_FAILING`
  and `EXPECT_FAILING` must equal `TOTAL`, and the exit code must be 0.
- I never say "it works" when I have not seen it run.

## 6. Logs

| File | Content |
| --- | --- |
| `logs/build-last.log` | Last build |
| `logs/test-<date>.log` | Last test run |

Logs are not committed to git.
