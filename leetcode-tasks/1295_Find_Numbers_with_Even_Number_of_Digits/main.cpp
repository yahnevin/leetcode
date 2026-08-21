#include "solution.h"

#include <gtest/gtest.h>

TEST(digits_count, test)
{
    Solution solution;

    {
        std::vector<int> nums = {12, 345, 2, 6, 7896};
        EXPECT_EQ(2, solution.findNumbers(nums));
    }

    {
        std::vector<int> nums = {555, 901, 482, 1771};
        EXPECT_EQ(1, solution.findNumbers(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
