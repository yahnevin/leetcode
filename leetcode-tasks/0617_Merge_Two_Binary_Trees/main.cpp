#include "solution.h"

#include <gtest/gtest.h>
// #include <utils/range_utils.h>
#include <utils/tree_utils.h>

using namespace tree_utils;

TEST(merge_trees, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<std::optional<int>> tree_data_1;
        std::vector<std::optional<int>> tree_data_2;
        std::vector<std::optional<int>> expected_merge_result;
    };
    const std::vector<test_case_t> test_cases = {
        test_case_t{{1, 3, 2, 5}, {2, 1, 3, std::nullopt, 4, std::nullopt, 7}, {3, 4, 5, 5, 4, std::nullopt, 7}},
        test_case_t{{1}, {1, 2}, {2, 2}}};

    for (const auto &test_case : test_cases)
    {
        std::unique_ptr<TreeNode, tree_deleter_t> root_1 = deserialize_tree_level_order(test_case.tree_data_1);
        std::unique_ptr<TreeNode, tree_deleter_t> root_2 = deserialize_tree_level_order(test_case.tree_data_2);

        auto merged = solution.mergeTrees(root_1.get(), root_2.get());
        EXPECT_EQ(test_case.expected_merge_result, serialize_tree_level_order(merged));

        delete_tree(merged);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
