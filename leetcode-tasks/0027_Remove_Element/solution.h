#pragma once

#include <vector>

class Solution
{
public:
    int removeElement(std::vector<int> &nums, int val)
    {
        int actual_size = 0;
        for (auto num : nums)
        {
            if (num != val)
                nums[actual_size++] = num;
        }
        return actual_size;
    }
};
