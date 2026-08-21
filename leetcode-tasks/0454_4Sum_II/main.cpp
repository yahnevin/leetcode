#include "solution.h"

#include <gtest/gtest.h>

TEST(test_4sum_II, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums1;
        std::vector<int> nums2;
        std::vector<int> nums3;
        std::vector<int> nums4;
        int res;
    };
    const std::vector<test_case_t> test_cases = {{{1, 2}, {-2, -1}, {-1, 2}, {0, 2}, 2}, {{0}, {0}, {0}, {0}, 1}};

    for (auto test_case : test_cases)
    {
        EXPECT_EQ(test_case.res,
                  solution.fourSumCount(test_case.nums1, test_case.nums2, test_case.nums3, test_case.nums3));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
