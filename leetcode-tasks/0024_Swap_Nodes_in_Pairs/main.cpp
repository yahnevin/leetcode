#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <utils/list_utils.h>

TEST(swap_nodes_in_pairs, test)
{
    Solution solution;

    {
        auto nodes = make_list<ListNode>({1, 2, 3, 4});
        ASSERT_EQ(std::vector({1, 2, 3, 4}), list_to_vector(nodes[0].get()));

        auto new_head = solution.swapPairs(nodes[0].get());
        ASSERT_TRUE(new_head);
        EXPECT_EQ(std::vector({2, 1, 4, 3}), list_to_vector(new_head));
    }

    {
        EXPECT_TRUE(solution.swapPairs(nullptr) == nullptr);
    }

    {
        auto nodes = make_list<ListNode>({1});
        auto new_head = solution.swapPairs(nodes[0].get());
        ASSERT_TRUE(new_head);
        EXPECT_EQ(std::vector({1}), list_to_vector(new_head));
    }

    {
        auto nodes = make_list<ListNode>({1, 2});

        auto new_head = solution.swapPairs(nodes[0].get());
        ASSERT_TRUE(new_head);
        EXPECT_EQ(std::vector({2, 1}), list_to_vector(new_head));
    }

    {
        auto nodes = make_list<ListNode>({1, 2, 3, 4, 5, 6});

        auto new_head = solution.swapPairs(nodes[0].get());
        ASSERT_TRUE(new_head);
        EXPECT_EQ(std::vector({2, 1, 4, 3, 6, 5}), list_to_vector(new_head));
    }

    {
        auto nodes = make_list<ListNode>({1, 2, 3});

        auto new_head = solution.swapPairs(nodes[0].get());
        ASSERT_TRUE(new_head);
        EXPECT_EQ(std::vector({2, 1, 3}), list_to_vector(new_head));
    }

    {
        auto nodes = make_list<ListNode>({1, 2, 3, 5, 6});

        auto new_head = solution.swapPairs(nodes[0].get());
        ASSERT_TRUE(new_head);
        EXPECT_EQ(std::vector({2, 1, 5, 3, 6}), list_to_vector(new_head));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
