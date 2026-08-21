#include "solution.h"

#include <gtest/gtest.h>
#include <utils/tree_utils.h>

using namespace tree_utils;

TEST(lowest_common_ancestor, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<std::optional<int>> tree_data;
        int p;
        int q;
        int lca_value;
    };
    const std::vector<test_case_t> test_cases = {
        test_case_t{{6, 2, 8, 0, 4, 7, 9, std::nullopt, std::nullopt}, 2, 8, 6},
        test_case_t{{6, 2, 8, 0, 4, 7, 9, std::nullopt, std::nullopt}, 2, 4, 2},
        test_case_t{{2, 1}, 2, 1, 2},
        test_case_t{{5, 3, 6, 2, 4, std::nullopt, std::nullopt, 1}, 6, 1, 5},
    };

    for (const auto &test_case : test_cases)
    {
        std::unique_ptr<TreeNode, tree_deleter_t> root = deserialize_tree_level_order(test_case.tree_data);

        auto p_node = find_bst_node(root.get(), test_case.p);
        ASSERT_TRUE(p_node != nullptr);

        auto q_node = find_bst_node(root.get(), test_case.q);
        ASSERT_TRUE(q_node != nullptr);

        auto lca_node = solution.lowestCommonAncestor(root.get(), p_node, q_node);
        ASSERT_TRUE(lca_node != nullptr);

        EXPECT_EQ(test_case.lca_value, lca_node->val);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
