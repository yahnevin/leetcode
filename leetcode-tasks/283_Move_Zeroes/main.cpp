#include "solution.h"

#include <gtest/gtest.h>

TEST(move_zeros, test)
{
    Solution solution;

    {
        std::vector<int> nums = {0, 1, 0, 3, 12};
        solution.moveZeroes(nums);
        EXPECT_EQ(std::vector({1, 3, 12, 0, 0}), nums);
    }

    {
        std::vector<int> nums = {0};
        solution.moveZeroes(nums);
        EXPECT_EQ(std::vector({0}), nums);
    }

    {
        std::vector<int> nums = {1, 2, 3};
        solution.moveZeroes(nums);
        EXPECT_EQ(std::vector({1, 2, 3}), nums);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
