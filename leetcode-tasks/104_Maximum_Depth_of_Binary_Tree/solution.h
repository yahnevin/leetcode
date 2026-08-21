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
    int maxDepth(TreeNode *root)
    {
        if (!root)
            return 0;

        struct stack_entry_t
        {
            TreeNode *node;
            int depth;
        };
        std::vector<stack_entry_t> stack = {{root, 1}};

        int max_depth = 0;
        while (!stack.empty())
        {
            auto entry = stack.back();
            stack.pop_back();
            max_depth = std::max(max_depth, entry.depth);

            if (entry.node->left)
                stack.push_back({entry.node->left, entry.depth + 1});

            if (entry.node->right)
                stack.push_back({entry.node->right, entry.depth + 1});
        }
        return max_depth;
    }
};
