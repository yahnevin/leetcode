#include "solution.h"

#include <gtest/gtest.h>

TEST(binary_search, test)
{
    Solution solution;

    {
        std::vector<int> nums = {-1, 0, 3, 5, 9, 12};
        EXPECT_EQ(4, solution.search(nums, 9));
    }

    {
        std::vector<int> nums = {-1, 0, 3, 5, 9, 12};
        EXPECT_EQ(-1, solution.search(nums, 2));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
