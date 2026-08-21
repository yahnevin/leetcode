#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <memory>

TEST(validate_binary_search_tree, test)
{
    Solution solution;
    EXPECT_TRUE(solution.isValidBST(nullptr));

    {
        auto root = std::make_shared<TreeNode>(2);
        EXPECT_TRUE(solution.isValidBST(root.get()));

        auto node_1 = std::make_shared<TreeNode>(1);
        root->left = node_1.get();
        EXPECT_TRUE(solution.isValidBST(root.get()));

        auto node_3 = std::make_shared<TreeNode>(3);
        root->right = node_3.get();
        EXPECT_TRUE(solution.isValidBST(root.get()));
    }

    {
        auto root = std::make_shared<TreeNode>(5);
        EXPECT_TRUE(solution.isValidBST(root.get()));

        auto node_1 = std::make_shared<TreeNode>(1);
        root->left = node_1.get();
        EXPECT_TRUE(solution.isValidBST(root.get()));

        auto node_4 = std::make_shared<TreeNode>(4);
        root->right = node_4.get();
        EXPECT_FALSE(solution.isValidBST(root.get()));

        auto node_3 = std::make_shared<TreeNode>(3);
        node_4->left = node_3.get();
        EXPECT_FALSE(solution.isValidBST(root.get()));

        auto node_6 = std::make_shared<TreeNode>(6);
        node_4->right = node_6.get();
        EXPECT_FALSE(solution.isValidBST(root.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
