#include "solution.h"

#include <gtest/gtest.h>

TEST(one_edit, test)
{
    Solution solution;

    struct test_case_t
    {
        std::string s1;
        std::string s2;
        bool res;
    };
    std::vector<test_case_t> test_cases = {
        {"abc", "ahbgdc", true}, {"axc", "ahbgdc", false}, {"", "ahbgdc", true}, {"acb", "ahbgdc", false}};

    for (auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.isSubsequence(test_case.s1, test_case.s2));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
