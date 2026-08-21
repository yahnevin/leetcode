cmake_minimum_required(VERSION 3.5)

project(028_Find_the_Index_of_the_First_Occurrence_in_a_String LANGUAGES CXX)

add_executable(${PROJECT_NAME} main.cpp solution.h)

target_link_libraries(${PROJECT_NAME} LINK_PRIVATE GTest::gtest GTest::gtest_main)
add_test(${PROJECT_NAME} ${PROJECT_NAME})
