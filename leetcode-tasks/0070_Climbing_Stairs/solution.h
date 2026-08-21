#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    int climbStairs(int n)
    {
        if (n < 0)
            return 0;

        if (n <= 1)
            return 1;

        std::vector<int> ways_count(n + 1, 0);
        ways_count[0] = 1;
        ways_count[1] = 1;
        for (size_t i = 2; i <= n; ++i)
            ways_count[i] = ways_count[i - 1] + ways_count[i - 2];

        return ways_count.back();
    }
};
