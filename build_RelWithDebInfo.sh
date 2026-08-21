#!/bin/sh

if [ ! -d "build-leetcode-tasks-RelWithDebInfo" ]; then
  ./prepare_cmake.sh
fi

ninja -C build-leetcode-tasks-RelWithDebInfo
