#pragma once

#include "TreeNode.h"

#include <numeric>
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
    std::vector<TreeNode *> generateTrees(int n)
    {
        std::vector<int> available_nums(n);
        std::iota(available_nums.begin(), available_nums.end(), 1);
        return generateTrees(available_nums);
    }

private:
    static std::vector<TreeNode *> generateTrees(const std::vector<int> &available_nums)
    {
        std::vector<TreeNode *> trees;
        for (size_t i = 0; i < available_nums.size(); ++i)
        {
            auto left_trees = generateTrees(std::vector(available_nums.begin(), available_nums.begin() + i));
            auto right_trees = generateTrees(std::vector(available_nums.begin() + i + 1, available_nums.cend()));

            if (left_trees.empty())
                left_trees = {nullptr};

            if (right_trees.empty())
                right_trees = {nullptr};

            for (size_t a = 0; a < left_trees.size(); ++a)
                for (size_t b = 0; b < right_trees.size(); ++b)
                {
                    TreeNode *left_tree = left_trees[a];
                    TreeNode *right_tree = right_trees[b];
                    if (a + 1 < left_trees.size() || b + 1 < right_trees.size())
                    {
                        left_tree = copyTree(left_tree);
                        right_tree = copyTree(right_tree);
                    }

                    auto root = new TreeNode(available_nums[i]);
                    root->left = left_tree;
                    root->right = right_tree;
                    trees.push_back(root);
                }
        }
        return trees;
    }

    static TreeNode *copyTree(TreeNode *tree)
    {
        if (!tree)
            return nullptr;

        auto node_copy = new TreeNode(tree->val);
        node_copy->left = copyTree(tree->left);
        node_copy->right = copyTree(tree->right);
        return node_copy;
    }
};
