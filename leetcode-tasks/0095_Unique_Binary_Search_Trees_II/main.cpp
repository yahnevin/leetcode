#include "TreeNode.h"
#include "solution.h"

#include <functional>
#include <gtest/gtest.h>
#include <optional>

namespace
{
    std::vector<std::optional<int>> get_node_values(TreeNode *node)
    {
        std::vector<std::optional<int>> res;

        std::function<void(TreeNode *)> dfs;
        dfs = [&](TreeNode *node) {
            res.emplace_back(node->val);
            if (node->left || node->right)
            {
                if (node->left)
                    dfs(node->left);
                else
                    res.emplace_back();

                if (node->right)
                    dfs(node->right);
                else
                    res.emplace_back();
            }
        };

        if (node)
            dfs(node);

        while (!res.empty() && !res.back())
            res.pop_back();

        return res;
    }

    void delete_tree(TreeNode *node)
    {
        if (!node)
            return;

        delete_tree(node->left);
        delete_tree(node->right);
        delete node;
    }
}

TEST(trees_generation, test)
{
    Solution solution;

    auto tree_variants = solution.generateTrees(3);
    ASSERT_EQ(5, tree_variants.size());

    EXPECT_EQ(std::vector<std::optional<int>>({1, {}, 2, {}, 3}), get_node_values(tree_variants[0]));
    EXPECT_EQ(std::vector<std::optional<int>>({1, {}, 3, 2}), get_node_values(tree_variants[1]));
    EXPECT_EQ(std::vector<std::optional<int>>({2, 1, 3}), get_node_values(tree_variants[2]));

    for (auto tree : tree_variants)
        delete_tree(tree);
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
