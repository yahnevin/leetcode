#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <map>
#include <memory>

TEST(symmetric_tree, test)
{
    Solution solution;
    EXPECT_TRUE(solution.isSymmetric(nullptr));

    {
        auto root = std::make_unique<TreeNode>(1);
        EXPECT_TRUE(solution.isSymmetric(root.get()));

        auto left_2 = std::make_unique<TreeNode>(2);
        auto right_2 = std::make_unique<TreeNode>(2);
        root->left = left_2.get();
        root->right = right_2.get();
        EXPECT_TRUE(solution.isSymmetric(root.get()));

        auto left_3 = std::make_unique<TreeNode>(3);
        auto left_4 = std::make_unique<TreeNode>(4);
        auto right_3 = std::make_unique<TreeNode>(3);
        auto right_4 = std::make_unique<TreeNode>(4);

        left_2->left = left_3.get();
        EXPECT_FALSE(solution.isSymmetric(root.get()));

        left_2->right = left_4.get();
        EXPECT_FALSE(solution.isSymmetric(root.get()));

        right_2->left = right_4.get();
        right_2->right = right_3.get();
        EXPECT_TRUE(solution.isSymmetric(root.get()));

        left_2->left = nullptr;
        right_2->left = nullptr;
        EXPECT_FALSE(solution.isSymmetric(root.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
