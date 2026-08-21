#pragma once

#include <utils/TreeNode.h>
using namespace tree_utils;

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
    std::vector<std::vector<int>> pathSum(TreeNode *root, int targetSum)
    {
        std::vector<std::vector<int>> res;
        std::vector<int> current_path;
        find_paths(root, targetSum, current_path, res);
        return res;
    }

private:
    void find_paths(TreeNode *node, int targetSum, std::vector<int> &current_path, std::vector<std::vector<int>> &res)
    {
        if (!node)
            return;

        current_path.push_back(node->val);
        if (!node->left && !node->right)
        {
            if (node->val == targetSum)
                res.push_back(current_path);
        }
        else
        {
            find_paths(node->left, targetSum - node->val, current_path, res);
            find_paths(node->right, targetSum - node->val, current_path, res);
        }
        current_path.pop_back();
    }
};
