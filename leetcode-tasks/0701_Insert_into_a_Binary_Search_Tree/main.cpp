#include "solution.h"

#include <gtest/gtest.h>
#include <utils/tree_utils.h>

#include <memory>
#include <optional>

using namespace tree_utils;

TEST(insert_into_tree, test)
{
    Solution solution;

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({4, 2, 7, 1, 3});
        auto root = solution.insertIntoBST(tree.get(), 5);
        EXPECT_EQ(std::vector<std::optional<int>>({4, 2, 7, 1, 3, 5}), serialize_tree_level_order(root));
        ASSERT_TRUE(root == tree.get());
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({40, 20, 60, 10, 30, 50, 70});
        auto root = solution.insertIntoBST(tree.get(), 25);
        EXPECT_EQ(std::vector<std::optional<int>>({40, 20, 60, 10, 30, 50, 70, std::nullopt, std::nullopt, 25}),
                  serialize_tree_level_order(root));
        ASSERT_TRUE(root == tree.get());
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
