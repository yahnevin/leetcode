#include "solution.h"

#include <gtest/gtest.h>

TEST(y_reflected, test)
{
    Solution solution;

    {
        std::vector<std::vector<int>> points = {{1, 1}, {-1, 1}};
        EXPECT_TRUE(solution.isReflected(points));
    }

    {
        std::vector<std::vector<int>> points = {{1, 1}, {-1, -1}};
        EXPECT_FALSE(solution.isReflected(points));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
