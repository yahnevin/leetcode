#include "solution.h"

#include <gtest/gtest.h>
#include <string_view>

TEST(prefix_function, test)
{
    std::string_view const test_string("abcabcd");
    std::vector<int> p(test_string.size(), -1);
    iterate_prefix_function(test_string, [&](size_t index, int prefix_function) {
        p[index] = prefix_function;
        return true;
    });
    EXPECT_EQ(std::vector({0, 0, 0, 1, 2, 3, 0}), p);
}

TEST(str_to_int, test)
{
    Solution solution;
    EXPECT_EQ(0, solution.strStr("sadbutsad", "sad"));
    EXPECT_EQ(-1, solution.strStr("leetcode", "leeto"));

    EXPECT_EQ(0, solution.strStr("abcabcd", "ab"));
    EXPECT_EQ(1, solution.strStr("abcabcd", "bc"));
    EXPECT_EQ(2, solution.strStr("abcabcd", "cab"));
    EXPECT_EQ(6, solution.strStr("abcabcd", "d"));
    EXPECT_EQ(4, solution.strStr("abcabcd", "bcd"));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
