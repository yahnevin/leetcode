#include "solution.h"

#include <gtest/gtest.h>

TEST(eating_speed, test)
{
    Solution solution;

    {
        std::vector<int> piles = {3, 6, 7, 11};
        EXPECT_EQ(4, solution.minEatingSpeed(piles, 8));
    }

    {
        std::vector<int> piles = {30, 11, 23, 4, 20};
        EXPECT_EQ(30, solution.minEatingSpeed(piles, 5));
    }

    {
        std::vector<int> piles = {30, 11, 23, 4, 20};
        EXPECT_EQ(23, solution.minEatingSpeed(piles, 6));
    }

    {
        std::vector<int> piles = {805306368, 805306368, 805306368};
        EXPECT_EQ(3, solution.minEatingSpeed(piles, 1000000000));
    }

    {
        std::vector<int> piles = {1, 1, 1, 999999999};
        EXPECT_EQ(142857143, solution.minEatingSpeed(piles, 10));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
