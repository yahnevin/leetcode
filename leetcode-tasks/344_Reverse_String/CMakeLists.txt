cmake_minimum_required(VERSION 3.5)

project(344_Reverse_String LANGUAGES CXX)

add_executable(${PROJECT_NAME} main.cpp)

target_link_libraries(${PROJECT_NAME} LINK_PRIVATE GTest::gtest GTest::gtest_main)
add_test(${PROJECT_NAME} ${PROJECT_NAME})
