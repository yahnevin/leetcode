#include "solution.h"

#include <gtest/gtest.h>

TEST(shuffle, test)
{
    std::vector<int> nums = {1, 2, 3};
    Solution solution(nums);

    const auto shuffle_1 = solution.shuffle();
    EXPECT_EQ(3, shuffle_1.size());

    const auto reset_1 = solution.reset();
    EXPECT_EQ(std::vector({1, 2, 3}), reset_1);

    const auto shuffle_2 = solution.shuffle();
    EXPECT_EQ(3, shuffle_2.size());
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
