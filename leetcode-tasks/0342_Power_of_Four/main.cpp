#include "solution.h"

#include <gtest/gtest.h>

TEST(power_4, test)
{
    Solution solution;
    EXPECT_TRUE(solution.isPowerOfFour(16));
    EXPECT_FALSE(solution.isPowerOfFour(5));
    EXPECT_TRUE(solution.isPowerOfFour(1));

    EXPECT_FALSE(solution.isPowerOfFour(0));
    EXPECT_FALSE(solution.isPowerOfFour(-1));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
