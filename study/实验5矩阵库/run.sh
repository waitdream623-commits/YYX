#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "$0")"
if [[ $(uname -m) != aarch64 ]]; then
    echo 'Run this script on AArch64 Linux.' >&2
    exit 1
fi
mkdir -p build
set -x
gcc -std=c11 -O2 -Wall -Wextra -c neon_matrix.c -o build/neon_matrix.o
gcc -c matrix_neon.s -o build/matrix_neon.o
ar rcs build/libneonmatrix.a build/neon_matrix.o build/matrix_neon.o
ar t build/libneonmatrix.a
gcc -std=c11 -O2 -Wall -Wextra test_matrix.c -Lbuild -lneonmatrix -o build/test_matrix
./build/test_matrix
