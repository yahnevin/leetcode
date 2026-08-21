#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <map>

TEST(tree_traversal, test)
{
    Solution solution;
    EXPECT_EQ(0, solution.minDepth(nullptr));

    {
        std::map<int, TreeNode> nodes;
        for (auto value : {3, 9, 20, 15, 7})
            nodes[value] = TreeNode(value);

        EXPECT_EQ(1, solution.minDepth(&nodes[3]));

        nodes[3].left = &nodes[9];
        EXPECT_EQ(2, solution.minDepth(&nodes[3]));

        nodes[3].right = &nodes[20];
        EXPECT_EQ(2, solution.minDepth(&nodes[3]));

        nodes[20].left = &nodes[15];
        nodes[20].right = &nodes[7];
        EXPECT_EQ(2, solution.minDepth(&nodes[3]));
    }

    {
        std::map<int, TreeNode> nodes;
        for (auto value : {2, 3, 4, 5, 6})
            nodes[value] = TreeNode(value);

        nodes[2].right = &nodes[3];
        EXPECT_EQ(2, solution.minDepth(&nodes[2]));

        nodes[3].right = &nodes[4];
        EXPECT_EQ(3, solution.minDepth(&nodes[2]));

        nodes[4].right = &nodes[5];
        EXPECT_EQ(4, solution.minDepth(&nodes[2]));

        nodes[5].right = &nodes[6];
        EXPECT_EQ(5, solution.minDepth(&nodes[2]));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
