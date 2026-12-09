#!/usr/bin/env bash
# Rebuild the local build toolchain inside .toolchain/.
#
# The Freebuff workspace has no root access, so the compiler and libpng are
# installed in this folder instead of the system. Run this once after a fresh
# checkout or a workspace reset. It needs about 10 minutes and 500 MB.
#
# Usage: ./setup_env.sh
#        ./setup_env.sh --force    rebuild even if the compiler exists
set -euo pipefail
cd "$(dirname "$0")"

FORCE=0
if [ "${1:-}" = "--force" ]; then
  FORCE=1
fi

if [ "$(uname -s)" != "Linux" ] || [ "$(uname -m)" != "x86_64" ]; then
  echo "error: this setup script is for Linux x86_64 only."
  exit 1
fi

if [ -x .toolchain/arm/bin/arm-none-eabi-gcc ] && [ "$FORCE" = 0 ]; then
  echo "Toolchain already present in .toolchain/. Nothing to do."
  echo "Use --force to rebuild it."
  exit 0
fi

JOBS="${JOBS:-$(nproc 2>/dev/null || echo 2)}"
mkdir -p .toolchain
cd .toolchain

echo "[1/4] Download ARM compiler 13.3"
curl -fL -o arm.tar.xz \
  https://developer.arm.com/-/media/Files/downloads/gnu/13.3.rel1/binrel/arm-gnu-toolchain-13.3.rel1-x86_64-arm-none-eabi.tar.xz

echo "[2/4] Unpack ARM compiler"
rm -rf arm
tar xf arm.tar.xz
mv arm-gnu-toolchain-13.3.rel1-x86_64-arm-none-eabi arm
rm arm.tar.xz

echo "[3/4] Build zlib and libpng"
rm -rf zlib-1.3.1 libpng-1.6.43 local
curl -fL -o zlib.tar.gz https://zlib.net/fossils/zlib-1.3.1.tar.gz
curl -fL -o png.tar.gz https://download.sourceforge.net/libpng/libpng-1.6.43.tar.gz
tar xf zlib.tar.gz
tar xf png.tar.gz
rm zlib.tar.gz png.tar.gz
(
  cd zlib-1.3.1
  ./configure --prefix="$(cd .. && pwd)/local" >/dev/null
  make -s -j"$JOBS"
  make -s install
)
(
  cd libpng-1.6.43
  CPPFLAGS="-I$(cd .. && pwd)/local/include" \
  LDFLAGS="-L$(cd .. && pwd)/local/lib" \
    ./configure --prefix="$(cd .. && pwd)/local" >/dev/null
  make -s -j"$JOBS"
  make -s install
)

cd ..
echo "[4/4] Build project tools"
export PATH="$PWD/.toolchain/arm/bin:$PATH"
export PKG_CONFIG_PATH="$PWD/.toolchain/local/lib/pkgconfig"
export CPPFLAGS="-I$PWD/.toolchain/local/include"
export LDFLAGS="-L$PWD/.toolchain/local/lib"
export LD_LIBRARY_PATH="$PWD/.toolchain/local/lib"
make -f make_tools.mk

echo
echo "Environment ready. Next step: ./build.sh"
