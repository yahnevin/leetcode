#include "solution.h"

#include <gtest/gtest.h>

TEST(substring, test)
{
    Solution solution;
    EXPECT_EQ(3, solution.lengthOfLongestSubstring("abcabcbb"));
    EXPECT_EQ(1, solution.lengthOfLongestSubstring("bbbbb"));
    EXPECT_EQ(3, solution.lengthOfLongestSubstring("pwwkew"));

    EXPECT_EQ(4, solution.lengthOfLongestSubstring("jbpnbwwd"));
    EXPECT_EQ(5, solution.lengthOfLongestSubstring("anviaj"));
    EXPECT_EQ(1, solution.lengthOfLongestSubstring("a"));
    EXPECT_EQ(1, solution.lengthOfLongestSubstring(" "));
    EXPECT_EQ(3, solution.lengthOfLongestSubstring("anao"));
    EXPECT_EQ(3, solution.lengthOfLongestSubstring("ynyo"));

    EXPECT_EQ(2, solution.lengthOfLongestSubstring("abba"));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
