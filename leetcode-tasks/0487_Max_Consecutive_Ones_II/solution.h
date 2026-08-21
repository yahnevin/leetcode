#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    /**
     * @param nums: a list of integer
     * @return: return a integer, denote  the maximum number of consecutive 1s
     */
    int findMaxConsecutiveOnes(std::vector<int> &nums)
    {
        if (nums.empty())
            return 0;

        int max_subarray = 0;

        int left = 0;
        int right = 0;
        int num_ones = nums[0];
        max_subarray = 1;

        for (int right = 1; right < nums.size(); ++right)
        {
            num_ones += nums[right];
            while (left < right && num_ones < right - left)
                num_ones -= nums[left++];

            max_subarray = std::max(max_subarray, right - left + 1);
        }
        return max_subarray;
    }
};
