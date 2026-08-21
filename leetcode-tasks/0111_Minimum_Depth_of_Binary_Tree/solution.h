#pragma once

#include "TreeNode.h"

#include <queue>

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
    int minDepth(TreeNode *root)
    {
        if (!root)
            return 0;

        struct entry_t
        {
            TreeNode *node = nullptr;
            int depth = 0;

            entry_t()
            {
            }

            entry_t(TreeNode *node, int depth) : node(node), depth(depth)
            {
            }
        };
        std::queue<entry_t> queue;
        queue.emplace(root, 1);
        while (!queue.empty())
        {
            auto entry = queue.front();
            queue.pop();

            if (!entry.node->left && !entry.node->right)
                return entry.depth;

            if (entry.node->left)
                queue.emplace(entry.node->left, entry.depth + 1);

            if (entry.node->right)
                queue.emplace(entry.node->right, entry.depth + 1);
        }
        return 0;
    }
};
