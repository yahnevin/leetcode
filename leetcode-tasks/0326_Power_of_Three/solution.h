#pragma once

namespace
{
    template<typename T>
    constexpr T pow_3(T n)
    {
        return n * n * n;
    }
}

class Solution
{
public:
    bool isPowerOfThree(int n)
    {
        if (n <= 0)
            return false;

        constexpr long long big_num = pow_3(pow_3(pow_3(3LL)));
        const auto remainder = big_num % n;
        return remainder == 0;
    }
};
