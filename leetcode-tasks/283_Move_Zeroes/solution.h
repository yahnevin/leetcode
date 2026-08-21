#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    void moveZeroes(std::vector<int> &nums)
    {
        auto it = std::remove_if(nums.begin(), nums.end(), [](int num) { return !num; });
        std::fill(it, nums.end(), 0);
    }
};
