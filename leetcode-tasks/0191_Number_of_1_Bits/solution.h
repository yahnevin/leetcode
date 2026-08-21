#pragma once

#include <cstdint>

class Solution
{
public:
    int hammingWeight(uint32_t n)
    {
        int count_ones = 0;
        while (n)
        {
            ++count_ones;
            n &= n - 1;
        }
        return count_ones;
    }
};
