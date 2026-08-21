#include "solution.h"

#include <gtest/gtest.h>

#include <algorithm>

TEST(N_Queens, test)
{
    Solution solution;

    struct test_case_t
    {
        int n;
        std::vector<std::vector<std::string>> res;
    };
    const std::vector<test_case_t> test_cases = {
        {4, {{".Q..", "...Q", "Q...", "..Q."}, {"..Q.", "Q...", "...Q", ".Q.."}}}, {1, {{"Q"}}}, {2, {}}};

    for (const auto &test_case : test_cases)
    {
        auto expected_sorted = test_case.res;
        std::ranges::sort(expected_sorted);

        const auto actual = solution.solveNQueens(test_case.n);
        auto actual_sorted = actual;
        std::ranges::sort(actual_sorted);
        EXPECT_EQ(expected_sorted, actual_sorted);
    }

    EXPECT_EQ(0, solution.solveNQueens(3).size());
    EXPECT_EQ(10, solution.solveNQueens(5).size());
    EXPECT_EQ(4, solution.solveNQueens(6).size());
    EXPECT_EQ(40, solution.solveNQueens(7).size());
    EXPECT_EQ(92, solution.solveNQueens(8).size());
    EXPECT_EQ(352, solution.solveNQueens(9).size());
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
