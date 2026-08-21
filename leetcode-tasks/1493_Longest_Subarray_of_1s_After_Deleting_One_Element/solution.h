#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    int longestSubarray(std::vector<int> &nums)
    {
        if (nums.empty())
            return 0;

        int max_subarray = 0;

        int left = 0;
        int right = 0;
        int num_ones = nums[0];
        if (nums.size() > 1)
            max_subarray = num_ones;

        for (int right = 1; right < nums.size(); ++right)
        {
            num_ones += nums[right];
            while (left < right && num_ones < right - left)
                num_ones -= nums[left++];

            if (right - left + 1 == num_ones)
                max_subarray = std::max(max_subarray, left || right + 1 < nums.size() ? num_ones : num_ones - 1);
            else
                max_subarray = std::max(max_subarray, num_ones);
        }
        return max_subarray;
    }
};
