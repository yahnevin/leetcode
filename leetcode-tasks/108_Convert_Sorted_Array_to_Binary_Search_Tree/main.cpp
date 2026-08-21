#include "TreeNode.h"
#include "solution.h"

#include <boost/scope_exit.hpp>
#include <gtest/gtest.h>

namespace
{
    void delete_tree(TreeNode *tree)
    {
        if (!tree)
            return;

        delete_tree(tree->left);
        delete_tree(tree->right);
        delete tree;
    }
}

TEST(array_to_binary_search_tree, test)
{
    Solution solution;

    {
        std::vector<int> nums = {-10, -3, 0, 5, 9};
        auto root = solution.sortedArrayToBST(nums);
        BOOST_SCOPE_EXIT_ALL(&root)
        {
            delete_tree(root);
        };

        ASSERT_TRUE(root);
        EXPECT_EQ(0, root->val);

        ASSERT_TRUE(root->left);
        EXPECT_EQ(-3, root->left->val);

        ASSERT_TRUE(root->left->left);
        EXPECT_EQ(-10, root->left->left->val);

        ASSERT_TRUE(root->right);
        EXPECT_EQ(9, root->right->val);

        ASSERT_TRUE(root->right->left);
        EXPECT_EQ(5, root->right->left->val);
    }

    {
        std::vector<int> nums = {1, 3};
        auto root = solution.sortedArrayToBST(nums);
        BOOST_SCOPE_EXIT_ALL(&root)
        {
            delete_tree(root);
        };

        ASSERT_TRUE(root);
        EXPECT_EQ(3, root->val);

        ASSERT_TRUE(root->left);
        EXPECT_EQ(1, root->left->val);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
