#!/usr/bin/env bash
# Build the ROM with one command.
#
# Usage:
#   ./build.sh            build pokeemerald.gba
#   ./build.sh release    build a release ROM (LTO, slower)
#   ./build.sh check      run the automated tests
#   ./build.sh clean      remove build output
#
# The workspace has no admin rights, so the ARM compiler and libpng live in
# .toolchain/ inside this folder. If .toolchain/ is missing, this script uses
# the system toolchain (arm-none-eabi-gcc) and its libpng.
set -euo pipefail
cd "$(dirname "$0")"

# Keep the toolchain out of git. It is large and machine specific.
if [ -x .toolchain/arm/bin/arm-none-eabi-gcc ]; then
  export PATH="$PWD/.toolchain/arm/bin:$PATH"
fi
if [ -d .toolchain/local ]; then
  export PKG_CONFIG_PATH="$PWD/.toolchain/local/lib/pkgconfig:${PKG_CONFIG_PATH:-}"
  export CPPFLAGS="-I$PWD/.toolchain/local/include ${CPPFLAGS:-}"
  export LDFLAGS="-L$PWD/.toolchain/local/lib ${LDFLAGS:-}"
  export LD_LIBRARY_PATH="$PWD/.toolchain/local/lib:${LD_LIBRARY_PATH:-}"
fi

if ! command -v arm-none-eabi-gcc >/dev/null 2>&1; then
  echo "error: arm-none-eabi-gcc was not found."
  echo "Run ./setup_env.sh, or install the compiler."
  exit 1
fi

JOBS="${JOBS:-$(nproc 2>/dev/null || echo 2)}"
mkdir -p logs dist

make -j"$JOBS" "$@" 2>&1 | tee logs/build-last.log

# A release build writes a different file name.
ROM="pokeemerald.gba"
case " $* " in
  *" release "*) ROM="pokeemerald-release.gba" ;;
esac

if [ -f "$ROM" ]; then
  cp "$ROM" dist/Vethara-dev.gba
  echo
  echo "ROM ready: dist/Vethara-dev.gba ($(wc -c < "$ROM") bytes)"
  grep "ROM:" logs/build-last.log | tail -1
fi
