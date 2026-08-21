#include "solution.h"

#include <gtest/gtest.h>

TEST(upper_bound, test)
{
    Solution solution;

    {
        std::vector<int> nums = {1, 3, 5, 6};
        EXPECT_EQ(2, solution.searchInsert(nums, 5));
        EXPECT_EQ(1, solution.searchInsert(nums, 2));
        EXPECT_EQ(4, solution.searchInsert(nums, 7));

        EXPECT_EQ(0, solution.searchInsert(nums, 1));
        EXPECT_EQ(0, solution.searchInsert(nums, -5));

        EXPECT_EQ(3, solution.searchInsert(nums, 6));
    }

    {
        std::vector<int> nums = {1};
        EXPECT_EQ(0, solution.searchInsert(nums, 1));
    }

    {
        std::vector<int> nums = {1, 3, 5, 6};
        EXPECT_EQ(1, solution.searchInsert(nums, 2));
    }

    {
        std::vector<int> nums = {1, 3, 5};
        EXPECT_EQ(2, solution.searchInsert(nums, 4));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
