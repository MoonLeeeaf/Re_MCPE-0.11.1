#!/usr/bin/env bash
# Syntax-check every reconstructed translation unit with the host compiler.
# Usage: tools/check_reconstruction.sh [extra g++ flags]
set -euo pipefail
cd "$(dirname "$0")/.."

SOURCES=$(find src -name '*.cpp' | sort)
if [ -z "$SOURCES" ]; then
    echo "no reconstructed sources yet"
    exit 0
fi

echo "checking $(echo "$SOURCES" | wc -l) file(s)..."
# shellcheck disable=SC2086
g++ -std=c++17 -Wall -Wextra -Wno-unused-parameter -Isrc \
    -fsyntax-only $SOURCES "$@"
echo "OK"
