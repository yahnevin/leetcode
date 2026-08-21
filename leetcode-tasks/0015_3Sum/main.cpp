#include "solution.h"

#include <gtest/gtest.h>

#include <fstream>
#include <iostream>

using namespace std;

TEST(test_3sum, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<int> nums;
        std::vector<std::vector<int>> res;
    };
    const std::vector<test_case_t> test_cases = {
        {{-1, 0, 1, 2, -1, -4}, {{-1, -1, 2}, {-1, 0, 1}}},
        {{0, 1, 1}, {}},
        {{0, 0, 0}, {{0, 0, 0}}},
        {{3, 0, -2, -1, 1, 2}, {{-2, -1, 3}, {-2, 0, 2}, {-1, 0, 1}}},
        {{-4, -2, -2, -2, 0, 1, 2, 2, 2, 3, 3, 4, 4, 6, 6},
         {{-4, -2, 6}, {-4, 0, 4}, {-4, 1, 3}, {-4, 2, 2}, {-2, -2, 4}, {-2, 0, 2}}}};

    for (auto test_case : test_cases)
    {
        auto expected_sorted = test_case.res;
        std::sort(expected_sorted.begin(), expected_sorted.end());

        auto actual = solution.threeSum(test_case.nums);
        auto actual_sorted = actual;
        std::sort(actual_sorted.begin(), actual_sorted.end());
        EXPECT_EQ(expected_sorted, actual_sorted);
    }
}

int main(int argc, char **argv)
{
    // std::ifstream file("123");
    // file.re

    //     std::cout << "done\n";
    // testing::InitGoogleTest(&argc, argv);
    // return RUN_ALL_TESTS();
    return 0;
}
