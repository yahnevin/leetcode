#include "solution.h"

#include <gtest/gtest.h>

int bad = 0;

bool isBadVersion(int version)
{
    return version >= bad;
}

TEST(bad_version, test)
{
    Solution solution;

    bad = 4;
    EXPECT_EQ(bad, solution.firstBadVersion(5));

    bad = 1;
    EXPECT_EQ(bad, solution.firstBadVersion(1));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
