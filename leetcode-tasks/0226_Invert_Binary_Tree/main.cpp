#include "solution.h"

#include <gtest/gtest.h>
#include <utils/range_utils.h>
#include <utils/tree_utils.h>

#include <memory>
#include <optional>

using namespace tree_utils;

TEST(inverse_tree, test)
{
    Solution solution;

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({4, 2, 7, 1, 3, 6, 9});
        auto res = solution.invertTree(tree.get());
        EXPECT_EQ(std::vector<std::optional<int>>({4, 7, 2, 9, 6, 3, 1}), serialize_tree_level_order(res));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({2, 1, 3});
        auto res = solution.invertTree(tree.get());
        EXPECT_EQ(std::vector<std::optional<int>>({2, 3, 1}), serialize_tree_level_order(res));
    }

    EXPECT_TRUE(solution.invertTree(nullptr) == nullptr);
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
