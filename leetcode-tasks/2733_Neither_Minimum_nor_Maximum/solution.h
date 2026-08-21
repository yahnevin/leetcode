#pragma once

#include <vector>

class Solution
{
public:
    int findNonMinOrMax(std::vector<int> &nums)
    {
        if (nums.size() < 3)
            return -1;

        int min_value = nums[0];
        int max_value = nums[0];
        for (size_t i = 1; i < nums.size(); ++i)
        {
            if (nums[i] < min_value)
            {
                if (min_value != max_value)
                    return min_value;

                min_value = nums[i];
            }
            else if (nums[i] > max_value)
            {
                if (max_value != min_value)
                    return max_value;

                max_value = nums[i];
            }
            else if (min_value != max_value)
                return nums[i];
        }
        return -1;
    }
};
