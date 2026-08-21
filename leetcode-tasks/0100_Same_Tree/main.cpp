#include "TreeNode.h"
#include "solution.h"

#include <gtest/gtest.h>
#include <map>

TEST(same_tree, test)
{
    Solution solution;
    EXPECT_TRUE(solution.isSameTree(nullptr, nullptr));

    {
        std::map<int, TreeNode> nodes_1, nodes_2;
        EXPECT_FALSE(solution.isSameTree(&nodes_1[1], nullptr));
        for (auto value : {1, 2, 3, 11})
        {
            nodes_1[value] = TreeNode(value);
            nodes_2[value] = TreeNode(value);
        }

        nodes_1[1].left = &nodes_1[2];
        nodes_2[1].left = &nodes_2[2];
        EXPECT_TRUE(solution.isSameTree(&nodes_1[1], &nodes_2[1]));

        nodes_1[1].right = &nodes_1[3];
        nodes_2[1].right = &nodes_2[3];
        EXPECT_TRUE(solution.isSameTree(&nodes_1[1], &nodes_2[1]));

        nodes_1[1].right = nullptr;
        EXPECT_FALSE(solution.isSameTree(&nodes_1[1], &nodes_2[1]));

        nodes_2[1].left = nullptr;
        EXPECT_FALSE(solution.isSameTree(&nodes_1[1], &nodes_2[1]));

        nodes_1[1].right = &nodes_1[11];
        nodes_2[1].left = &nodes_2[11];
        EXPECT_FALSE(solution.isSameTree(&nodes_1[1], &nodes_2[1]));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
