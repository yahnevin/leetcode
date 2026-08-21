#include "Node.h"
#include "solution.h"

#include <algorithm>
#include <gtest/gtest.h>

namespace
{
    void delete_tree(Node *tree)
    {
        if (!tree)
            return;

        delete_tree(tree->topLeft);
        delete_tree(tree->topRight);
        delete_tree(tree->bottomLeft);
        delete_tree(tree->bottomRight);
        delete tree;
    }
}

TEST(quad_tree_or, test)
{
    Solution solution;

    {
        auto tree_1 = new Node();
        tree_1->isLeaf = true;
        tree_1->val = false;

        auto tree_2 = new Node();
        tree_2->isLeaf = true;
        tree_2->val = false;

        auto res = solution.intersect(tree_1, tree_2);
        ASSERT_TRUE(res != nullptr);

        EXPECT_TRUE(res->isLeaf);
        EXPECT_FALSE(res->val);

        EXPECT_TRUE(res->topLeft == nullptr);
        EXPECT_TRUE(res->topRight == nullptr);

        EXPECT_TRUE(res->bottomLeft == nullptr);
        EXPECT_TRUE(res->bottomRight == nullptr);

        delete_tree(tree_1);
        delete_tree(tree_2);
        delete_tree(res);
    }

    {
        auto tree_1 = new Node();
        tree_1->isLeaf = false;
        tree_1->val = true;
        {
            tree_1->topLeft = new Node();
            tree_1->topLeft->isLeaf = true;
            tree_1->topLeft->val = true;
        }
        {
            tree_1->topRight = new Node();
            tree_1->topRight->isLeaf = true;
            tree_1->topRight->val = true;
        }
        {
            tree_1->bottomLeft = new Node();
            tree_1->bottomLeft->isLeaf = true;
            tree_1->bottomLeft->val = false;
        }
        {
            tree_1->bottomRight = new Node();
            tree_1->bottomRight->isLeaf = true;
            tree_1->bottomRight->val = false;
        }

        auto tree_2 = new Node();
        tree_2->isLeaf = false;
        tree_2->val = true;
        {
            tree_2->topLeft = new Node();
            tree_2->topLeft->isLeaf = true;
            tree_2->topLeft->val = true;
        }
        {
            tree_2->topRight = new Node();
            tree_2->topRight->isLeaf = true;
            tree_2->topRight->val = true;
            {
                tree_2->topRight->topLeft = new Node();
                tree_2->topRight->topLeft->isLeaf = true;
                tree_2->topRight->topLeft->val = false;
            }
            {
                tree_2->topRight->topRight = new Node();
                tree_2->topRight->topRight->isLeaf = true;
                tree_2->topRight->topRight->val = false;
            }
            {
                tree_2->topRight->bottomLeft = new Node();
                tree_2->topRight->bottomLeft->isLeaf = true;
                tree_2->topRight->bottomLeft->val = true;
            }
            {
                tree_2->topRight->bottomRight = new Node();
                tree_2->topRight->bottomRight->isLeaf = true;
                tree_2->topRight->bottomRight->val = true;
            }
        }
        {
            tree_2->bottomLeft = new Node();
            tree_2->bottomLeft->isLeaf = true;
            tree_2->bottomLeft->val = true;
        }
        {
            tree_2->bottomRight = new Node();
            tree_2->bottomRight->isLeaf = true;
            tree_2->bottomRight->val = false;
        }

        auto res = solution.intersect(tree_1, tree_2);
        ASSERT_TRUE(res != nullptr);

        ASSERT_FALSE(res->isLeaf);

        ASSERT_TRUE(res->topLeft != nullptr);
        EXPECT_TRUE(res->topLeft->isLeaf);
        EXPECT_TRUE(res->topLeft->val);

        ASSERT_TRUE(res->topRight != nullptr);
        EXPECT_TRUE(res->topRight->isLeaf);
        EXPECT_TRUE(res->topRight->val);

        ASSERT_TRUE(res->bottomLeft != nullptr);
        EXPECT_TRUE(res->bottomLeft->isLeaf);
        EXPECT_TRUE(res->bottomLeft->val);

        ASSERT_TRUE(res->bottomRight != nullptr);
        EXPECT_TRUE(res->bottomRight->isLeaf);
        EXPECT_FALSE(res->bottomRight->val);

        delete_tree(tree_1);
        delete_tree(tree_2);
        delete_tree(res);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
