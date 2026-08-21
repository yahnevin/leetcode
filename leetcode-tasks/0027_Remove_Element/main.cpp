#include "solution.h"

#include <gtest/gtest.h>

TEST(remove_element, test)
{
    Solution solution;

    {
        std::vector<int> nums = {3, 2, 2, 3};
        const auto new_size = solution.removeElement(nums, 3);

        const auto expected_nums = std::vector({2, 2});
        EXPECT_EQ(expected_nums.size(), new_size);

        EXPECT_EQ(expected_nums, std::vector(nums.begin(), nums.begin() + expected_nums.size()));
    }

    {
        std::vector<int> nums = {0, 1, 2, 2, 3, 0, 4, 2};
        auto new_size = solution.removeElement(nums, 2);

        const auto expected_nums = std::vector({0, 1, 3, 0, 4});
        EXPECT_EQ(expected_nums.size(), new_size);

        EXPECT_EQ(expected_nums, std::vector(nums.begin(), nums.begin() + expected_nums.size()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
