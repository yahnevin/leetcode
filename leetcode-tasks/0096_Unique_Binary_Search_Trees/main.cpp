#include "solution.h"

#include <gtest/gtest.h>

TEST(trees_count, test)
{
    Solution solution;
    EXPECT_EQ(1, solution.numTrees(1));
    EXPECT_EQ(2, solution.numTrees(2));
    EXPECT_EQ(5, solution.numTrees(3));
    EXPECT_EQ(14, solution.numTrees(4));
    EXPECT_EQ(42, solution.numTrees(5));
    EXPECT_EQ(1767263190, solution.numTrees(19));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
