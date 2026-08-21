#include "solution.h"

#include <gtest/gtest.h>

TEST(sum_squares, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        int res;
    };
    std::vector<test_case_t> test_cases = {{{1, 2, 3, 4}, 21}, {{2, 7, 1, 19, 18, 3}, 63}};
    for (auto test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.sumOfSquares(test_case.nums));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
