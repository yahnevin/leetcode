#pragma once

#include "TreeNode.h"

#include <functional>
#include <memory>
#include <optional>
#include <vector>

namespace tree_utils
{
    inline void delete_tree(TreeNode *node)
    {
        if (!node)
            return;

        delete_tree(node->left);
        delete_tree(node->right);
        delete node;
    }

    struct tree_deleter_t
    {
        void operator()(TreeNode *node)
        {
            delete_tree(node);
        }
    };

    inline std::unique_ptr<TreeNode, tree_deleter_t> deserialize_tree_level_order(
        const std::vector<std::optional<int>> &values_order)
    {
        std::function<TreeNode *(size_t, size_t)> dfs;
        dfs = [&](size_t level_index, size_t node_index_in_level) -> TreeNode * {
            const size_t value_index = (1 << level_index) - 1 + node_index_in_level;
            if (value_index >= values_order.size() || !values_order[value_index])
                return nullptr;

            auto node = new TreeNode(*values_order[value_index]);
            node->left = dfs(level_index + 1, 2 * node_index_in_level);
            node->right = dfs(level_index + 1, 2 * node_index_in_level + 1);
            return node;
        };
        return std::unique_ptr<TreeNode, tree_deleter_t>(dfs(0, 0));
    }

    inline std::vector<std::optional<int>> serialize_tree_level_order(const TreeNode *root)
    {
        std::vector<std::optional<int>> values_order;
        std::function<void(const TreeNode *, size_t, size_t)> dfs;
        dfs = [&](const TreeNode *node, size_t level_index, size_t node_index_in_level) {
            if (!node)
                return;

            const size_t value_index = (1 << level_index) - 1 + node_index_in_level;
            if (value_index >= values_order.size())
                values_order.resize(value_index + 1);

            values_order[value_index] = node->val;
            dfs(node->left, level_index + 1, 2 * node_index_in_level);
            dfs(node->right, level_index + 1, 2 * node_index_in_level + 1);
        };
        dfs(root, 0, 0);
        return values_order;
    }

    inline TreeNode * find_bst_node(TreeNode *root, int val)
    {
        while (true)
        {
            if (!root)
                return nullptr;

            if (val < root->val)
                root = root->left;
            else if (val > root->val)
                root = root->right;
            else
                return root;
        }
    }
}
