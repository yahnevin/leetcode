#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <memory>

TEST(min_nodes_delta, test)
{
    Solution solution;

    {
        auto root = std::make_shared<TreeNode>(4);

        auto node_2 = std::make_shared<TreeNode>(2);
        root->left = node_2.get();
        EXPECT_EQ(2, solution.getMinimumDifference(root.get()));

        auto node_6 = std::make_shared<TreeNode>(6);
        root->right = node_6.get();
        EXPECT_EQ(2, solution.getMinimumDifference(root.get()));

        auto node_1 = std::make_shared<TreeNode>(1);
        node_2->left = node_1.get();
        EXPECT_EQ(1, solution.getMinimumDifference(root.get()));

        auto node_3 = std::make_shared<TreeNode>(3);
        node_2->right = node_3.get();
        EXPECT_EQ(1, solution.getMinimumDifference(root.get()));
    }

    {
        auto root = std::make_shared<TreeNode>(1);

        auto node_48 = std::make_shared<TreeNode>(48);
        root->right = node_48.get();
        EXPECT_EQ(47, solution.getMinimumDifference(root.get()));

        auto node_12 = std::make_shared<TreeNode>(12);
        node_48->left = node_12.get();
        EXPECT_EQ(11, solution.getMinimumDifference(root.get()));

        auto node_49 = std::make_shared<TreeNode>(49);
        node_48->right = node_49.get();
        EXPECT_EQ(1, solution.getMinimumDifference(root.get()));

        auto node_0 = std::make_shared<TreeNode>(0);
        root->left = node_0.get();
        EXPECT_EQ(1, solution.getMinimumDifference(root.get()));
    }

    {
        auto root = std::make_shared<TreeNode>(99);

        auto node_84 = std::make_shared<TreeNode>(84);
        root->left = node_84.get();
        EXPECT_EQ(15, solution.getMinimumDifference(root.get()));

        auto node_27 = std::make_shared<TreeNode>(27);
        node_84->left = node_27.get();
        EXPECT_EQ(15, solution.getMinimumDifference(root.get()));

        auto node_1 = std::make_shared<TreeNode>(1);
        node_27->left = node_1.get();
        EXPECT_EQ(15, solution.getMinimumDifference(root.get()));

        auto node_53 = std::make_shared<TreeNode>(53);
        node_27->right = node_53.get();
        EXPECT_EQ(15, solution.getMinimumDifference(root.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
