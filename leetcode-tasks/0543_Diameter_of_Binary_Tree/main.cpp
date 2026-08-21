#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <memory>

TEST(tree_diameter, test)
{
    Solution solution;
    EXPECT_EQ(0, solution.diameterOfBinaryTree(nullptr));

    {
        auto root = std::make_unique<TreeNode>(1);
        EXPECT_EQ(0, solution.diameterOfBinaryTree(root.get()));

        auto right_2 = std::make_unique<TreeNode>(2);
        root->right = right_2.get();
        EXPECT_EQ(1, solution.diameterOfBinaryTree(root.get()));
    }

    {
        auto root = std::make_unique<TreeNode>(1);
        EXPECT_EQ(0, solution.diameterOfBinaryTree(root.get()));

        auto left_2 = std::make_unique<TreeNode>(2);
        root->left = left_2.get();
        EXPECT_EQ(1, solution.diameterOfBinaryTree(root.get()));

        auto right_3 = std::make_unique<TreeNode>(3);
        root->right = right_3.get();
        EXPECT_EQ(2, solution.diameterOfBinaryTree(root.get()));

        auto left_4 = std::make_unique<TreeNode>(4);
        auto right_5 = std::make_unique<TreeNode>(5);
        left_2->left = left_4.get();
        EXPECT_EQ(3, solution.diameterOfBinaryTree(root.get()));

        left_2->right = right_5.get();
        EXPECT_EQ(3, solution.diameterOfBinaryTree(root.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
