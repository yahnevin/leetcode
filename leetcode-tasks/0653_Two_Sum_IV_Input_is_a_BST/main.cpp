#include "solution.h"

#include <gtest/gtest.h>
#include <utils/tree_utils.h>

using namespace tree_utils;

TEST(path_sum_IV, test)
{
    Solution solution;

    struct test_case_t
    {
        std::vector<std::optional<int>> tree_data;
        int k;
        bool exists_pair;
    };
    const std::vector<test_case_t> test_cases = {
        test_case_t{{5, 3, 6, 2, 4, std::nullopt, 7}, 9, true},
        test_case_t{{5, 3, 6, 2, 4, std::nullopt, 7}, 28, false},
    };

    for (const auto &test_case : test_cases)
    {
        std::unique_ptr<TreeNode, tree_deleter_t> root = deserialize_tree_level_order(test_case.tree_data);
        EXPECT_EQ(test_case.exists_pair, solution.findTarget(root.get(), test_case.k));
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
