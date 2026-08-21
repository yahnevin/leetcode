#!/bin/sh

if [ ! -d "build-leetcode-tasks-Debug" ]; then
  ./prepare_cmake.sh
fi

ninja -C build-leetcode-tasks-Debug
