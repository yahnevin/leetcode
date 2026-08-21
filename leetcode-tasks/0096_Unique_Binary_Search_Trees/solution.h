#pragma once

#include <vector>

class Solution
{
public:
    int numTrees(int n)
    {
        if (n < 1)
            return 0;

        std::vector<int> trees_count(n + 1);
        trees_count[0] = 0;
        trees_count[1] = 1;
        for (size_t i = 2; i <= n; ++i)
        {
            trees_count[i] = 0;
            for (size_t left_size = 0; left_size < i; ++left_size)
            {
                auto left_variants_count = std::max(trees_count[left_size], 1);
                auto right_variants_count = std::max(trees_count[i - 1 - left_size], 1);
                trees_count[i] += left_variants_count * right_variants_count;
            }
        }
        return trees_count[n];
    }
};
