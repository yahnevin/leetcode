#include "solution.h"

#include <gtest/gtest.h>
#include <utils/range_utils.h>
#include <utils/tree_utils.h>

#include <memory>
#include <optional>

using namespace tree_utils;

TEST(tree_tilt, test)
{
    Solution solution;

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({1, 2, 3});
        EXPECT_EQ(1, solution.findTilt(tree.get()));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({4, 2, 9, 3, 5, std::nullopt, 7});
        EXPECT_EQ(15, solution.findTilt(tree.get()));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({21, 7, 14, 1, 1, 2, 2, 3, 3});
        EXPECT_EQ(9, solution.findTilt(tree.get()));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({1, 2, 3, 4, std::nullopt, 5});
        EXPECT_EQ(11, solution.findTilt(tree.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
