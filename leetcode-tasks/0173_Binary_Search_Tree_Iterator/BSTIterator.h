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
class BSTIterator
{
public:
    BSTIterator(TreeNode *root)
    {
        for (auto node = root; node; node = node->left)
            stack_.push_back(node);
    }

    int next()
    {
        if (stack_.empty())
            return -1;

        auto res_node = stack_.back();
        stack_.pop_back();

        for (auto node = res_node->right; node; node = node->left)
            stack_.push_back(node);

        return res_node->val;
    }

    bool hasNext()
    {
        return !stack_.empty();
    }

private:
    std::vector<TreeNode*> stack_;
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */
