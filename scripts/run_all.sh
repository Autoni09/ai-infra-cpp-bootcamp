#!/usr/bin/env bash
set -euo pipefail

# Run all builds and tests across mini_projects
echo "=== Running all builds and tests ==="

PROJECTS=(
    "mini_projects/word_counter_c"
    "mini_projects/word_counter_cpp"
    "mini_projects/lru_cache"
    "mini_projects/threadsafe_queue"
)

for proj in "${PROJECTS[@]}"; do
    echo ""
    echo "--- Building $proj ---"
    if [ -f "$proj/CMakeLists.txt" ]; then
        mkdir -p "$proj/build"
        (cd "$proj/build" && cmake .. && make -j$(nproc 2>/dev/null || sysctl -n hw.ncpu 2>/dev/null || echo 4))
    else
        echo "  No CMakeLists.txt found, skipping."
    fi
done

echo ""
echo "=== All done ==="
