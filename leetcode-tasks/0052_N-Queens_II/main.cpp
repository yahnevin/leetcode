#include "solution.h"

#include <gtest/gtest.h>

#include <algorithm>

TEST(N_Queens_II, test)
{
    Solution solution;

    struct test_case_t
    {
        int n;
        int res;
    };
    const std::vector<test_case_t> test_cases = {{1, 1}, {2, 0},  {3, 0},  {4, 2},  {5, 10},
                                                 {6, 4}, {7, 40}, {8, 92}, {9, 352}};

    for (const auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.totalNQueens(test_case.n));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
