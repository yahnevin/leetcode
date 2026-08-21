#pragma once

#include <vector>

class Solution
{
public:
    int removeDuplicates(std::vector<int> &nums)
    {
        if (nums.size() <= 1)
            return nums.size();

        int k = 1;
        for (size_t i = 1; i < nums.size(); ++i)
            if (nums[i] != nums[k - 1])
                nums[k++] = nums[i];

        return k;
    }
};
