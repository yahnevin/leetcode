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
    std::vector<test_case_t> test_cases = {{"ab", "eidbaooo", true},
                                           {"ab", "eidboaoo", false},
                                           {"ab", "ab", true},
                                           {"adc", "dcda", true},
                                           {"hello", "ooolleoooleh", false}};

    for (auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.checkInclusion(test_case.s1, test_case.s2));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
