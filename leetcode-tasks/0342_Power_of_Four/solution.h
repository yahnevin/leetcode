#pragma once

class Solution
{
public:
    bool isPowerOfFour(int n)
    {
        if (n <= 0)
            return false;

        // 1       1
        // 4     100
        // 16   10000
        // 64 1000000
        if (n & (n - 1))
            return false;

        // also possible to juck check bitmask to determine whether number is power of 2 or power of 4
        if ((n - 1) % 3)
            return false;

        // pow(2, 2*x)
        return true;
    }
};
