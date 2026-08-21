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
    TreeNode *sortedArrayToBST(std::vector<int> &nums)
    {
        if (nums.empty())
            return nullptr;

        return makeTree(nums, 0, nums.size());
    }

private:
    TreeNode *makeTree(const std::vector<int> &nums, size_t begin, size_t end)
    {
        auto middle = (begin + end) / 2;
        auto node = new TreeNode(nums[middle]);
        if (begin < middle)
            node->left = makeTree(nums, begin, middle);

        if (middle + 1 < end)
            node->right = makeTree(nums, middle + 1, end);

        return node;
    }
};
