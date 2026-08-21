#pragma once

#include "Node.h"

#include <cassert>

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
    Node *intersect(Node *quadTree1, Node *quadTree2)
    {
        if (!quadTree1 || !quadTree2)
            return clone_tree(quadTree1 ? quadTree1 : quadTree2);

        if ((quadTree1->isLeaf && quadTree1->val) || (quadTree2->isLeaf && quadTree2->val))
        {
            auto node = new Node();
            node->isLeaf = true;
            node->val = true;
            return node;
        }

        if (quadTree1->isLeaf && quadTree2->isLeaf)
        {
            auto node = new Node();
            node->isLeaf = true;
            node->val = quadTree1->val || quadTree2->val;
            return node;
        }

        if (quadTree1->isLeaf)
            return clone_tree(quadTree2);

        if (quadTree2->isLeaf)
            return clone_tree(quadTree1);

        auto topLeft = intersect(quadTree1->topLeft, quadTree2->topLeft);
        auto topRight = intersect(quadTree1->topRight, quadTree2->topRight);

        auto bottomLeft = intersect(quadTree1->bottomLeft, quadTree2->bottomLeft);
        auto bottomRight = intersect(quadTree1->bottomRight, quadTree2->bottomRight);

        assert(topLeft && topRight && bottomLeft && bottomRight);
        auto new_tree = new Node();

        if (topLeft->isLeaf && topRight->isLeaf && bottomLeft->isLeaf && bottomRight->isLeaf &&
            topLeft->val == topRight->val && topRight->val == bottomLeft->val && bottomLeft->val == bottomRight->val)
        {
            new_tree->isLeaf = true;
            new_tree->val = topLeft->val;

            delete_tree(topLeft);
            delete_tree(topRight);

            delete_tree(bottomLeft);
            delete_tree(bottomRight);
        }
        else
        {
            new_tree->isLeaf = false;

            new_tree->topLeft = topLeft;
            new_tree->topRight = topRight;

            new_tree->bottomLeft = bottomLeft;
            new_tree->bottomRight = bottomRight;
        }

        return new_tree;
    }

private:
    static Node *clone_tree(const Node *tree)
    {
        if (!tree)
            return nullptr;

        auto new_tree = new Node();
        new_tree->isLeaf = tree->isLeaf;
        new_tree->val = tree->val;
        if (!tree->isLeaf)
        {
            new_tree->topLeft = clone_tree(tree->topLeft);
            new_tree->topRight = clone_tree(tree->topRight);

            new_tree->bottomLeft = clone_tree(tree->bottomLeft);
            new_tree->bottomRight = clone_tree(tree->bottomRight);
        }
        return new_tree;
    }

    static void delete_tree(Node *tree)
    {
        if (!tree)
            return;

        delete_tree(tree->topLeft);
        delete_tree(tree->topRight);
        delete_tree(tree->bottomLeft);
        delete_tree(tree->bottomRight);
        delete tree;
    }
};
