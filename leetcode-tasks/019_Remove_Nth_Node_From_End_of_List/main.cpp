#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <memory>
#include <utils/list_utils.h>

// actualy update only value and pointers
TEST(delete_node_test, test)
{
    Solution solution;

    {
        auto nodes = make_list<ListNode>({1, 2, 3, 4, 5});
        auto head = nodes.front().get();
        ASSERT_EQ(std::vector({1, 2, 3, 4, 5}), list_to_vector(head));

        auto new_head = solution.removeNthFromEnd(head, 2);
        EXPECT_EQ(std::vector({1, 2, 3, 5}), list_to_vector(new_head));

        EXPECT_TRUE(head == new_head);
    }

    {
        auto head = std::make_shared<ListNode>(1);
        auto new_head = solution.removeNthFromEnd(head.get(), 1);
        EXPECT_TRUE(!new_head);
    }

    {
        auto node_1 = std::make_shared<ListNode>(1);
        auto node_2 = std::make_shared<ListNode>(2);
        node_1->next = node_2.get();
        ASSERT_EQ(std::vector({1, 2}), list_to_vector(node_1.get()));

        auto new_head = solution.removeNthFromEnd(node_1.get(), 1);
        EXPECT_TRUE(new_head == node_1.get());
        EXPECT_TRUE(!new_head->next);
    }

    {
        auto nodes = make_list<ListNode>({1, 2, 3, 4, 5});
        auto head = nodes.front().get();
        auto new_head = solution.removeNthFromEnd(head, 5);
        EXPECT_EQ(std::vector({2, 3, 4, 5}), list_to_vector(new_head));
        EXPECT_TRUE(new_head == nodes[1].get());
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
