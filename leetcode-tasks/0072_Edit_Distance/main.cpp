#include "solution.h"

#include <gtest/gtest.h>

TEST(longest_common_subsequence, test)
{
    Solution solution;

    struct test_case_t
    {
        std::string word1;
        std::string word2;
        int res;
    };
    std::vector<test_case_t> test_cases = {{"horse", "ros", 3}, {"intention", "execution", 5},
                                           /*{"abc", "def", 0}, {"mhunuzqrkzsnidwbun", "szulspmhwpazoxijwbq", 6}*/};
    for (const auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.minDistance(test_case.word1, test_case.word2));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
