#include "solution.h"

#include <gtest/gtest.h>

TEST(test_4sum_II, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        int diff;
        int res;
    };
    const std::vector<test_case_t> test_cases = {{{0, 1, 4, 6, 7, 10}, 3, 2}, {{4, 5, 6, 7, 8, 9}, 2, 2}};
    for (auto test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.arithmeticTriplets(test_case.nums, test_case.diff));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
