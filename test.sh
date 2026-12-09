#!/usr/bin/env bash
# Run the automated test suite.
#
# Usage:
#   ./test.sh            run all tests
#   ./test.sh Spikes     run only tests whose name contains "Spikes"
#
# The first run builds a separate test ROM. This is slow (several minutes).
# A full run of every test is slower still. The log goes to logs/.
set -euo pipefail
cd "$(dirname "$0")"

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
  echo "error: arm-none-eabi-gcc was not found. Run ./setup_env.sh."
  exit 1
fi

JOBS="${JOBS:-$(nproc 2>/dev/null || echo 2)}"
mkdir -p logs
LOG="logs/test-$(date +%Y%m%d-%H%M%S).log"

if [ "$#" -gt 0 ]; then
  export TESTS="$*"
  echo "Filter: $TESTS"
fi
echo "Log: $LOG"
echo

set +e
make -j"$JOBS" check 2>&1 | tee "$LOG"
STATUS=${PIPESTATUS[0]}
set -e

echo
if grep -q "No tests found." "$LOG"; then
  echo "Result: no tests matched the filter. Check the name and try again."
  exit 2
fi
if [ "$STATUS" = 0 ]; then
  echo "Result: all selected tests passed."
else
  echo "Result: TEST FAILURE (exit $STATUS). Read $LOG."
fi
exit "$STATUS"
