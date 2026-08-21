#include "solution.h"

#include <gtest/gtest.h>

TEST(max_sub_array_sum, test)
{
    Solution solution;

    {
        std::vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
        EXPECT_EQ(6, solution.maxSubArray(nums));
    }

    {
        std::vector<int> nums = {1};
        EXPECT_EQ(1, solution.maxSubArray(nums));
    }

    {
        std::vector<int> nums = {5, 4, -1, 7, 8};
        EXPECT_EQ(23, solution.maxSubArray(nums));
    }

    {
        std::vector<int> nums = {-1};
        EXPECT_EQ(-1, solution.maxSubArray(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
