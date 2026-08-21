#include "solution.h"

#include <gtest/gtest.h>

TEST(trees_count, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        int length;
    };
    std::vector<test_case_t> test_cases = {
        {{0,1,1,1,1,1}, 5},
        {{0,0,1,1}, 2},
        {{1,1,0,1}, 3},
        {{0,1,1,1,0,1,1,0,1}, 5},
        {{1,1,1}, 2},
        {{1}, 0},
        {{1,0,0,1,1,1,1,1,0,0,0,0,0,0,1,1,1,0,1,1,1,1,1,0,1,1,1,1,1,1,1,1,0,
          1,1,0,0,0,1,1,0,0,1,1,1,1,1,1,1,1,1,1,1,1,1,1,0,0,0,0,1,1,1,1,0,1,1}, 14}};

    for (auto &test_case : test_cases)
        EXPECT_EQ(test_case.length, solution.longestSubarray(test_case.nums));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
