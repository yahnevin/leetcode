#include "max_stack.h"

#include <gtest/gtest.h>

TEST(max_stack, test)
{
    MaxStack stack;
    stack.push(5);
    stack.push(1);
    stack.push(5);
    EXPECT_EQ(5, stack.top());
    EXPECT_EQ(5, stack.popMax());
    EXPECT_EQ(1, stack.top());

    EXPECT_EQ(5, stack.peekMax());
    EXPECT_EQ(1, stack.pop());
    EXPECT_EQ(5, stack.top());
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
