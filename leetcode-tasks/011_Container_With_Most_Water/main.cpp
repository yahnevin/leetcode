#include "solution.h"

#include <gtest/gtest.h>

TEST(max_area, test)
{
    Solution solution;

    {
        std::vector<int> height = {1, 8, 6, 2, 5, 4, 8, 3, 7};
        EXPECT_EQ(49, solution.maxArea(height));
    }

    {
        std::vector<int> height = {1, 1};
        EXPECT_EQ(1, solution.maxArea(height));
    }

    {
        std::vector<int> height = {1, 2, 1};
        EXPECT_EQ(2, solution.maxArea(height));
    }

    {
        std::vector<int> height = {1, 2, 4, 3};
        EXPECT_EQ(4, solution.maxArea(height));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
