#!/usr/bin/env bash
# Compile and test one task.
#   ./run.sh 00-dummy
#   ./run.sh 05-operators/medium
#   ./run.sh all            (runs every task)
cd "$(dirname "$0")" || exit 1
CXX="${CXX:-g++}"

run_one() {
    local task="${1%/}"
    if [ ! -f "$task/test.cpp" ]; then
        echo "No task found at '$task'. Example: ./run.sh 01-output/easy"
        return 2
    fi
    mkdir -p build
    local out="build/${task//\//_}"
    echo "=== $task ==="
    if ! "$CXX" -std=c++17 -Wall -I tests "$task/test.cpp" -o "$out"; then
        echo
        echo "Compilation failed. Fix the errors above (look for 'task.cpp:<line>')."
        return 1
    fi
    "./$out"
}

if [ -z "$1" ]; then
    echo "Usage: ./run.sh <task-folder>    e.g. ./run.sh 01-output/easy"
    exit 2
fi

if [ "$1" = "all" ]; then
    fails=0
    for t in $(find . -name test.cpp -not -path './tests/*' | sed 's|^\./||; s|/test.cpp$||' | sort); do
        run_one "$t" || fails=$((fails + 1))
        echo
    done
    echo "Tasks not passing: $fails"
    [ "$fails" -eq 0 ]
    exit
fi

status=0
for t in "$@"; do
    run_one "$t" || status=1
done
exit $status
