#pragma once

#include "TreeNode.h"

#include <limits>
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
    bool isValidBST(TreeNode *root)
    {
        if (!root)
            return true;

        struct stack_entry_t
        {
            const TreeNode *node;
            int min_acceptable_value;
            int max_acceptable_value;
        };
        std::vector<stack_entry_t> stack = {{root, std::numeric_limits<int>::min(), std::numeric_limits<int>::max()}};
        while (!stack.empty())
        {
            auto entry = stack.back();
            stack.pop_back();
            if (entry.node->val < entry.min_acceptable_value || entry.node->val > entry.max_acceptable_value)
                return false;

            if (entry.node->left)
            {
                // handling integer overlow
                if (entry.node->val == entry.min_acceptable_value)
                    return false;

                stack.push_back({entry.node->left, entry.min_acceptable_value, entry.node->val - 1});
            }

            if (entry.node->right)
            {
                // handling integer overlow
                if (entry.node->val == entry.max_acceptable_value)
                    return false;

                stack.push_back({entry.node->right, entry.node->val + 1, entry.max_acceptable_value});
            }
        }
        return true;
    }
};
