cmake_minimum_required(VERSION 3.5)

project(349_Intersection_of_Two_Arrays LANGUAGES CXX)

add_executable(${PROJECT_NAME} main.cpp solution.h)

target_link_libraries(${PROJECT_NAME}
    LINK_PRIVATE
        GTest::gtest
        GTest::gtest_main)

add_test(${PROJECT_NAME} ${PROJECT_NAME})
