#include "solution.h"

#include <gtest/gtest.h>
#include <string>

TEST(longest_prefix, test)
{
    Solution solution;
    {
        std::vector<std::string> strings = {"flower", "flow", "flight"};
        EXPECT_EQ("fl", solution.longestCommonPrefix(strings));
    }

    {
        std::vector<std::string> strings = {"dog", "racecar", "car"};
        EXPECT_EQ("", solution.longestCommonPrefix(strings));
    }

    {
        std::vector<std::string> strings = {"reflower", "flow", "flight"};
        EXPECT_EQ("", solution.longestCommonPrefix(strings));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
