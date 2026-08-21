#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <memory>

TEST(level_order_traversal, test)
{
    Solution solution;
    EXPECT_EQ(std::vector<std::vector<int>>(), solution.levelOrder(nullptr));

    {
        auto root = std::make_shared<TreeNode>(3);
        EXPECT_EQ(std::vector<std::vector<int>>({{3}}), solution.levelOrder(root.get()));

        auto node_9 = std::make_shared<TreeNode>(9);
        root->left = node_9.get();
        EXPECT_EQ(std::vector<std::vector<int>>({{3}, {9}}), solution.levelOrder(root.get()));

        auto node_20 = std::make_shared<TreeNode>(20);
        root->right = node_20.get();
        EXPECT_EQ(std::vector<std::vector<int>>({{3}, {9, 20}}), solution.levelOrder(root.get()));

        auto node_15 = std::make_shared<TreeNode>(15);
        node_20->left = node_15.get();
        EXPECT_EQ(std::vector<std::vector<int>>({{3}, {9, 20}, {15}}), solution.levelOrder(root.get()));

        auto node_7 = std::make_shared<TreeNode>(7);
        node_20->right = node_7.get();
        EXPECT_EQ(std::vector<std::vector<int>>({{3}, {9, 20}, {15, 7}}), solution.levelOrder(root.get()));
    }

    {
        auto root = std::make_shared<TreeNode>(1);
        EXPECT_EQ(std::vector<std::vector<int>>({{1}}), solution.levelOrder(root.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
