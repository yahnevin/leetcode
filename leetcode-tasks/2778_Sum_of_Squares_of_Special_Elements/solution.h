#pragma once

#include <vector>

class Solution
{
public:
    int sumOfSquares(std::vector<int> &nums)
    {
        const size_t n = nums.size();
        if (!n)
            return 0;

        auto sqr = [](auto x) { return x * x; };
        int sum = 0;
        for (size_t i = 1; i * i <= n; ++i)
            if (n % i == 0)
            {
                int k = n / i; // second factor;
                sum += sqr(nums[i - 1]);
                if (k != i)
                    sum += sqr(nums[k - 1]);
            }

        return sum;
    }
};
