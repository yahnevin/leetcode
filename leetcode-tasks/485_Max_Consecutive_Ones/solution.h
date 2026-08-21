#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    int findMaxConsecutiveOnes(std::vector<int> &nums)
    {
        int max_count = 0;
        int consecutive_ones_count = 0;
        for (auto num : nums)
        {
            if (num)
            {
                ++consecutive_ones_count;
                max_count = std::max(max_count, consecutive_ones_count);
            }
            else
                consecutive_ones_count = 0;
        }
        return max_count;
    }
};
