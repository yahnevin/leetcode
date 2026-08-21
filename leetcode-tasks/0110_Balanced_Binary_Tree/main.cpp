#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <map>

TEST(balanced_binary_tree, test)
{
    Solution solution;
    EXPECT_TRUE(solution.isBalanced(nullptr));

    {
        std::map<int, TreeNode> nodes;
        for (auto value : {3, 9, 20, 15, 7})
            nodes[value] = TreeNode(value);

        auto root = &nodes[3];
        EXPECT_TRUE(solution.isBalanced(root));

        root->left = &nodes[9];
        EXPECT_TRUE(solution.isBalanced(root));

        root->right = &nodes[20];
        EXPECT_TRUE(solution.isBalanced(root));

        nodes[20].left = &nodes[15];
        nodes[20].right = &nodes[7];
        EXPECT_TRUE(solution.isBalanced(root));
    }

    {
        std::map<int, TreeNode> nodes;
        for (auto value : {1, 2, 3, 4, 11, 22, 33, 44})
            nodes[value] = TreeNode(value);

        nodes[1].left = &nodes[2];
        nodes[1].right = &nodes[22];

        nodes[2].left = &nodes[3];
        nodes[2].right = &nodes[33];

        nodes[3].left = &nodes[4];
        nodes[3].right = &nodes[44];
        EXPECT_FALSE(solution.isBalanced(&nodes[1]));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
