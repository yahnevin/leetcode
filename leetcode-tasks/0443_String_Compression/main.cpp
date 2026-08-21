#include "solution.h"

#include <gtest/gtest.h>

TEST(compression, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<char> input;
        std::vector<char> compressed;
    };
    std::vector<test_case_t> test_cases = {
        {{'a', 'a', 'b', 'b', 'c', 'c', 'c'}, {'a', '2', 'b', '2', 'c', '3'}},
        {{'a'}, {'a'}},
        {{'a', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b', 'b'}, {'a', 'b', '1', '2'}},
        {{'a', 'a', 'b', 'b', 'c', 'c', 'c'}, {'a', '2', 'b', '2', 'c', '3'}}};

    for (auto &test_case : test_cases)
    {
        int new_size = solution.compress(test_case.input);
        EXPECT_EQ(new_size, test_case.compressed.size());
        EXPECT_EQ(test_case.compressed,
                  std::vector(test_case.input.begin(), test_case.input.begin() + test_case.compressed.size()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
