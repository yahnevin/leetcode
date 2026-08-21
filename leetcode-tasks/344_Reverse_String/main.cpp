#include "solution.h"

#include <gtest/gtest.h>
#include <iostream>

namespace
{
    std::vector<char> make_vector(const char *s)
    {
        return std::vector(s, s + strlen(s));
    }
}

TEST(test_reverse_string, simple)
{
    {
        Solution solution;

        std::vector<char> s = make_vector("hello");
        solution.reverseString(s);

        EXPECT_EQ(make_vector("olleh"), s);
    }

    {
        Solution solution;

        std::vector<char> s = make_vector("Hannah");
        solution.reverseString(s);

        EXPECT_EQ(make_vector("hannaH"), s);
    }
}

TEST(test_reverse_string, empty)
{
    Solution solution;

    std::vector<char> s;
    solution.reverseString(s);

    EXPECT_TRUE(s.empty());
}

TEST(test_reverse_string, odd)
{
    Solution solution;

    std::vector<char> s = make_vector("12345");
    solution.reverseString(s);

    EXPECT_EQ(make_vector("54321"), s);
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
