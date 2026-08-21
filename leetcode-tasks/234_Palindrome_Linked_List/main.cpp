#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <utils/list_utils.h>

TEST(list_right_part_searching, test)
{
    Solution solution;

    {
        auto list = make_list<ListNode>({0, 1, 2, 3});
        auto right_part = solution.getRightPartStart(list.front().get());
        EXPECT_TRUE(right_part && right_part->val == 2);
    }

    {
        auto list = make_list<ListNode>({0, 1, 2, 3, 4});
        auto right_part = solution.getRightPartStart(list.front().get());
        EXPECT_TRUE(right_part && right_part->val == 3);
    }

    {
        EXPECT_TRUE(!solution.getRightPartStart(nullptr));
    }

    {
        auto list = make_list<ListNode>({0});
        auto right_part = solution.getRightPartStart(list.front().get());
        EXPECT_TRUE(right_part && right_part->val == 0);
    }

    {
        auto list = make_list<ListNode>({0, 1});
        auto right_part = solution.getRightPartStart(list.front().get());
        EXPECT_TRUE(right_part && right_part->val == 1);
    }

    {
        auto list = make_list<ListNode>({0, 1, 2});
        auto right_part = solution.getRightPartStart(list.front().get());
        EXPECT_TRUE(right_part && right_part->val == 2);
    }
}

TEST(palindrome_list, test)
{
    struct test_case_t
    {
        std::vector<int> values;
        bool result;
    };
    std::vector<test_case_t> test_cases = {
        test_case_t{.values = {1, 2, 2, 1}, .result = true}, test_case_t{.values = {1, 2, 3, 2, 1}, .result = true},
        test_case_t{.values = {1, 2}, .result = false}, test_case_t{.values = {1}, .result = true},
        test_case_t{.values = {}, .result = true}};

    for (const auto &test_case : test_cases)
    {
        Solution solution;
        auto list = make_list<ListNode>(test_case.values);
        auto head = !list.empty() ? list.front().get() : nullptr;
        EXPECT_EQ(test_case.result, solution.isPalindrome(head));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
