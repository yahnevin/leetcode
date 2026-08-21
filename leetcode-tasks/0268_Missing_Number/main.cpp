#include "solution.h"

#include <gtest/gtest.h>

TEST(missing_number, test)
{
    Solution solution;

    {
        std::vector<int> nums = {3, 0, 1};
        EXPECT_EQ(2, solution.missingNumber(nums));
    }

    {
        std::vector<int> nums = {0, 1};
        EXPECT_EQ(2, solution.missingNumber(nums));
    }

    {
        std::vector<int> nums = {9, 6, 4, 2, 3, 5, 7, 0, 1};
        EXPECT_EQ(8, solution.missingNumber(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
