#pragma once

#include <utils/TreeNode.h>

using namespace tree_utils;

#include <algorithm>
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
    std::vector<std::vector<int>> zigzagLevelOrder(TreeNode *root)
    {
        std::vector<std::vector<int>> order;
        dfs(root, 0, order);
        for (size_t i = 1; i < order.size(); i += 2)
        {
            auto &level = order[i];
            std::reverse(level.begin(), level.end());
        }
        return order;
    }

private:
    void dfs(const TreeNode *node, size_t depth, std::vector<std::vector<int>> &order)
    {
        if (!node)
            return;

        dfs(node->left, depth + 1, order);

        if (depth >= order.size())
            order.resize(depth + 1);

        order[depth].push_back(node->val);

        dfs(node->right, depth + 1, order);
    }
};
