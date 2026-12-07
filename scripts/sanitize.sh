#!/usr/bin/env bash
# 用 AddressSanitizer + UBSan 构建并跑测试。仅 GCC / Clang 可用。
# 用法：scripts/sanitize.sh
set -euo pipefail

root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$root"

cmake --preset asan
cmake --build --preset asan --parallel
ctest --preset asan --output-on-failure
