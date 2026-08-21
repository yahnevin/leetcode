#include "solution.h"

#include <gtest/gtest.h>

TEST(count_primes, test)
{
    Solution solution;
    EXPECT_EQ(4, solution.countPrimes(10));
    EXPECT_EQ(0, solution.countPrimes(0));
    EXPECT_EQ(0, solution.countPrimes(1));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
