#pragma once

#include <utils/TreeNode.h>
using namespace tree_utils;

#include <algorithm>
#include <functional>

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
    int longestUnivaluePath(TreeNode *root)
    {
        int res = 0;

        std::function<int(const TreeNode *)> dfs;
        dfs = [&](const TreeNode *node) {
            if (!node)
                return 0;

            int left_same_values_depth = 0;
            if (node->left)
            {
                auto const left_res = dfs(node->left);
                if (node->left->val == node->val)
                    left_same_values_depth = left_res;
            }

            int right_same_values_depth = 0;
            if (node->right)
            {
                auto const right_res = dfs(node->right);
                if (node->right->val == node->val)
                    right_same_values_depth = right_res;
            }

            res = std::max(res, left_same_values_depth + right_same_values_depth);

            return std::max(left_same_values_depth, right_same_values_depth) + 1;
        };
        dfs(root);

        return res;
    }
};
