#!/usr/bin/env bash
# USAGE: examples.sh BUILD
# Exercise all four clients on a private X display.
set -euo pipefail

if [[ $# != 1 || $1 == --help || $1 == -h ]]; then
    printf 'Usage: %s BUILD\n' "${0##*/}"
    [[ $# == 1 ]] && exit 0
    exit 2
fi

build=$1
pid=
trap 'if [[ -n $pid ]]; then kill "$pid" 2>/dev/null || true; fi' EXIT

# Wait for the mapped application window, ignoring the hidden Motif shells.
find_window() {
    timeout 15 xdotool search --sync --onlyvisible --name "^$1$"
}

# Require a normal exit after the final click.
check_exit() {
    timeout 10 tail --pid="$pid" -f /dev/null
    wait "$pid"
    pid=
    printf 'Passed %s\n' "$1"
}

for sample in motif/sample motif/sample.wwl athena/sample.xaw; do
    "$build/$sample" &
    pid=$!
    window=$(find_window "${sample##*/}")
    xdotool mousemove --window "$window" 50 35 click 1
    kill -0 "$pid"
    xdotool click 1
    check_exit "$sample"
done

"$build/motif/trywin" &
pid=$!
window=$(find_window try)
xdotool windowfocus "$window" key ctrl+q
dialog=$(find_window message_dialog)
xdotool mousemove --window "$dialog" 40 78 click 1
check_exit motif/trywin
