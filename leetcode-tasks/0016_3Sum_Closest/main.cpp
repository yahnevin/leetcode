#include "solution.h"

#include <gtest/gtest.h>

TEST(test_3sum_closest, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        int target;
        int res;
    };
    const std::vector<test_case_t> test_cases = {{{-1, 2, 1, -4}, 1, 2},
                                                 {{0, 0, 0}, 1, 0},
                                                 {{1, 1, 1, 0}, -100, 2},
                                                 {{4, 0, 5, -5, 3, 3, 0, -4, -5}, -2, -2},
                                                 {{4, 0, 5, 3, 3, 0, -4}, -2, -1}};

    for (auto test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.threeSumClosest(test_case.nums, test_case.target));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
