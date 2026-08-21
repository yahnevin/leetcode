#include "solution.h"

#include <gtest/gtest.h>
#include <utils/range_utils.h>
#include <utils/tree_utils.h>

#include <memory>
#include <optional>

using namespace tree_utils;

TEST(average_of_levels, test)
{
    Solution solution;

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree =
            deserialize_tree_level_order({3, 9, 20, std::nullopt, std::nullopt, 15, 7});

        const auto actual = solution.averageOfLevels(tree.get());
        const auto expected = std::vector<double>{3, 14.5, 11};
        EXPECT_TRUE(utils::range_equal(expected, actual, 1e-5));
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({3, 9, 20, 15, 7});

        const auto actual = solution.averageOfLevels(tree.get());
        const auto expected = std::vector<double>{3, 14.5, 11};
        EXPECT_TRUE(utils::range_equal(expected, actual, 1e-5));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
