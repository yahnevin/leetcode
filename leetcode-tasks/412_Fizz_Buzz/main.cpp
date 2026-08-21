#include "solution.h"

#include <gtest/gtest.h>

TEST(array_filling, test)
{
    Solution solution;

    EXPECT_EQ(std::vector<std::string>({"1", "2", "Fizz"}), solution.fizzBuzz(3));
    EXPECT_EQ(std::vector<std::string>({"1", "2", "Fizz", "4", "Buzz"}), solution.fizzBuzz(5));

    EXPECT_EQ(std::vector<std::string>({"1", "2", "Fizz", "4", "Buzz", "Fizz", "7", "8", "Fizz", "Buzz", "11", "Fizz",
                                        "13", "14", "FizzBuzz"}),
              solution.fizzBuzz(15));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
