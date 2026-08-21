#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <memory>

TEST(search_in_binary_tree, test)
{
    Solution solution;
    EXPECT_FALSE(solution.searchBST(nullptr, 10));

    auto root = std::make_shared<TreeNode>(4);

    auto node_2 = std::make_shared<TreeNode>(2);
    root->left = node_2.get();

    auto node_7 = std::make_shared<TreeNode>(7);
    root->right = node_7.get();

    auto node_1 = std::make_shared<TreeNode>(1);
    node_2->left = node_1.get();

    auto node_3 = std::make_shared<TreeNode>(3);
    node_2->right = node_3.get();

    {
        auto founded_node = solution.searchBST(root.get(), 2);
        ASSERT_TRUE(founded_node);
        EXPECT_EQ(2, founded_node->val);
    }

    {
        auto founded_node = solution.searchBST(root.get(), 5);
        EXPECT_FALSE(founded_node);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
