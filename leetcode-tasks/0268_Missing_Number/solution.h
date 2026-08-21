#pragma once

#include <vector>

class Solution
{
public:
    int missingNumber(std::vector<int> &nums)
    {
        int xor_res_from_0_to_n = 0;
        int xor_nums = 0;
        for (size_t i = 0; i < nums.size(); ++i)
        {
            xor_res_from_0_to_n ^= i + 1;
            xor_nums ^= nums[i];
        }
        return xor_res_from_0_to_n ^ xor_nums;
    }
};
