#!/usr/bin/env bash
# 构建并跑全部测试。用法：scripts/test.sh [debug|release|asan]
set -euo pipefail

preset="${1:-debug}"

root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$root"

cmake --preset "$preset"
cmake --build --preset "$preset" --parallel
ctest --preset "$preset" --output-on-failure
