#include "solution.h"

#include <gtest/gtest.h>

TEST(duplicate_zeros, test)
{
    Solution solution;

    {
        std::vector<int> arr = {1, 0, 2, 3, 0, 4, 5, 0};
        solution.duplicateZeros(arr);
        EXPECT_EQ(std::vector({1, 0, 0, 2, 3, 0, 0, 4}), arr);
    }

    {
        std::vector<int> arr = {1, 2, 3};
        solution.duplicateZeros(arr);
        EXPECT_EQ(std::vector({1, 2, 3}), arr);
    }

    {
        std::vector<int> arr = {1, 0, 0, 0, 0, 0, 0, 0};
        solution.duplicateZeros(arr);
        EXPECT_EQ(std::vector({1, 0, 0, 0, 0, 0, 0, 0}), arr);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
