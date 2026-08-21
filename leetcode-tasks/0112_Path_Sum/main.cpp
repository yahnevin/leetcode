#include "solution.h"

#include <gtest/gtest.h>
#include <utils/tree_utils.h>

using namespace tree_utils;

TEST(path_sum, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<std::optional<int>> tree_data;
        int target_sum;
        bool exists_path;
    };
    const std::vector<test_case_t> test_cases = {
        test_case_t{{5, 4, 8, 11, std::nullopt, 13, 4, 7, 2, std::nullopt, std::nullopt, std::nullopt, 1}, 22, true},
        test_case_t{{1, 2, 3}, 8, false}, test_case_t{{}, 0, false}, test_case_t{{1, 2}, 1, false}};

    for (const auto &test_case : test_cases)
    {
        std::unique_ptr<TreeNode, tree_deleter_t> root = deserialize_tree_level_order(test_case.tree_data);
        EXPECT_EQ(test_case.exists_path, solution.hasPathSum(root.get(), test_case.target_sum));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
