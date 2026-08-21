#include "solution.h"

#include <gtest/gtest.h>

TEST(contains_duplicate, test)
{
    Solution solution;

    {
        std::vector<int> nums = {1, 2, 3, 1};
        EXPECT_TRUE(solution.containsDuplicate(nums));
    }

    {
        std::vector<int> nums = {1, 2, 3, 4};
        EXPECT_FALSE(solution.containsDuplicate(nums));
    }

    {
        std::vector<int> nums = {1, 1, 1, 3, 3, 4, 3, 2, 4, 2};
        EXPECT_TRUE(solution.containsDuplicate(nums));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
