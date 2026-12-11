#!/bin/bash

cd "$(dirname "$0")" || exit 1

cmake -S . -B build -G Ninja \
    -DCMAKE_BUILD_TYPE=Debug \
    -DCMAKE_EXPORT_COMPILE_COMMANDS=ON || exit 1

cmake --build build -j"$(nproc)" || exit 1

./build/Saze
