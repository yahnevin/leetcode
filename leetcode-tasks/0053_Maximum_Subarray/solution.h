#pragma once

#include <algorithm>
#include <limits>
#include <vector>

class Solution
{
public:
    int maxSubArray(std::vector<int> &nums)
    {
        int max_sum = std::numeric_limits<int>::min();
        int cur_sum = 0;
        for (auto num : nums)
        {
            cur_sum = std::max(cur_sum, 0) + num;
            max_sum = std::max(max_sum, cur_sum);
        }
        return max_sum;
    }
};
