#pragma once

class Solution
{
public:
    int hammingDistance(int x, int y)
    {
        int n = x ^ y;
        int count_ones = 0;
        while (n)
        {
            ++count_ones;
            n &= n - 1;
        }
        return count_ones;
    }
};
