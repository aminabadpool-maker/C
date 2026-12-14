#!/usr/bin/env bash
set -e

src="${1:-hello.c}"
base="${src%.c}"

gcc -std=c11 -Wall -c "$src" -o "${base}.o"
gcc "${base}.o" -o "$base"
"./$base"
