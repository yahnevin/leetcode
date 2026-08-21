#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <utils/list_utils.h>

TEST(list_cycle, test)
{
    Solution solution;

    {
        auto list = make_list<ListNode>({3, 2, 0, -4});
        auto head = list.front().get();
        EXPECT_TRUE(solution.detectCycle(head) == nullptr);

        list.back()->next = list[1].get();
        auto cycle_start = solution.detectCycle(head);
        EXPECT_TRUE(cycle_start && cycle_start->val == 2);
    }

    {
        auto list = make_list<ListNode>({1, 2});
        auto head = list.front().get();
        EXPECT_TRUE(solution.detectCycle(head) == nullptr);

        list.back()->next = list.front().get();
        auto cycle_start = solution.detectCycle(head);
        EXPECT_TRUE(cycle_start && cycle_start->val == 1);
    }

    {
        auto list = make_list<ListNode>({1});
        EXPECT_TRUE(solution.detectCycle(list.front().get()) == nullptr);
    }

    {
        EXPECT_TRUE(solution.detectCycle(nullptr) == nullptr);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
