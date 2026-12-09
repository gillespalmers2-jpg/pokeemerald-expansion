# Changelog

All notable changes to this ROM hack are recorded here.
The format follows [Keep a Changelog](https://keepachangelog.com/en/1.1.0/).

## [Unreleased]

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
