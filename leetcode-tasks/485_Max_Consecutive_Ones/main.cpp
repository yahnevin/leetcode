#include "solution.h"

#include <gtest/gtest.h>

TEST(max_consecutive_ones, test)
{
    Solution solution;

    {
        std::vector<int> nums = {1, 1, 0, 1, 1, 1};
        EXPECT_EQ(3, solution.findMaxConsecutiveOnes(nums));
    }

    {
        std::vector<int> nums = {1, 0, 1, 1, 0, 1};
        EXPECT_EQ(2, solution.findMaxConsecutiveOnes(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
