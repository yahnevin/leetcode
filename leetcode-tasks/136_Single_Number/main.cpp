#include "solution.h"

#include <gtest/gtest.h>

TEST(single_unique_number, test)
{
    Solution solution;

    {
        std::vector<int> nums = {1, 2, 3, 1};
        EXPECT_EQ(1, solution.singleNumber(nums));
    }

    {
        std::vector<int> nums = {4, 1, 2, 1, 2};
        EXPECT_EQ(4, solution.singleNumber(nums));
    }

    {
        std::vector<int> nums = {1};
        EXPECT_EQ(1, solution.singleNumber(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
