#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <utils/list_utils.h>

TEST(merge_lists, test)
{
    Solution solution;

    {
        auto list_1 = make_list<ListNode>({1, 2, 4});
        auto list_2 = make_list<ListNode>({1, 3, 4});

        auto list_1_head = list_1.front().get();
        auto list_2_head = list_2.front().get();
        auto new_head = solution.mergeTwoLists(list_1_head, list_2_head);
        EXPECT_EQ(std::vector({1, 1, 2, 3, 4, 4}), list_to_vector(new_head));
        EXPECT_TRUE(new_head == list_2_head);
    }

    EXPECT_TRUE(!solution.mergeTwoLists(nullptr, nullptr));

    {
        ListNode *list_1_head = nullptr;
        auto list_2 = make_list<ListNode>({1});
        auto list_2_head = list_2.front().get();

        auto new_head = solution.mergeTwoLists(list_1_head, list_2_head);
        EXPECT_EQ(std::vector({1}), list_to_vector(new_head));
        EXPECT_TRUE(new_head == list_2_head);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
