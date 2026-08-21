cmake_minimum_required(VERSION 3.5)

project(142_Linked_List_Cycle_II LANGUAGES CXX)

add_executable(${PROJECT_NAME} main.cpp solution.h ListNode.h)

target_link_libraries(${PROJECT_NAME}
    LINK_PRIVATE
        utils
        GTest::gtest
        GTest::gtest_main)

add_test(${PROJECT_NAME} ${PROJECT_NAME})
