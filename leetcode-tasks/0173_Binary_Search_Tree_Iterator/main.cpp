#include "BSTIterator.h"

#include <gtest/gtest.h>
#include <utils/range_utils.h>
#include <utils/tree_utils.h>

#include <memory>
#include <optional>

using namespace tree_utils;

TEST(tree_iterator, test)
{
    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree =
            deserialize_tree_level_order({7, 3, 15, std::nullopt, std::nullopt, 9, 20});

        BSTIterator iterator(tree.get());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(3, iterator.next());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(7, iterator.next());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(9, iterator.next());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(15, iterator.next());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(20, iterator.next());

        EXPECT_FALSE(iterator.hasNext());
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({3, 2, 4});

        BSTIterator iterator(tree.get());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(2, iterator.next());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(3, iterator.next());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(4, iterator.next());

        EXPECT_FALSE(iterator.hasNext());
    }

    {
        std::unique_ptr<TreeNode, tree_deleter_t> tree = deserialize_tree_level_order({3, std::nullopt, 4});

        BSTIterator iterator(tree.get());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(3, iterator.next());

        ASSERT_TRUE(iterator.hasNext());
        EXPECT_EQ(4, iterator.next());

        EXPECT_FALSE(iterator.hasNext());
    }
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
