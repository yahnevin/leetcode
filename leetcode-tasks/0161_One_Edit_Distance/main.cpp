#include "solution.h"

#include <gtest/gtest.h>

TEST(one_edit, test)
{
    Solution solution;

    struct test_case_t
    {
        std::string s;
        std::string t;
        bool res;
    };
    std::vector<test_case_t> test_cases = {{"aDb", "adb", true},    {"ab", "ab", false},     {"", "a", true},
                                           {"abcde", "abcd", true}, {"abcde", "bcde", true}, {"abcde", "abde", true},
                                           {"abcde", "abfe", false}};

    for (auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.isOneEditDistance(test_case.s, test_case.t));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
