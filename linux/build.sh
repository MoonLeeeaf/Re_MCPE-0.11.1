#!/usr/bin/env bash
cmake -B ./build -G Ninja -DCMAKE_BUILD_TYPE=Release
cmake --build ./build
