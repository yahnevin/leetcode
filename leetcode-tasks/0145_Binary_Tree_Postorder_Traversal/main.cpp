#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <map>

TEST(tree_traversal, test)
{
    Solution solution;
    EXPECT_EQ(std::vector<int>(), solution.postorderTraversal(nullptr));

    {
        std::map<int, TreeNode> nodes;
        for (auto value : {1, 2, 3})
            nodes[value] = TreeNode(value);

        EXPECT_EQ(std::vector({1}), solution.postorderTraversal(&nodes[1]));

        nodes[1].right = &nodes[2];
        EXPECT_EQ(std::vector({2, 1}), solution.postorderTraversal(&nodes[1]));

        nodes[2].left = &nodes[3];
        EXPECT_EQ(std::vector({3, 2, 1}), solution.postorderTraversal(&nodes[1]));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
