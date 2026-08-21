#include "solution.h"

#include <gtest/gtest.h>

TEST(number_of_1_bits, test)
{
    Solution solution;
    EXPECT_EQ(3, solution.hammingWeight(11));
    EXPECT_EQ(1, solution.hammingWeight(128));
    EXPECT_EQ(31, solution.hammingWeight(4294967293U));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
