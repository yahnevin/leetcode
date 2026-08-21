#include "solution.h"

#include <gtest/gtest.h>

TEST(test_anagram, simple)
{
    Solution solution;
    EXPECT_TRUE(solution.isAnagram("anagram", "nagaram"));
    EXPECT_FALSE(solution.isAnagram("rat", "car"));

    EXPECT_TRUE(solution.isAnagram("", ""));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
