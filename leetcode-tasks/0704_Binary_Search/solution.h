#pragma once

#include <vector>

class Solution
{
public:
    int search(std::vector<int> &nums, int target)
    {
        if (nums.empty())
            return -1;

        int left = 0;
        int right = nums.size() - 1;
        while (left < right)
        {
            const auto middle = (left + right) / 2;
            if (nums[middle] < target)
                left = middle + 1;
            else if (nums[middle] > target)
                right = middle - 1;
            else
                return middle;
        }
        return nums[left] == target ? left : -1;
    }
};
