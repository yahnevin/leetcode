#pragma once

#include <vector>

class Solution
{
public:
    std::vector<int> sortedSquares(std::vector<int> &nums)
    {
        std::vector<int> result(nums.size());
        if (nums.empty())
            return result;

        size_t a = 0;
        size_t b = nums.size() - 1;
        for (size_t i = nums.size(); i; --i)
        {
            auto sqr_0 = nums[a] * nums[a];
            auto sqr_1 = nums[b] * nums[b];
            if (sqr_0 >= sqr_1)
            {
                result[i - 1] = sqr_0;
                ++a;
            }
            else
            {
                result[i - 1] = sqr_1;
                --b;
            }
        }
        return result;
    }
};
