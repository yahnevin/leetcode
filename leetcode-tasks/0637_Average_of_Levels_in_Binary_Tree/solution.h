#pragma once

#include <utils/TreeNode.h>

using namespace tree_utils;

#include <cassert>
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
    std::vector<double> averageOfLevels(TreeNode *root)
    {
        if (!root)
            return {};

        struct stack_entry_t
        {
            const TreeNode *node;
            size_t level;
        };
        std::vector<stack_entry_t> stack = {stack_entry_t{root, 0}};

        std::vector<long long> level_values_sum;
        std::vector<size_t> level_nodes_count;
        while (!stack.empty())
        {
            auto node = stack.back().node;
            auto level = stack.back().level;
            stack.pop_back();

            assert(level <= level_values_sum.size());
            if (level == level_values_sum.size())
            {
                level_values_sum.push_back(0);
                level_nodes_count.push_back(0);
            }

            level_values_sum[level] += node->val;
            ++level_nodes_count[level];

            if (node->left)
                stack.push_back(stack_entry_t{node->left, level + 1});

            if (node->right)
                stack.push_back(stack_entry_t{node->right, level + 1});
        }

        std::vector<double> level_average(level_values_sum.size());
        for (size_t level = 0; level < level_average.size(); ++level)
            level_average[level] = static_cast<double>(level_values_sum[level]) / level_nodes_count[level];

        return level_average;
    }
};
