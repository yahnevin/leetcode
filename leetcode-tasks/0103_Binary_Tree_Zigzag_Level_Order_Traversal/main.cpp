#include "solution.h"

#include <gtest/gtest.h>
#include <utils/range_utils.h>
#include <utils/tree_utils.h>

#include <memory>
#include <optional>

using namespace tree_utils;

TEST(zig_zag_by_levels, test)
{
    Solution solution;

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree =
            deserialize_tree_level_order({3, 9, 20, std::nullopt, std::nullopt, 15, 7});

        EXPECT_EQ(std::vector<std::vector<int>>({{3}, {20, 9}, {15, 7}}), solution.zigzagLevelOrder(tree.get()));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({1});
        EXPECT_EQ(std::vector<std::vector<int>>({{1}}), solution.zigzagLevelOrder(tree.get()));
    }

    EXPECT_EQ(std::vector<std::vector<int>>(), solution.zigzagLevelOrder(nullptr));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
