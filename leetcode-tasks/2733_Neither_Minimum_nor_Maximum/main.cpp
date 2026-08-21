#include "solution.h"

#include <gtest/gtest.h>

TEST(neither_min_nor_max, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        int res;
    };
    std::vector<test_case_t> test_cases = {{{3, 2, 1, 4}, 2}, {{1, 2}, -1}, {{2, 1, 3}, 2}};
    for (auto test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.findNonMinOrMax(test_case.nums));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
