#include "Node.h"
#include "solution.h"

#include <algorithm>
#include <gtest/gtest.h>

namespace
{
    void delete_tree(Node *node)
    {
        if (!node)
            return;

        delete_tree(node->topLeft);
        delete_tree(node->topRight);
        delete_tree(node->bottomLeft);
        delete_tree(node->bottomRight);
        delete node;
    }
}

TEST(quad_tree, test)
{
    Solution solution;

    {
        std::vector<std::vector<int>> grid = {{0, 1}, {1, 0}};

        auto tree = solution.construct(grid);
        ASSERT_TRUE(tree);
        EXPECT_FALSE(tree->isLeaf);

        {
            ASSERT_TRUE(tree->topLeft);
            EXPECT_TRUE(tree->topLeft->isLeaf);
            EXPECT_FALSE(tree->topLeft->val);
        }

        {
            ASSERT_TRUE(tree->topRight);
            EXPECT_TRUE(tree->topRight->isLeaf);
            EXPECT_TRUE(tree->topRight->val);
        }

        {
            ASSERT_TRUE(tree->bottomLeft);
            EXPECT_TRUE(tree->bottomLeft->isLeaf);
            EXPECT_TRUE(tree->bottomLeft->val);
        }

        {
            ASSERT_TRUE(tree->bottomRight);
            EXPECT_TRUE(tree->bottomRight->isLeaf);
            EXPECT_FALSE(tree->bottomRight->val);
        }

        delete_tree(tree);
    }

    {
        std::vector<std::vector<int>> grid = {
            {1, 1, 1, 1, 0, 0, 0, 0}, {1, 1, 1, 1, 0, 0, 0, 0}, {1, 1, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 1, 1, 1, 1, 1},
            {1, 1, 1, 1, 0, 0, 0, 0}, {1, 1, 1, 1, 0, 0, 0, 0}, {1, 1, 1, 1, 0, 0, 0, 0}, {1, 1, 1, 1, 0, 0, 0, 0}};

        auto tree = solution.construct(grid);
        ASSERT_TRUE(tree);
        EXPECT_FALSE(tree->isLeaf);

        {
            ASSERT_TRUE(tree->topLeft);
            EXPECT_TRUE(tree->topLeft->isLeaf);
            EXPECT_TRUE(tree->topLeft->val);
        }

        {
            ASSERT_TRUE(tree->topRight);
            EXPECT_FALSE(tree->topRight->isLeaf);
            {
                ASSERT_TRUE(tree->topRight->topLeft);
                EXPECT_TRUE(tree->topRight->topLeft->isLeaf);
                EXPECT_FALSE(tree->topRight->topLeft->val);
            }
            {
                ASSERT_TRUE(tree->topRight->topRight);
                EXPECT_TRUE(tree->topRight->topRight->isLeaf);
                EXPECT_FALSE(tree->topRight->topRight->val);
            }
            {
                ASSERT_TRUE(tree->topRight->bottomLeft);
                EXPECT_TRUE(tree->topRight->bottomLeft->isLeaf);
                EXPECT_TRUE(tree->topRight->bottomLeft->val);
            }
            {
                ASSERT_TRUE(tree->topRight->bottomRight);
                EXPECT_TRUE(tree->topRight->bottomRight->isLeaf);
                EXPECT_TRUE(tree->topRight->bottomRight->val);
            }
        }

        {
            ASSERT_TRUE(tree->bottomLeft);
            EXPECT_TRUE(tree->bottomLeft->isLeaf);
            EXPECT_TRUE(tree->bottomLeft->val);
        }

        {
            ASSERT_TRUE(tree->bottomRight);
            EXPECT_TRUE(tree->bottomRight->isLeaf);
            EXPECT_FALSE(tree->bottomRight->val);
        }

        delete_tree(tree);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
