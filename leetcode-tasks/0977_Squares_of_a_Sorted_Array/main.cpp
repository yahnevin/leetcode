#include "solution.h"

#include <gtest/gtest.h>

TEST(sorted_squares, test)
{
    Solution solution;

    {
        std::vector<int> nums = {-4, -1, 0, 3, 10};
        EXPECT_EQ(std::vector({0, 1, 9, 16, 100}), solution.sortedSquares(nums));
    }

    {
        std::vector<int> nums = {-7, -3, 2, 3, 11};
        EXPECT_EQ(std::vector({4, 9, 9, 49, 121}), solution.sortedSquares(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
