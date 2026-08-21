#include "solution.h"

#include <algorithm>
#include <gtest/gtest.h>

TEST(intersection, test)
{
    Solution solution;

    {
        std::vector<int> nums1 = {1, 2, 2, 1};
        std::vector<int> nums2 = {2, 2};
        auto intersection = solution.intersection(nums1, nums2);
        EXPECT_EQ(std::vector({2}), intersection);
    }

    {
        std::vector<int> nums1 = {4, 9, 5};
        std::vector<int> nums2 = {9, 4, 9, 8, 4};
        auto intersection = solution.intersection(nums1, nums2);
        std::ranges::sort(intersection);
        EXPECT_EQ(std::vector({4, 9}), intersection);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
