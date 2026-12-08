#!/usr/bin/env bash
set -euo pipefail

REPO_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
SERVER_DIR="$REPO_ROOT/server"

cd "$SERVER_DIR"
touch version.h

JOBS="$(nproc 2>/dev/null || sysctl -n hw.ncpu 2>/dev/null || echo 4)"

if command -v clang++ >/dev/null 2>&1 && command -v make >/dev/null 2>&1; then
  echo "Building server/bin/fusion with clang++ (-j${JOBS})..."
  make -j"$JOBS" PROTOCOL_VERSION=1013
elif command -v g++ >/dev/null 2>&1 && command -v make >/dev/null 2>&1; then
  echo "Building server/bin/fusion with g++ (-j${JOBS})..."
  make -j"$JOBS" CC=gcc CXX=g++ PROTOCOL_VERSION=1013
elif command -v zig >/dev/null 2>&1; then
  echo "Building server/bin/fusion with zig c++ (-j${JOBS})..."
  make -j"$JOBS" CC="zig cc" CXX="zig c++" PROTOCOL_VERSION=1013
else
  echo "ERROR: Install clang++ (or g++ or zig) and make first." >&2
  exit 1
fi

echo "BUILD SUCCEEDED: $SERVER_DIR/bin/fusion"
