#include "solution.h"

#include <gtest/gtest.h>

TEST(product, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        std::vector<int> res;
    };
    std::vector<test_case_t> test_cases = {{{1, 2, 3, 4}, {24, 12, 8, 6}}, {{-1, 1, 0, -3, 3}, {0, 0, 9, 0, 0}}};
    for (auto test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.productExceptSelf(test_case.nums));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
