#include "solution.h"

#include <algorithm>
#include <gtest/gtest.h>

TEST(two_sum_indexes, test)
{
    Solution solution;

    {
        std::vector<int> nums = {2, 7, 11, 15};
        auto indexes = solution.twoSum(nums, 9);
        std::ranges::sort(indexes);
        EXPECT_EQ(std::vector({0, 1}), indexes);
    }

    {
        std::vector<int> nums = {3, 2, 4};
        auto indexes = solution.twoSum(nums, 6);
        std::ranges::sort(indexes);
        EXPECT_EQ(std::vector({1, 2}), indexes);
    }

    {
        std::vector<int> nums = {3, 3};
        auto indexes = solution.twoSum(nums, 6);
        std::ranges::sort(indexes);
        EXPECT_EQ(std::vector({0, 1}), indexes);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
