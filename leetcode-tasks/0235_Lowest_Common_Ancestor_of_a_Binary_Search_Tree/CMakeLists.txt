cmake_minimum_required(VERSION 3.5)

project(0235_Lowest_Common_Ancestor_of_a_Binary_Search_Tree LANGUAGES CXX)

file(GLOB_RECURSE header_files "*.h*")

add_executable(${PROJECT_NAME} main.cpp ${header_files})

target_link_libraries(${PROJECT_NAME}
    LINK_PRIVATE
        utils
        GTest::gtest
        GTest::gtest_main)

add_test(${PROJECT_NAME} ${PROJECT_NAME})
