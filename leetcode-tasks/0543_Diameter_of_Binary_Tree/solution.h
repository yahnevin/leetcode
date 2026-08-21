#pragma once

#include "TreeNode.h"

#include <algorithm>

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
    int diameterOfBinaryTree(TreeNode *root)
    {
        int max_depth;
        return diameterOfBinaryTree(root, max_depth);
    }

private:
    static int diameterOfBinaryTree(const TreeNode *root, int &max_depth)
    {
        if (!root)
        {
            max_depth = 0;
            return 0;
        }

        int left_max_depth;
        const auto left_max_diameter = diameterOfBinaryTree(root->left, left_max_depth);

        int right_max_depth;
        const auto right_max_diameter = diameterOfBinaryTree(root->right, right_max_depth);

        max_depth = std::max(left_max_depth, right_max_depth) + 1;

        const auto subtrees_res = std::max(left_max_diameter, right_max_diameter);
        const auto max_length_through_root = left_max_depth + right_max_depth;
        return std::max(subtrees_res, max_length_through_root);
    }
};
