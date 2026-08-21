#include "ListNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <utils/list_utils.h>

TEST(reverse_list, test)
{
    struct test_case_t
    {
        std::vector<int> input;
        std::vector<int> output;
    };
    std::vector<test_case_t> test_cases = {{.input = {1, 2, 3, 4, 5}, .output = {5, 4, 3, 2, 1}},
                                           {.input = {1, 2}, .output = {2, 1}},
                                           {.input = {7}, .output = {7}},
                                           {.input = {}, .output = {}}};

    for (const auto &test_case : test_cases)
    {
        Solution solution;

        auto nodes = make_list<ListNode>(test_case.input);
        auto head = !nodes.empty() ? nodes.front().get() : nullptr;
        ASSERT_EQ(test_case.input, list_to_vector(head));

        auto new_head = solution.reverseList(head);
        EXPECT_EQ(test_case.output, list_to_vector(new_head));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
