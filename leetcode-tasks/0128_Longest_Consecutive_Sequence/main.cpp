#include "solution.h"

#include <gtest/gtest.h>

TEST(longest_consecutive_sequence, test)
{
    Solution solution;

    {
        std::vector<int> nums = {100, 4, 200, 1, 3, 2};
        EXPECT_EQ(4, solution.longestConsecutive(nums));
    }

    {
        std::vector<int> nums = {0, 3, 7, 2, 5, 8, 4, 6, 0, 1};
        EXPECT_EQ(9, solution.longestConsecutive(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
