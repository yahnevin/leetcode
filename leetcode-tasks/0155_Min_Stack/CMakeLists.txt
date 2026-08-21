cmake_minimum_required(VERSION 3.5)

project(0155_Min_Stack LANGUAGES CXX)

add_executable(${PROJECT_NAME} main.cpp min_stack.h)

target_link_libraries(${PROJECT_NAME}
    LINK_PRIVATE
        GTest::gtest
        GTest::gtest_main)

add_test(${PROJECT_NAME} ${PROJECT_NAME})
