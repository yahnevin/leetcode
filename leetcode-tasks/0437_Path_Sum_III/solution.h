#pragma once

#include <utils/TreeNode.h>
using namespace tree_utils;

#include <functional>
#include <unordered_map>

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
    int pathSum(TreeNode *root, int targetSum)
    {
        int paths_count = 0;

        std::unordered_map<long long, int> prefix_sum_count;
        prefix_sum_count[0] = 1;

        std::function<void(TreeNode *, long long)> dfs;
        dfs = [&](TreeNode *node, long long cur_sum) {
            if (!node)
                return;

            cur_sum += node->val;
            paths_count += prefix_sum_count[cur_sum - static_cast<long long>(targetSum)];

            ++prefix_sum_count[cur_sum];
            dfs(node->left, cur_sum);
            dfs(node->right, cur_sum);
            --prefix_sum_count[cur_sum];
        };
        dfs(root, 0);

        return paths_count;
    }
};
