#include "solution.h"

#include <gtest/gtest.h>

TEST(majority_element, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        int res;
    };
    std::vector<test_case_t> test_cases = {
        {{3, 2, 3}, 3}, {{2, 2, 1, 1, 1, 2, 2}, 2}, {{2, 2, 1, 1, 1, 2, 2, 3, 3, 3, 3, 3, 3, 3, 2, 2, 1, 1}, 3}};
    for (auto test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.majorityElement(test_case.nums));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
