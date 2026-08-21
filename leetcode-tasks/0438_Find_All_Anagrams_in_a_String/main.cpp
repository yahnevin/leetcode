#include "solution.h"

#include <gtest/gtest.h>

TEST(all_anagrams, test)
{
    Solution solution;

    struct test_case_t
    {
        std::string s;
        std::string p;
        std::vector<int> res;
    };
    std::vector<test_case_t> test_cases = {
        {"cbaebabacd", "abc", {0, 6}}, {"abab", "ab", {0, 1, 2}}, {"abcbacd", "ca", {4}}};

    for (auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.findAnagrams(test_case.s, test_case.p));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
