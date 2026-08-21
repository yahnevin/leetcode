#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <utils/list_utils.h>

// actualy update only value and pointers
TEST(delete_node_test, test)
{
    Solution solution;

    {
        auto nodes = make_list<ListNode>({4, 5, 1, 9});
        ASSERT_EQ(std::vector({4, 5, 1, 9}), list_to_vector(nodes[0].get()));

        solution.deleteNode(nodes[1].get());
        EXPECT_EQ(std::vector({4, 1, 9}), list_to_vector(nodes[0].get()));
    }

    {
        auto nodes = make_list<ListNode>({4, 5, 1, 9});
        solution.deleteNode(nodes[2].get());
        EXPECT_EQ(std::vector({4, 5, 9}), list_to_vector(nodes[0].get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
