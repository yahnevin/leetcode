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
    bool leafSimilar(TreeNode *root1, TreeNode *root2)
    {
        std::vector<int> leafs1;
        std::vector<int> leafs2;
        get_leaf_values(root1, leafs1);
        get_leaf_values(root2, leafs2);
        return leafs1 == leafs2;
    }

private:
    static void get_leaf_values(TreeNode *node, std::vector<int> &leafs)
    {
        if (!node)
            return;

        if (!node->left && !node->right)
            leafs.push_back(node->val);
        else
        {
            get_leaf_values(node->left, leafs);
            get_leaf_values(node->right, leafs);
        }
    }
};
