#include "solution.h"

#include <gtest/gtest.h>

TEST(str_to_int, test)
{
    Solution solution;
    EXPECT_EQ(42, solution.myAtoi("42"));
    EXPECT_EQ(-42, solution.myAtoi("   -42"));
    EXPECT_EQ(4193, solution.myAtoi("4193 with words"));
    EXPECT_EQ(-1123, solution.myAtoi(" -1123u3761867"));

    EXPECT_EQ(0, solution.myAtoi("00000-42a1234"));
    EXPECT_EQ(-2147483648, solution.myAtoi("-91283472332"));
    EXPECT_EQ(2147483647, solution.myAtoi("2147483648"));

    EXPECT_EQ(0, solution.myAtoi("+-2"));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
