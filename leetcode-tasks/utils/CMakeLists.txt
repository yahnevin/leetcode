cmake_minimum_required(VERSION 3.5)

project(utils LANGUAGES CXX)

file(GLOB_RECURSE header_files "*.h*")

add_library(${PROJECT_NAME} INTERFACE ${header_files})
target_include_directories(${PROJECT_NAME} INTERFACE
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>)
