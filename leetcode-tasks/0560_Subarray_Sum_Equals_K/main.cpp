#include "solution.h"

#include <gtest/gtest.h>

TEST(sub_arrays_count, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        int k;
        int res;
    };
    std::vector<test_case_t> test_cases = {{{1, 1, 1}, 2, 2},
                                           {{1, 2, 3}, 3, 2},
                                           {{3, 4, 7, -2, 2, 1, 4, 2}, 7, 6},
                                           {{1, -1, 0}, 0, 3},
                                           {{1, 2, 1, 2, 1}, 3, 4}};
    for (auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.subarraySum(test_case.nums, test_case.k));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
