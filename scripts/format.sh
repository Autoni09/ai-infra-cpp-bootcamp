#!/usr/bin/env bash
set -euo pipefail

# Format all C/C++ code with clang-format
echo "=== Formatting C/C++ code ==="

find . -type f \( -name "*.c" -o -name "*.cpp" -o -name "*.hpp" -o -name "*.h" \) \
    -not -path "*/build/*" \
    -exec clang-format -i {} +

echo "Done."
