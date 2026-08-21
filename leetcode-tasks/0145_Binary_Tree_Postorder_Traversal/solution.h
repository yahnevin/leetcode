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
    std::vector<int> postorderTraversal(TreeNode* root)
    {
        std::vector<int> order;
        postorderTraversal(root, order);
        return order;
    }

private:
    void postorderTraversal(TreeNode *root, std::vector<int> &order)
    {
        if (!root)
            return;

        postorderTraversal(root->left, order);
        postorderTraversal(root->right, order);
        order.push_back(root->val);
    }
};
