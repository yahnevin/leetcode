#pragma once

#include <algorithm>
#include <array>
#include <vector>

class Solution
{
public:
    int rob(std::vector<int> &nums)
    {
        std::array<int, 2> prev_best_sum = {0, 0};
        for (size_t i = 0; i < nums.size(); ++i)
        {
            std::array<int, 2> next_best_sum;
            next_best_sum[0] = std::max(prev_best_sum[0], prev_best_sum[1]);
            next_best_sum[1] = prev_best_sum[0] + nums[i];

            prev_best_sum = next_best_sum;
        }
        return std::max(prev_best_sum[0], prev_best_sum[1]);
    }
};
