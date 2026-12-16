#!/usr/bin/env bash
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
BUILD_DIR="/tmp/leetcode-solutions-tests"
mkdir -p "$BUILD_DIR"
for source in "$ROOT"/Arrays/*.c; do
  name="$(basename "$source" .c)"
  gcc -std=c11 -Wall -Wextra -Wpedantic "$source" -lm -o "$BUILD_DIR/$name"
  "$BUILD_DIR/$name"
done
