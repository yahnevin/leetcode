#include "solution.h"

#include <gtest/gtest.h>

TEST(power_3, test)
{
    Solution solution;
    EXPECT_TRUE(solution.isPowerOfThree(27));
    EXPECT_FALSE(solution.isPowerOfThree(0));
    EXPECT_FALSE(solution.isPowerOfThree(-1));
    EXPECT_TRUE(solution.isPowerOfThree(243));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
