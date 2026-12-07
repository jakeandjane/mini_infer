#!/usr/bin/env bash
# 配置并构建。用法：scripts/build.sh [debug|release|asan]
set -euo pipefail

preset="${1:-debug}"

root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$root"

cmake --preset "$preset"
cmake --build --preset "$preset" --parallel
