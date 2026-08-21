#pragma once

#include <utils/TreeNode.h>

using namespace tree_utils;

#include <cmath>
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
    int findTilt(TreeNode *root)
    {
        int sum = 0;
        if (!root)
            return sum;

        struct stack_entry_t
        {
            const TreeNode *node = nullptr;
            bool left_visited = false;
            bool right_visisted = false;
            int nodes_sum = 0;
            int sub_trees_sum_delta = 0;

            stack_entry_t()
            {
            }

            stack_entry_t(const TreeNode *node) : node(node), nodes_sum(node->val)
            {
            }
        };
        std::vector<stack_entry_t> stack = {stack_entry_t{root}};

        while (!stack.empty())
        {
            auto &entry = stack.back();
            if (!entry.left_visited)
            {
                if (entry.node->left)
                    stack.emplace_back(entry.node->left);
                else
                    entry.left_visited = true;
            }
            else if (!entry.right_visisted)
            {
                if (entry.node->right)
                    stack.emplace_back(entry.node->right);
                else
                    entry.right_visisted = true;
            }
            else
            {
                if (stack.size() >= 2)
                {
                    auto &parent_entry = stack[stack.size() - 2];
                    parent_entry.nodes_sum += entry.nodes_sum;

                    if (parent_entry.node->left == entry.node)
                    {
                        parent_entry.sub_trees_sum_delta += entry.nodes_sum;
                        parent_entry.left_visited = true;
                    }
                    else
                    {
                        parent_entry.sub_trees_sum_delta -= entry.nodes_sum;
                        parent_entry.right_visisted = true;
                    }
                }
                sum += std::abs(entry.sub_trees_sum_delta);
                stack.pop_back();
            }
        }
        return sum;
    }
};
