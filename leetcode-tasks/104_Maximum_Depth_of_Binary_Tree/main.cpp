#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <memory>

TEST(tree_depth, test)
{
    Solution solution;
    EXPECT_EQ(0, solution.maxDepth(nullptr));

    {
        auto root = std::make_shared<TreeNode>(3);
        EXPECT_EQ(1, solution.maxDepth(root.get()));

        auto node_9 = std::make_shared<TreeNode>(9);
        root->left = node_9.get();
        EXPECT_EQ(2, solution.maxDepth(root.get()));

        auto node_20 = std::make_shared<TreeNode>(20);
        root->right = node_20.get();
        EXPECT_EQ(2, solution.maxDepth(root.get()));

        auto node_15 = std::make_shared<TreeNode>(15);
        node_20->left = node_15.get();
        EXPECT_EQ(3, solution.maxDepth(root.get()));

        auto node_7 = std::make_shared<TreeNode>(7);
        node_20->right = node_7.get();
        EXPECT_EQ(3, solution.maxDepth(root.get()));
    }

    {
        auto root = std::make_shared<TreeNode>(2);
        EXPECT_EQ(1, solution.maxDepth(root.get()));

        auto node_2 = std::make_shared<TreeNode>(2);
        root->right = node_2.get();
        EXPECT_EQ(2, solution.maxDepth(root.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
