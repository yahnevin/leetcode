#pragma once

#include <algorithm>
#include <cstdint>
#include <vector>

class Solution
{
public:
    int countPrimes(int n)
    {
        if (n <= 1)
            return 0;

        std::vector<uint8_t> is_prime(n, true);
        is_prime[0] = false;
        is_prime[1] = false;
        for (int i = 2; i < n; ++i)
            if (is_prime[i])
            {
                for (int k = 2 * i; k < n; k += i)
                    is_prime[k] = false;
            }

        return std::count(is_prime.begin(), is_prime.end(), true);
    }
};
