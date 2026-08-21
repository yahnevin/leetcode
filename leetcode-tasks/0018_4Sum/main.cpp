#include "solution.h"

#include <gtest/gtest.h>

TEST(test_4sum, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        int target;
        std::vector<std::vector<int>> res;
    };
    const std::vector<test_case_t> test_cases = {
        {{1, 0, -1, 0, -2, 2}, 0, {{-2, -1, 1, 2}, {-2, 0, 0, 2}, {-1, 0, 0, 1}}},
        {{2, 2, 2, 2, 2}, 8, {{2, 2, 2, 2}}},
        {{1000000000, 1000000000, 1000000000, 1000000000}, -294967296, {}},
        {{0, 1, 5, -2, 2}, 6, {{-2, 1, 2, 5}}},
        {{1, -2, -5, -4, -3, 3, 3, 5}, -11, {{-5, -4, -3, 1}}}};

    for (auto test_case : test_cases)
    {
        auto expected_sorted = test_case.res;
        std::sort(expected_sorted.begin(), expected_sorted.end());

        auto actual = solution.fourSum(test_case.nums, test_case.target);
        auto actual_sorted = actual;
        std::sort(actual_sorted.begin(), actual_sorted.end());
        EXPECT_EQ(expected_sorted, actual_sorted);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
