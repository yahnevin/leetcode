#include "solution.h"

#include <gtest/gtest.h>

TEST(parentheses, test)
{
    Solution solution;

    struct test_case_t
    {
        std::string s;
        bool res;
    };
    std::vector<test_case_t> test_cases = {{"()", true}, {"()[]{}", true}, {"(]", false}, {"([)]", false}};

    for (auto test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.isValid(test_case.s));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
