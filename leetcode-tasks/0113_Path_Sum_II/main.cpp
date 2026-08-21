#include "solution.h"

#include <gtest/gtest.h>
#include <utils/tree_utils.h>

using namespace tree_utils;

TEST(path_sum_II, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<std::optional<int>> tree_data;
        int target_sum;
        std::vector<std::vector<int>> expected;
    };
    const std::vector<test_case_t> test_cases = {
        test_case_t{
            {5, 4, 8, 11, std::nullopt, 13, 4, 7, 2, std::nullopt, std::nullopt, std::nullopt, std::nullopt, 5, 1},
            22,
            {{5, 4, 11, 2}, {5, 8, 4, 5}}},
        test_case_t{{1, 2, 3}, 5, {}},
        test_case_t{{1, 2}, 0, {}},
        test_case_t{{1}, 0, {}},
    };

    for (const auto &test_case : test_cases)
    {
        std::unique_ptr<TreeNode, tree_deleter_t> root = deserialize_tree_level_order(test_case.tree_data);
        EXPECT_EQ(test_case.expected, solution.pathSum(root.get(), test_case.target_sum));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
