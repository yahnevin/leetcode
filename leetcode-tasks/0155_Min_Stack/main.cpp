#include "min_stack.h"

#include <gtest/gtest.h>

TEST(min_stack, test)
{
    MinStack stack;
    stack.push(-2);
    EXPECT_EQ(-2, stack.getMin());
    EXPECT_EQ(-2, stack.top());

    stack.push(0);
    EXPECT_EQ(0, stack.top());
    EXPECT_EQ(-2, stack.getMin());

    stack.push(-3);
    EXPECT_EQ(-3, stack.top());
    EXPECT_EQ(-3, stack.getMin());

    stack.pop();
    EXPECT_EQ(0, stack.top());
    EXPECT_EQ(-2, stack.getMin());
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
