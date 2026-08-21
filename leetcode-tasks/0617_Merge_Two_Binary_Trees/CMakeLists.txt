cmake_minimum_required(VERSION 3.5)

project(0617_Merge_Two_Binary_Trees LANGUAGES CXX)

file(GLOB_RECURSE header_files "*.h*")

add_executable(${PROJECT_NAME} main.cpp ${header_files})

target_link_libraries(${PROJECT_NAME}
    LINK_PRIVATE
        utils
        GTest::gtest
        GTest::gtest_main)

add_test(${PROJECT_NAME} ${PROJECT_NAME})
