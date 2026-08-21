#include "solution.h"

#include <gtest/gtest.h>
#include <iostream>

TEST(test_reverse_integer, simple)
{
    Solution solution;
    EXPECT_EQ(321, solution.reverse(123));
    EXPECT_EQ(-321, solution.reverse(-123));

    EXPECT_EQ(21, solution.reverse(120));
}

TEST(test_reverse_integer, trivial)
{
    Solution solution;
    EXPECT_EQ(0, solution.reverse(0));
    EXPECT_EQ(1, solution.reverse(1));
    EXPECT_EQ(-1, solution.reverse(-1));
}

TEST(test_reverse_integer, oveflow)
{
    Solution solution;
    EXPECT_EQ(0, solution.reverse(2'000'000'009));

    EXPECT_EQ(1'000'000'002, solution.reverse(2'000'000'001));
    EXPECT_EQ(-1'000'000'002, solution.reverse(-2'000'000'001));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
