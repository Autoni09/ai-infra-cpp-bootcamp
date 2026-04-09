#!/usr/bin/env bash
set -euo pipefail

# Run benchmarks for mini projects
echo "=== Running benchmarks ==="

BENCHMARKS=(
    "mini_projects/lru_cache/build/bench_lru"
)

for bench in "${BENCHMARKS[@]}"; do
    if [ -x "$bench" ]; then
        echo ""
        echo "--- Running $bench ---"
        "$bench"
    else
        echo "  $bench not found, run scripts/run_all.sh first."
    fi
done

echo ""
echo "=== Benchmarks done ==="
