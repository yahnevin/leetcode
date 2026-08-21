#pragma once

#include <utils/TreeNode.h>
using namespace tree_utils;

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
    TreeNode *lowestCommonAncestor(TreeNode *root, TreeNode *p, TreeNode *q)
    {
        if (!p || !q)
            return nullptr;

        const auto a = std::min(p->val, q->val);
        const auto b = std::max(p->val, q->val);

        auto node = root;
        while (node)
        {
            if (node->val < a)
                node = node->right;
            else if (node->val > b)
                node = node->left;
            else
                return node;
        }

        return nullptr;
    }
};
