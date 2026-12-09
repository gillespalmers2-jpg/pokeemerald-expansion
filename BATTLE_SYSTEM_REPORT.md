# Battle System Report

Date: 9 December 2026
Base: pokeemerald-expansion 1.18.1, all generations and gimmicks switched on.

## 1. Result

The battle engine is already modern. It has every system on the Stage 4 list,
including all four gimmicks. No engine code was changed.

This stage added three cross-gimmick double-battle tests and this report.

## 2. Systems

| System | State |
| --- | --- |
| Move effects | 280 effect types; 956 moves, including Gen 9 |
| Abilities | 321, including Gen 9 abilities |
| Types | 18 types plus Stellar; Fairy in the chart |
| Physical / special | Split per move (Gen 4+) |
| Status | Burn, poison, bad poison, paralysis, sleep, freeze, Frostbite |
| Weather | Sun, rain, sand, hail, snow, fog, strong winds, primal weather |
| Terrain | Electric, grassy, misty, psychic |
| Held items | 925 item constants |
| Critical hits | Modern stages and 1.5x, `GEN_LATEST` |
| Entry hazards | Spikes, Toxic Spikes, Stealth Rock, Sticky Web, Stone Axe, Ceaseless Edge |
| Damage | Gen 9 formulas |
| AI | 47 flags, switching, doubles, gimmick use |
| Formats | Singles, doubles, multi, 1v2, 2v1, Inverse, Sky |
| Champions changes | 2026 crit and paralysis rules |

## 3. Gimmicks

All four gimmicks are enabled for Vethara by owner decision.

| Gimmick | Key item | Test file | Result |
| --- | --- | --- | --- |
| Mega Evolution | Mega Ring | `mega_evolution.c` + `mega_stone.c` | 15/15 |
| Z-Moves | Z-Power Ring | `zmove.c` | 55/58 (3 marked) |
| Dynamax / Gigantamax | Dynamax Band | `dynamax.c` | 84/87 (3 marked) |
| Terastallization | Tera Orb | `terastal.c` | 44/44 |

"Marked" tests are `KNOWN_FAILING` or `TO_DO` in the source. The runner reports
them; it does not hide them.

## 4. New tests

File: `test/battle/gimmick/all_gimmicks.c`

1. `(ALL GIMMICKS) all four gimmicks can be used in one double battle`
   — Mega, Z-Move, Dynamax and Tera activate in the same turn, on both sides.
2. `(ALL GIMMICKS) Mega Evolution and Terastallization work on the same side`
   — both gimmicks activate for the same trainer in double battles.
3. `(ALL GIMMICKS) Z-Move and Dynamax work on the same side`
   — the Z-Move and the Max Move both resolve.

Result: 3 of 3 pass.

## 5. Full suite

Run: `./test.sh`
Measured on this workspace: **14 minutes**.
Result: **6,109 tests** — 5,689 passed, 393 TO_DO, 18 known failing,
9 expected failing, **0 failures**. Exit code 0.

## 6. Known edge cases

19 tests are marked `KNOWN_FAILING` in the battle folder. They are real
Expansion bugs, not missing systems. Examples:

- Sheer Force with Anger Shell, Berserk and Color Change.
- Neutralizing Gas and paralysis on the ally.
- Mirror Armor with Court Change and Sticky Web.
- Anticipation with Hidden Power's dynamic type.
- Sleep Clause with Imposter.

They are not fixed in this stage. Each fix needs engine work and its own test.

## 7. What still needs work for the game

1. Give the four key items at story points.
2. Write double battles, gym leaders and rival battles that use the gimmicks.
3. Balance the four gimmicks for a classic adventure: who gets them, when, and
   how often the AI uses them.

These are content tasks for later stages. They do not need engine changes.

## 8. Limits and risks

- The battle engine is the most complex part of the project. No rewrite is
  planned. Every fix must keep all 6,000+ tests passing.
- Enabling all four gimmicks is supported, but the game balance must be tested
  by play, not only by automated tests.
- No save data changed in this stage.
