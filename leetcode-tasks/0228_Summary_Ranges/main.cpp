#include "solution.h"

#include <gtest/gtest.h>

TEST(sorted_squares, test)
{
    Solution solution;

    {
        std::vector<int> nums = {0, 1, 2, 4, 5, 7};
        EXPECT_EQ(std::vector<std::string>({"0->2", "4->5", "7"}), solution.summaryRanges(nums));
    }

    {
        std::vector<int> nums = {0, 2, 3, 4, 6, 8, 9};
        EXPECT_EQ(std::vector<std::string>({"0", "2->4", "6", "8->9"}), solution.summaryRanges(nums));
    }

    {
        std::vector<int> nums = {-2147483648, -2147483647, 2147483647};
        EXPECT_EQ(std::vector<std::string>({"-2147483648->-2147483647", "2147483647"}), solution.summaryRanges(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
