#include "solution.h"

#include <gtest/gtest.h>

TEST(int_to_roman, test)
{
    Solution solution;
    EXPECT_EQ("I", solution.intToRoman(1));
    EXPECT_EQ("II", solution.intToRoman(2));
    EXPECT_EQ("III", solution.intToRoman(3));

    EXPECT_EQ("IV", solution.intToRoman(4));
    EXPECT_EQ("V", solution.intToRoman(5));
    EXPECT_EQ("VI", solution.intToRoman(6));
    EXPECT_EQ("VII", solution.intToRoman(7));
    EXPECT_EQ("VIII", solution.intToRoman(8));

    EXPECT_EQ("IX", solution.intToRoman(9));
    EXPECT_EQ("X", solution.intToRoman(10));
    EXPECT_EQ("XI", solution.intToRoman(11));
    EXPECT_EQ("XII", solution.intToRoman(12));
    EXPECT_EQ("XIII", solution.intToRoman(13));

    EXPECT_EQ("XIV", solution.intToRoman(14));

    EXPECT_EQ("LVIII", solution.intToRoman(58));
    EXPECT_EQ("MCMXCIV", solution.intToRoman(1994));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
