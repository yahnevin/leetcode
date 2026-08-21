#include "solution.h"

#include <gtest/gtest.h>

TEST(max_sum, test)
{
    Solution solution;
    EXPECT_EQ(2, solution.climbStairs(2));
    EXPECT_EQ(3, solution.climbStairs(3));
    EXPECT_EQ(5, solution.climbStairs(4));
    EXPECT_EQ(8, solution.climbStairs(5));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
