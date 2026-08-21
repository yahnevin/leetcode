#pragma once

#include <utils/TreeNode.h>

using namespace tree_utils;

#include <limits>
#include <string>
#include <vector>

// #define NDEBUG
#include <cassert>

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
class Codec
{
public:
    // Encodes a tree to a single string.
    std::string serialize(TreeNode *root)
    {
        std::string s;
        if (!root)
            return s;

        std::vector<const TreeNode *> stack = {root};
        while (!stack.empty())
        {
            auto node = stack.back();
            stack.pop_back();

            if (!s.empty())
                s += ",";

            s += std::to_string(node->val);

            if (node->right)
                stack.push_back(node->right);

            if (node->left)
                stack.push_back(node->left);
        }
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode *deserialize(std::string data)
    {
        if (data.empty())
            return nullptr;

        TreeNode *root = nullptr;
        size_t start_index = 0;

        struct stack_entry_t
        {
            TreeNode *node;
            int min_value;
            int max_value;
        };
        std::vector<stack_entry_t> stack;

        while (true)
        {
            const auto comma_pos = data.find(',', start_index);
            const auto token =
                data.substr(start_index, comma_pos != std::string::npos ? comma_pos - start_index : std::string::npos);

            const auto value = std::stoi(token);
            auto node = new TreeNode(value);
            if (!root)
            {
                root = node;
                stack.push_back(stack_entry_t{node, value + 1, std::numeric_limits<int>::max()});
                stack.push_back(stack_entry_t{node, std::numeric_limits<int>::min(), value - 1});
            }
            else
            {
                while (true)
                {
                    if (stack.empty())
                    {
                        assert(false);
                        break;
                    }

                    const auto entry = stack.back();
                    if (value < entry.min_value || value > entry.max_value)
                    {
                        stack.pop_back();
                        continue;
                    }

                    assert(entry.node->val != value);
                    if (value < entry.node->val)
                    {
                        assert(!entry.node->left);
                        entry.node->left = node;
                    }
                    else
                    {
                        assert(!entry.node->right);
                        entry.node->right = node;
                    }

                    stack.push_back(stack_entry_t{node, value + 1, entry.max_value});
                    stack.push_back(stack_entry_t{node, entry.min_value, value - 1});
                    break;
                }
            }

            if (comma_pos != std::string::npos)
                start_index = comma_pos + 1;
            else
                break;
        }

        return root;
    }
};
