#pragma once

#include "TreeNode.h"

#include <cmath>
#include <limits>
#include <optional>
#include <vector>

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution
{
public:
    int getMinimumDifference(TreeNode *root)
    {
        if (!root)
            return 0;

        struct stack_entry_t
        {
            const TreeNode *node = nullptr;
            std::optional<size_t> parent_entry_id;
            int min_value = std::numeric_limits<int>::infinity();
            int max_value = -std::numeric_limits<int>::infinity();
            bool visited = false;

            stack_entry_t()
            {
            }

            stack_entry_t(const TreeNode *node, const std::optional<size_t> &parent_entry_id = {})
                : node(node), parent_entry_id(parent_entry_id), min_value(node->val), max_value(node->val)
            {
            }
        };
        std::vector<stack_entry_t> stack;

        int min_delta = std::numeric_limits<int>::max();

        stack.emplace_back(root);
        while (!stack.empty())
        {
            if (!stack.back().visited)
            {
                stack.back().visited = true;
                auto node = stack.back().node;
                auto entry_id = stack.size() - 1;

                if (node->left)
                    stack.emplace_back(node->left, entry_id);

                if (node->right)
                    stack.emplace_back(node->right, entry_id);
            }
            else
            {
                const auto &entry = stack.back();
                if (entry.parent_entry_id)
                {
                    auto &parent_entry = stack[*entry.parent_entry_id];
                    min_delta = std::min(min_delta, std::abs(parent_entry.node->val - entry.min_value));
                    min_delta = std::min(min_delta, std::abs(parent_entry.node->val - entry.max_value));

                    parent_entry.min_value = std::min(parent_entry.min_value, entry.min_value);
                    parent_entry.max_value = std::max(parent_entry.max_value, entry.max_value);
                }
                stack.pop_back();
            }
        }
        return min_delta;
    }
};
