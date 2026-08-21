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
        {{0, 1, 2, 2, 4, 4, 1}, 2}, {{4, 4, 4, 9, 2, 4}, 4}, {{29, 47, 21, 41, 13, 37, 25, 7}, -1}};
    for (auto test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.mostFrequentEven(test_case.nums));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
