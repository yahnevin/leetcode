#include "codec.h"

#include <gtest/gtest.h>
#include <utils/tree_utils.h>

#include <memory>
#include <optional>

using namespace tree_utils;

namespace
{
    bool is_same_tree(TreeNode *p, TreeNode *q)
    {
        if (!p || !q)
            return !p && !q;

        if (p->val != q->val)
            return false;

        return is_same_tree(p->left, q->left) && is_same_tree(p->right, q->right);
    }
}

TEST(tree_serialization, test)
{
    Codec codec;

    const std::vector<std::vector<std::optional<int>>> test_cases = {{2, 1, 3},
                                                                     {7, 3, 15, std::nullopt, std::nullopt, 9, 20},
                                                                     {3, 2, 4},
                                                                     {3, std::nullopt, 4},
                                                                     {4, 2, 7, 1, 3, 6, 9},
                                                                     {4, 2, 7, 1, 3},
                                                                     {40, 20, 60, 10, 30, 50, 70}};

    for (const auto &test_case : test_cases)
    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order(test_case);

        const auto serialized = codec.serialize(tree.get());
        auto deserizlied = codec.deserialize(serialized);
        EXPECT_TRUE(is_same_tree(tree.get(), deserizlied));

        delete_tree(deserizlied);
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
