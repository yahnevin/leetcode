#include "solution.h"

#include <gtest/gtest.h>
#include <utils/tree_utils.h>

using namespace tree_utils;

TEST(leaf_similar, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<std::optional<int>> tree_data_1;
        std::vector<std::optional<int>> tree_data_2;
        bool expected_leafs_similar;
    };
    const std::vector<test_case_t> test_cases = {
        test_case_t{{3, 5, 1, 6, 2, 9, 8, std::nullopt, std::nullopt, 7, 4},
                    {3, 5, 1, 6, 7, 4, 2, std::nullopt, std::nullopt, std::nullopt, std::nullopt, std::nullopt,
                     std::nullopt, 9, 8},
                    true},
        test_case_t{{1, 2, 3}, {1, 3, 2}, false},
    };

    for (const auto &test_case : test_cases)
    {
        std::unique_ptr<TreeNode, tree_deleter_t> root_1 = deserialize_tree_level_order(test_case.tree_data_1);
        std::unique_ptr<TreeNode, tree_deleter_t> root_2 = deserialize_tree_level_order(test_case.tree_data_2);
        EXPECT_EQ(test_case.expected_leafs_similar, solution.leafSimilar(root_1.get(), root_2.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
