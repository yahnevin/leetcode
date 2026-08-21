#include "solution.h"

#include <gtest/gtest.h>

TEST(max_sum, test)
{
    Solution solution;

    {
        std::vector<int> nums = {1, 2, 3, 1};
        EXPECT_EQ(4, solution.rob(nums));
    }

    {
        std::vector<int> nums = {2, 7, 9, 3, 1};
        EXPECT_EQ(12, solution.rob(nums));
    }

    {
        std::vector<int> nums = {};
        EXPECT_EQ(0, solution.rob(nums));
    }

    {
        std::vector<int> nums = {10};
        EXPECT_EQ(10, solution.rob(nums));
    }

    {
        std::vector<int> nums = {10, 20};
        EXPECT_EQ(20, solution.rob(nums));
    }

    {
        std::vector<int> nums = {2, 1, 1, 2};
        EXPECT_EQ(4, solution.rob(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
