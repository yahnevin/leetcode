#include "solution.h"

#include <gtest/gtest.h>

TEST(max_area, test)
{
    Solution solution;

    {
        std::vector<std::vector<int>> points = {{0,0},{0,1},{1,0},{0,2},{2,0}};
        EXPECT_DOUBLE_EQ(2.0, solution.largestTriangleArea(points));
    }

    {
        std::vector<std::vector<int>> points = {{1,0},{0,0},{0,1}};
        EXPECT_DOUBLE_EQ(0.5, solution.largestTriangleArea(points));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
