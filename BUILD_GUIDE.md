# Build Guide

How to build the ROM in Freebuff Cloud. All commands run in the project folder.

## 1. Requirements

| Item | Status in Freebuff |
| --- | --- |
| Linux x86_64 | Yes |
| `git`, `make`, `python3`, `bash` | Yes |
| ARM gcc 13.3 | In `.toolchain/arm` |
| libpng and zlib | In `.toolchain/local` |
| Admin rights | No. Everything is local. |
| Network | Yes, needed once for `setup_env.sh` |

## 2. First setup

Run this once after a fresh checkout or a workspace reset:

```bash
./setup_env.sh
```

It downloads the ARM compiler and builds zlib and libpng inside `.toolchain/`.
It needs about 10 minutes and 500 MB. It does not touch the system.

Check the result:

```bash
./doctor.sh
```

Every line must say `OK` before you build. `WARN` about missing tools is normal
before the first build.

## 3. Normal build

```bash
./build.sh
```

This compiles the ROM and writes:

- `pokeemerald.gba` — the build output.
- `dist/Vethara-dev.gba` — the copy for download.
- `logs/build-last.log` — the full build log.

The script prints the ROM size and the linker memory report, for example:

```
ROM: 27081708 B  32 MB  80.71%
```

The second number is the used space. Keep at least 1 MB free for the next
chapter.

Build with more jobs if the machine is idle:

```bash
JOBS=2 ./build.sh
```

## 4. Release build

```bash
./build.sh release
```

This turns on link-time optimization and removes debug features. It is slower
to build and produces `pokeemerald-release.gba`, copied to
`dist/Vethara-dev.gba`. Use it for a public demo, not for daily tests.

## 5. Clean build

```bash
./build.sh clean
```

This removes build output and generated assets. The next build takes the full
time again. Use it only when a stale file causes a problem.

## 6. Common errors

| Message | Cause | Fix |
| --- | --- | --- |
| `arm-none-eabi-gcc was not found` | No local toolchain | `./setup_env.sh` |
| `Package libpng was not found` | libpng missing | `./setup_env.sh` |
| `Region ROM overflowed` | ROM is over 32 MB | Tell me. We remove or compress content. |
| `undefined reference` | Link error | Send me the last 40 lines of the log. |
| Build stops after a file edit | Syntax or data error | Send me the log. Do not edit around it. |

Always keep the full log. The last 40 lines usually show the cause.

## 7. What the build does not tell you

A passing build does not prove the game works. It only proves the code
compiles and links. Gameplay checks are in `TESTING_GUIDE.md`.
