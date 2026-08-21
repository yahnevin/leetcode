#pragma once

#include <vector>

class Solution
{
public:
    int searchInsert(std::vector<int> &nums, int target)
    {
        size_t begin = 0;
        size_t end = nums.size();
        while (begin < end)
        {
            auto middle = (begin + end) / 2;
            if (nums[middle] < target)
                begin = middle + 1;
            else if (nums[middle] > target)
                end = middle;
            else
                return middle;
        }
        return end;
    }
};
