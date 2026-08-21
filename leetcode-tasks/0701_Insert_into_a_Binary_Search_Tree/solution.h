#pragma once

#include <utils/TreeNode.h>

using namespace tree_utils;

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
    TreeNode *insertIntoBST(TreeNode *root, int val)
    {
        if (!root)
            return new TreeNode(val);

        auto parent = root;
        while (true)
        {
            if (parent->val == val)
                return root;

            auto &child_ptr_ref = (val < parent->val) ? parent->left : parent->right;
            if (child_ptr_ref)
            {
                parent = child_ptr_ref;
                continue;
            }

            child_ptr_ref = new TreeNode(val);
            return root;
        }
    }
};
