#pragma once

#include "Node.h"

#include <vector>

/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/
class Solution
{
public:
    Node *construct(std::vector<std::vector<int>> &grid)
    {
        if (grid.empty() || grid[0].empty())
            return nullptr;

        return construct(grid, 0, grid.size() - 1, 0, grid[0].size() - 1);
    }

private:
    Node *construct(std::vector<std::vector<int>> &grid, size_t row_0, size_t row_1, size_t column_0, size_t column_1)
    {
        if (row_0 > row_1 || column_0 > column_1)
            return nullptr;

        const auto value = grid[row_0][column_0];
        auto is_same_value = [&] {
            if (row_0 == row_1 && column_0 == column_1)
                return true;

            for (size_t row = row_0; row <= row_1; ++row)
                for (size_t column = column_0; column <= column_1; ++column)
                    if (grid[row][column] != value)
                        return false;

            return true;
        };

        auto node = new Node();
        if (is_same_value())
        {
            node->isLeaf = true;
            node->val = value;
        }
        else
        {
            node->isLeaf = false;
            node->val = 0;

            const size_t middle_row = (row_0 + row_1) / 2;
            const size_t middle_column = (column_0 + column_1) / 2;

            node->topLeft = construct(grid, row_0, middle_row, column_0, middle_column);
            node->topRight = construct(grid, row_0, middle_row, middle_column + 1, column_1);

            node->bottomLeft = construct(grid, middle_row + 1, row_1, column_0, middle_column);
            node->bottomRight = construct(grid, middle_row + 1, row_1, middle_column + 1, column_1);
        }

        return node;
    }
};
