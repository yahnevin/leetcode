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
    std::vector<int> preorderTraversal(TreeNode* root)
    {
        std::vector<int> order;
        preorderTraversal(root, order);
        return order;
    }

private:
    void preorderTraversal(TreeNode *root, std::vector<int> &order)
    {
        if (!root)
            return;

        order.push_back(root->val);
        preorderTraversal(root->left, order);
        preorderTraversal(root->right, order);
    }
};
