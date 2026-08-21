#pragma once

#include "TreeNode.h"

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
    std::vector<std::vector<int>> levelOrder(TreeNode *root)
    {
        std::vector<std::vector<int>> order;
        dfs(root, 0, order);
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
