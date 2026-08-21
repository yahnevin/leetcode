#include "solution.h"

#include <gtest/gtest.h>

TEST(duplicate_zeros, test)
{
    Solution solution;

    {
        std::vector<int> nums = {1, 1, 1, 2, 2, 3};
        auto top_frequent = solution.topKFrequent(nums, 2);

        std::ranges::sort(top_frequent);
        EXPECT_EQ(std::vector({1, 2}), top_frequent);
    }

    {
        std::vector<int> nums = {1};
        auto top_frequent = solution.topKFrequent(nums, 1);
        EXPECT_EQ(std::vector({1}), top_frequent);
    }

    {
        std::vector<int> nums = {6, 7, 7, 2, 8, 8, 3};
        auto top_frequent = solution.topKFrequent(nums, 2);

        std::ranges::sort(top_frequent);
        EXPECT_EQ(std::vector({7, 8}), top_frequent);
    }

    {
        std::vector<int> nums = {1, 2};
        auto top_frequent = solution.topKFrequent(nums, 2);

        std::ranges::sort(top_frequent);
        EXPECT_EQ(std::vector({1, 2}), top_frequent);
    }

    {
        std::vector<int> nums = {3, 2, 3, 1, 2, 4, 5, 5, 6, 7, 7, 8, 2, 3, 1, 1, 1, 10, 11, 5, 6, 2, 4, 7, 8, 5, 6};
        auto top_frequent = solution.topKFrequent(nums, 10);

        std::ranges::sort(top_frequent);
        EXPECT_EQ(std::vector({1, 2, 3, 4, 5, 6, 7, 8, 10, 11}), top_frequent);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
