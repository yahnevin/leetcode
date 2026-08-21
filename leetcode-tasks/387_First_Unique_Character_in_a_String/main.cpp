#include "solution.h"

#include <gtest/gtest.h>

TEST(test_unique_character_index, simple)
{
    Solution solution;
    EXPECT_EQ(0, solution.firstUniqChar("leetcode"));
    EXPECT_EQ(2, solution.firstUniqChar("loveleetcode"));
    EXPECT_EQ(-1, solution.firstUniqChar("aabb"));
    EXPECT_EQ(-1, solution.firstUniqChar(""));
    EXPECT_EQ(0, solution.firstUniqChar("a"));
    EXPECT_EQ(2, solution.firstUniqChar("aab"));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
