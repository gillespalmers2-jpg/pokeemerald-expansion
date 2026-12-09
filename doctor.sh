#!/usr/bin/env bash
# Check the development environment before a work session.
#
# Usage: ./doctor.sh
#
# This script only reads information. It changes nothing.
set -uo pipefail
cd "$(dirname "$0")"

FAIL=0
ok()   { printf 'OK    %s\n' "$1"; }
warn() { printf 'WARN  %s\n' "$1"; }
bad()  { printf 'FAIL  %s\n' "$1"; FAIL=1; }

echo "Vethara development check"
echo "-------------------------"

# Basic tools.
for tool in git make python3 bash tee curl; do
  if command -v "$tool" >/dev/null 2>&1; then
    ok "$tool: $(command -v "$tool")"
  else
    bad "$tool not found"
  fi
done

# ARM compiler, local first.
if [ -x .toolchain/arm/bin/arm-none-eabi-gcc ]; then
  ok "ARM compiler: $(.toolchain/arm/bin/arm-none-eabi-gcc -dumpversion) (local)"
elif command -v arm-none-eabi-gcc >/dev/null 2>&1; then
  ok "ARM compiler: $(arm-none-eabi-gcc -dumpversion) (system)"
else
  bad "ARM compiler not found. Run ./setup_env.sh"
fi

# libpng, local first.
if [ -f .toolchain/local/lib/libpng.so ] || [ -f .toolchain/local/lib/libpng.a ]; then
  ok "libpng: local .toolchain/local/lib"
elif pkg-config --exists libpng 2>/dev/null; then
  ok "libpng: $(pkg-config --modversion libpng) (system)"
else
  bad "libpng not found. Run ./setup_env.sh"
fi

# Project tools.
for tool in tools/gbagfx/gbagfx tools/preproc/preproc tools/mapjson/mapjson tools/gbafix/gbafix; do
  if [ -x "$tool" ]; then
    ok "tool: $tool"
  else
    warn "tool not built yet: $tool (run ./build.sh)"
  fi
done

# Test runner.
if [ -x tools/mgba/mgba-rom-test ]; then
  ok "test runner: tools/mgba/mgba-rom-test"
else
  warn "test runner missing (run make check-tools)"
fi

# Disk space. A full build needs about 1 GB.
FREE_MB=$(df -Pm . | awk 'NR==2 {print $4}')
if [ "${FREE_MB:-0}" -ge 1024 ]; then
  ok "disk free: ${FREE_MB} MB"
else
  warn "disk free: ${FREE_MB} MB (1 GB recommended)"
fi

# Current build.
if [ -f pokeemerald.gba ]; then
  ok "ROM present: pokeemerald.gba ($(wc -c < pokeemerald.gba) bytes)"
else
  warn "no ROM yet (run ./build.sh)"
fi
if [ -f dist/Vethara-dev.gba ]; then
  ok "download copy: dist/Vethara-dev.gba"
fi

# Git state. A workspace can use a .git file, so ask git itself.
if git rev-parse --is-inside-work-tree >/dev/null 2>&1; then
  ok "git branch: $(git rev-parse --abbrev-ref HEAD 2>/dev/null)"
  if git diff --quiet 2>/dev/null && git diff --cached --quiet 2>/dev/null; then
    ok "git working tree: clean"
  else
    warn "git working tree: uncommitted changes"
  fi
else
  bad "not a git repository"
fi

echo "-------------------------"
if [ "$FAIL" = 0 ]; then
  echo "Result: ready."
else
  echo "Result: problems found. Fix the FAIL lines."
fi
exit "$FAIL"
