#!/bin/sh

cmake -S leetcode-tasks -B build-leetcode-tasks-Debug -DCMAKE_BUILD_TYPE=Debug -G Ninja
cmake -S leetcode-tasks -B build-leetcode-tasks-RelWithDebInfo -DCMAKE_BUILD_TYPE=RelWithDebInfo -G Ninja
