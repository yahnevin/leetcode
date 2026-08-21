#include "solution.h"

#include <gtest/gtest.h>

TEST(plus_one, test)
{
    Solution solution;

    {
        std::vector<int> digits = {1, 2, 3};
        auto incremented = solution.plusOne(digits);
        EXPECT_EQ(std::vector({1, 2, 4}), incremented);
    }

    {
        std::vector<int> digits = {4, 3, 2, 1};
        auto incremented = solution.plusOne(digits);
        EXPECT_EQ(std::vector({4, 3, 2, 2}), incremented);
    }

    {
        std::vector<int> digits = {9};
        auto incremented = solution.plusOne(digits);
        EXPECT_EQ(std::vector({1, 0}), incremented);
    }

    {
        std::vector<int> digits = {0};
        auto incremented = solution.plusOne(digits);
        EXPECT_EQ(std::vector({1}), incremented);
    }

    {
        std::vector<int> digits = {};
        auto incremented = solution.plusOne(digits);
        EXPECT_EQ(std::vector({1}), incremented);
    }

    {
        std::vector<int> digits = {9, 8, 7, 6, 5, 4, 3, 2, 1, 0};
        auto incremented = solution.plusOne(digits);
        EXPECT_EQ(std::vector({9, 8, 7, 6, 5, 4, 3, 2, 1, 1}), incremented);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
