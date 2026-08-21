#include "solution.h"

#include <gtest/gtest.h>

TEST(test_palindrome, simple)
{
    Solution solution;
    EXPECT_TRUE(solution.isPalindrome("A man, a plan, a canal: Panama"));
    EXPECT_FALSE(solution.isPalindrome("race a car"));
    EXPECT_TRUE(solution.isPalindrome(" "));

    EXPECT_FALSE(solution.isPalindrome("0P"));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
