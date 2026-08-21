cmake_minimum_required(VERSION 3.5)

project(0144_Binary_Tree_Preorder_Traversal LANGUAGES CXX)

add_executable(${PROJECT_NAME} main.cpp solution.h TreeNode.h)

target_link_libraries(${PROJECT_NAME}
    LINK_PRIVATE
        GTest::gtest
        GTest::gtest_main)

add_test(${PROJECT_NAME} ${PROJECT_NAME})
