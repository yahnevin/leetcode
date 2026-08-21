#pragma once

#include "TreeNode.h"

#include <algorithm>
#include <cmath>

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
    bool isBalanced(TreeNode *root)
    {
        int height;
        return isBalanced(root, height);
    }

private:
    bool isBalanced(TreeNode *root, int &height)
    {
        height = 0;
        if (!root)
            return true;

        height = 1;
        int left_height;
        if (!isBalanced(root->left, left_height))
            return false;

        int right_height;
        if (!isBalanced(root->right, right_height))
            return false;

        if (std::abs(left_height - right_height) > 1)
            return false;

        height += std::max(left_height, right_height);
        return true;
    }
};
