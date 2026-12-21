#!/usr/bin/env bash
set -euo pipefail
root=$PWD
export LANG=C.UTF-8
mkdir -p C/results
run() {
    local id=$1
    shift
    local input="$root/checks/$id.in" dest="$root/C/results/$id"
    if [[ ! -f $input ]]; then input=/dev/null; fi
    timeout 30 "$@" < "$input" > "$dest.log"
    mv "$dest.log" "$dest.txt"
    # Снимок окна XTerm с фактическим протоколом запуска.
    local lines
    lines=$(wc -l < "$dest.txt")
    (( lines < 5 )) && lines=5
    if [[ $id == t4_5 ]]; then lines=36; fi
    xterm -xrm "XTerm*allowWindowOps: false" -fa 'DejaVu Sans Mono' -fs 11 -bg '#101827' -fg white \
        -geometry "86x$((lines+2))" -title "$id" -e bash -c '
            printf "%s\n" "$1"
            cat "$2.txt"
            sleep 0.5
            import -window "$WINDOWID" "$2.png"
        ' bash "$*" "$dest"
    test -s "$dest.png"
}
for lab in 1 2 3; do
    for file in C/lab$lab/task*.c; do
        num=$(basename "$file" .c)
        id=t$lab'_'${num#task}
        gcc -std=c17 -Wall -Wextra "$file" -lm -o "/tmp/$id"
        run "$id" "/tmp/$id"
    done
done
for i in 1 2 3 4 5 6 7 8 9 10; do
    (
        cd C/lab4/task$i
        make
        cmake -S . -B build
        cmake --build build
        meson setup out
        meson compile -C out
        run "t4_$i" ./app
    )
done