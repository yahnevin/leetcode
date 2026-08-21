#include "solution.h"

#include <gtest/gtest.h>

TEST(power_2, test)
{
    Solution solution;
    EXPECT_TRUE(solution.isPowerOfTwo(1));
    EXPECT_TRUE(solution.isPowerOfTwo(16));
    EXPECT_FALSE(solution.isPowerOfTwo(3));

    EXPECT_FALSE(solution.isPowerOfTwo(0));
    EXPECT_FALSE(solution.isPowerOfTwo(-1));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
