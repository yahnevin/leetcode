#include "solution.h"

#include <gtest/gtest.h>
#include <utils/tree_utils.h>

using namespace tree_utils;

TEST(longest_same_values_path, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<std::optional<int>> tree_data;
        int path_length;
    };
    const std::vector<test_case_t> test_cases = {
        test_case_t{{5, 4, 5, 1, 1, std::nullopt, 5}, 2},
        test_case_t{{1, 4, 5, 4, 4, std::nullopt, 5}, 2},
    };

    for (const auto &test_case : test_cases)
    {
        std::unique_ptr<TreeNode, tree_deleter_t> root = deserialize_tree_level_order(test_case.tree_data);
        EXPECT_EQ(test_case.path_length, solution.longestUnivaluePath(root.get()));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
