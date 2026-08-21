#include "solution.h"

#include <gtest/gtest.h>

TEST(number_of_1_bits, test)
{
    Solution solution;
    EXPECT_EQ(2, solution.hammingDistance(1, 4));
    EXPECT_EQ(1, solution.hammingDistance(3, 1));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
