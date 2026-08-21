#include "solution.h"

#include <gtest/gtest.h>
#include <utils/range_utils.h>
#include <utils/tree_utils.h>

using namespace tree_utils;

TEST(second_minimum, test)
{
    Solution solution;

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree =
            deserialize_tree_level_order({2, 2, 5, std::nullopt, std::nullopt, 5, 7});

        EXPECT_EQ(5, solution.findSecondMinimumValue(tree.get()));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({2, 2, 2});
        EXPECT_EQ(-1, solution.findSecondMinimumValue(tree.get()));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree =
            deserialize_tree_level_order({2, 2, 5, std::nullopt, std::nullopt, 5, 5});

        EXPECT_EQ(5, solution.findSecondMinimumValue(tree.get()));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree =
            deserialize_tree_level_order({2, 2, 5, std::nullopt, std::nullopt, 7, 7});

        EXPECT_EQ(5, solution.findSecondMinimumValue(tree.get()));
    }

    EXPECT_EQ(-1, solution.findSecondMinimumValue(nullptr));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
