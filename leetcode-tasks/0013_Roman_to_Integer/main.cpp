#include "solution.h"

#include <gtest/gtest.h>

TEST(roman_to_int, test)
{
    Solution solution;
    EXPECT_EQ(3, solution.romanToInt("III"));
    EXPECT_EQ(58, solution.romanToInt("LVIII"));
    EXPECT_EQ(1994, solution.romanToInt("MCMXCIV"));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
