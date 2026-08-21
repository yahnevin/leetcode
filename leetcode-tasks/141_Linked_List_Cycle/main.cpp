#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <utils/list_utils.h>

TEST(list_cycle, test)
{
    Solution solution;

    {
        auto list = make_list<ListNode>({3, 2, 0, -4});
        EXPECT_FALSE(solution.hasCycle(list.front().get()));

        list.back()->next = list[1].get();
        EXPECT_TRUE(solution.hasCycle(list.front().get()));
    }

    {
        auto list = make_list<ListNode>({1, 2});
        EXPECT_FALSE(solution.hasCycle(list.front().get()));

        list.back()->next = list.front().get();
        EXPECT_TRUE(solution.hasCycle(list.front().get()));
    }

    {
        auto list = make_list<ListNode>({1});
        EXPECT_FALSE(solution.hasCycle(list.front().get()));
    }

    {
        EXPECT_FALSE(solution.hasCycle(nullptr));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
