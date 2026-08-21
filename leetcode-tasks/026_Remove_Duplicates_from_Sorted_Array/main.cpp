#include "solution.h"

#include <gtest/gtest.h>

TEST(duplicates_removing, test)
{
    Solution solution;

    {
        std::vector<int> nums = {1, 1, 2};
        EXPECT_EQ(2, solution.removeDuplicates(nums));
        EXPECT_EQ(std::vector({1, 2}), std::vector(nums.cbegin(), nums.cbegin() + 2));
    }

    {
        std::vector<int> nums = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
        EXPECT_EQ(5, solution.removeDuplicates(nums));
        EXPECT_EQ(std::vector({0, 1, 2, 3, 4}), std::vector(nums.cbegin(), nums.cbegin() + 5));
    }

    {
        std::vector<int> nums = {};
        EXPECT_EQ(0, solution.removeDuplicates(nums));
    }

    {
        std::vector<int> nums = {10};
        EXPECT_EQ(1, solution.removeDuplicates(nums));
        EXPECT_EQ(std::vector{10}, nums);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
