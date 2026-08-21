#include "solution.h"

#include <gtest/gtest.h>

TEST(longest_common_subsequence, test)
{
    Solution solution;

    struct test_case_t
    {
        std::string text1;
        std::string text2;
        int res;
    };
    std::vector<test_case_t> test_cases = {
        {"abcde", "ace", 3}, {"abc", "abc", 3}, {"abc", "def", 0}, {"mhunuzqrkzsnidwbun", "szulspmhwpazoxijwbq", 6}};
    for (const auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.longestCommonSubsequence(test_case.text1, test_case.text2));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
