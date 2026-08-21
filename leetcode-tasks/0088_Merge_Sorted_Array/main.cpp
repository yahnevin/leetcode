#include "solution.h"

#include <gtest/gtest.h>

TEST(merge, test)
{
    Solution solution;

    {
        std::vector<int> nums1 = {1, 2, 3, 0, 0, 0};
        std::vector<int> nums2 = {2, 5, 6};
        solution.merge(nums1, 3, nums2, 3);
        EXPECT_EQ(std::vector({1, 2, 2, 3, 5, 6}), nums1);
    }

    {
        std::vector<int> nums1 = {1};
        std::vector<int> nums2 = {};
        solution.merge(nums1, 1, nums2, 0);
        EXPECT_EQ(std::vector({1}), nums1);
    }

    {
        std::vector<int> nums1 = {0};
        std::vector<int> nums2 = {1};
        solution.merge(nums1, 0, nums2, 1);
        EXPECT_EQ(std::vector({1}), nums1);
    }

    {
        std::vector<int> nums1 = {1, 0};
        std::vector<int> nums2 = {1};
        solution.merge(nums1, 1, nums2, 1);
        EXPECT_EQ(std::vector({1, 1}), nums1);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
