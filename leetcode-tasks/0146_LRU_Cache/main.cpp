#include "solution.h"

#include <gtest/gtest.h>

TEST(cache, test)
{
    LRUCache cache(2);
    cache.put(1, 1); // cache is {1=1}
    cache.put(2, 2); // cache is {1=1, 2=2}
    EXPECT_EQ(1, cache.get(1));

    cache.put(3, 3); // LRU key was 2, evicts key 2, cache is {1=1, 3=3}
    EXPECT_EQ(-1, cache.get(2));

    cache.put(4, 4); // LRU key was 1, evicts key 1, cache is {4=4, 3=3}
    EXPECT_EQ(-1, cache.get(1));

    EXPECT_EQ(3, cache.get(3));
    EXPECT_EQ(4, cache.get(4));
}

int main(int argc, char **argv)
{
    testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
