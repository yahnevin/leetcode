#pragma once

#include <vector>

class Solution
{
public:
    std::vector<int> productExceptSelf(std::vector<int> &nums)
    {
        std::vector<int> res(nums.size());
        if (nums.empty())
            return res;

        res.back() = 1;
        for (int i = static_cast<int>(nums.size()) - 2; i >= 0; --i)
            res[i] = res[i + 1] * nums[i + 1];

        int left_product = nums[0];
        for (int i = 1; i < nums.size(); ++i)
        {
            res[i] *= left_product;
            left_product *= nums[i];
        }

        return res;
    }
};
