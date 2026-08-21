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

            if (node)
            {
                s += std::to_string(node->val);
                stack.push_back(node->right);
                stack.push_back(node->left);
            }
            else
                s += "null";
        }

        std::string const suffix = ",null";
        while (s.ends_with(",null"))
            s.resize(s.size() - suffix.size());

        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode *deserialize(std::string data)
    {
        if (data.empty())
            return nullptr;

        TreeNode *root = nullptr;
        size_t start_index = 0;

        std::vector<TreeNode **> stack;
        while (true)
        {
            const auto comma_pos = data.find(',', start_index);
            const auto token =
                data.substr(start_index, comma_pos != std::string::npos ? comma_pos - start_index : std::string::npos);

            if (token != "null")
            {
                const auto value = std::stoi(token);
                auto node = new TreeNode(value);
                if (!root)
                    root = node;
                else
                {
                    assert(!stack.empty());
                    *stack.back() = node;
                    stack.pop_back();
                }
                stack.push_back(&node->right);
                stack.push_back(&node->left);
            }
            else
            {
                assert(!stack.empty());
                stack.pop_back();
            }

            if (comma_pos != std::string::npos)
                start_index = comma_pos + 1;
            else
                break;
        }

        return root;
    }
};
