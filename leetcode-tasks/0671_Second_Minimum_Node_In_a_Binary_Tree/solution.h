#pragma once

#include <utils/TreeNode.h>
using namespace tree_utils;

#include <functional>
#include <optional>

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
    int findSecondMinimumValue(TreeNode *root)
    {
        if (!root)
            return -1;

        std::optional<int> second_minimum;
        std::function<void(const TreeNode *)> dfs;
        dfs = [&](const TreeNode *node) {
            if (!node)
                return;

            if (node->val > root->val)
            {
                if (!second_minimum || node->val < *second_minimum)
                    second_minimum = node->val;

                return;
            }
            dfs(node->left);
            dfs(node->right);
        };
        dfs(root);
        return second_minimum ? *second_minimum : -1;
    }
};
