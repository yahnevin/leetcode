#include "solution.h"

#include <gtest/gtest.h>

TEST(water_volume, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> height;
        int res;
    };
    std::vector<test_case_t> test_cases = {{{0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1}, 6}, {{4, 2, 0, 3, 2, 5}, 9}};
    for (auto &test_case : test_cases)
        EXPECT_EQ(test_case.res, solution.trap(test_case.height));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
