#include "solution.h"

#include <gtest/gtest.h>

TEST(max_profit, test)
{
    Solution solution;

    {
        std::vector<int> prices = {7, 1, 5, 3, 6, 4};
        EXPECT_EQ(5, solution.maxProfit(prices));
    }

    {
        std::vector<int> prices = {1, 2, 3, 4, 5};
        EXPECT_EQ(4, solution.maxProfit(prices));
    }

    {
        std::vector<int> prices = {7, 6, 4, 3, 1};
        EXPECT_EQ(0, solution.maxProfit(prices));
    }

    {
        std::vector<int> prices = {};
        EXPECT_EQ(0, solution.maxProfit(prices));
    }

    {
        std::vector<int> prices = {10};
        EXPECT_EQ(0, solution.maxProfit(prices));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
