#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <utils/list_utils.h>

TEST(middle_node, test)
{
    Solution solution;

    {
        auto nodes = make_list<ListNode>({1, 2, 3, 4, 5});
        auto middle = solution.middleNode(nodes[0].get());
        ASSERT_TRUE(middle);
        EXPECT_EQ(3, middle->val);
    }

    {
        auto nodes = make_list<ListNode>({1, 2, 3, 4, 5, 6});
        auto middle = solution.middleNode(nodes[0].get());
        ASSERT_TRUE(middle);
        EXPECT_EQ(4, middle->val);
    }

    {
        auto nodes = make_list<ListNode>({1});
        auto middle = solution.middleNode(nodes[0].get());
        ASSERT_TRUE(middle);
        EXPECT_EQ(1, middle->val);
    }

    {
        auto nodes = make_list<ListNode>({1, 2});
        auto middle = solution.middleNode(nodes[0].get());
        ASSERT_TRUE(middle);
        EXPECT_EQ(2, middle->val);
    }

    {
        auto nodes = make_list<ListNode>({1, 2, 3});
        auto middle = solution.middleNode(nodes[0].get());
        ASSERT_TRUE(middle);
        EXPECT_EQ(2, middle->val);
    }

    {
        auto nodes = make_list<ListNode>({1, 2, 3, 4});
        auto middle = solution.middleNode(nodes[0].get());
        ASSERT_TRUE(middle);
        EXPECT_EQ(3, middle->val);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
