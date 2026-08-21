#include "solution.h"

#include <gtest/gtest.h>

TEST(max_sum, test)
{
    Solution solution;
    EXPECT_EQ(0, solution.fib(0));
    EXPECT_EQ(1, solution.fib(1));
    EXPECT_EQ(1, solution.fib(2));
    EXPECT_EQ(2, solution.fib(3));
    EXPECT_EQ(3, solution.fib(4));
    EXPECT_EQ(5, solution.fib(5));
    EXPECT_EQ(8, solution.fib(6));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
