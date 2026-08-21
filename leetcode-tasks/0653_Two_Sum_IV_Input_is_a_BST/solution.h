#pragma once

#include <utils/TreeNode.h>
using namespace tree_utils;

#include <unordered_set>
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
    bool findTarget(TreeNode *root, int k)
    {
        if (!root)
            return false;

        std::unordered_set<int> values;
        std::vector<TreeNode *> stack = {root};
        while (!stack.empty())
        {
            auto node = stack.back();
            stack.pop_back();

            if (values.count(k - node->val))
                return true;

            values.insert(node->val);

            if (node->left)
                stack.push_back(node->left);

            if (node->right)
                stack.push_back(node->right);
        }
        return false;
    }
};
