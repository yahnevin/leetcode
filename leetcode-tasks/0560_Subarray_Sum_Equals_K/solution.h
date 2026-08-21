#pragma once

#include <algorithm>
#include <unordered_map>
#include <vector>

class Solution
{
public:
    int subarraySum(std::vector<int> &nums, int k)
    {
        std::unordered_map<int, int> sum_variants_count = {{0, 1}};
        int sum = 0; // prefix sum
        int sub_arrays_count = 0;
        for (size_t i = 0; i < nums.size(); ++i)
        {
            sum += nums[i];
            int requred_left_sum = sum - k;
            auto it = sum_variants_count.find(requred_left_sum);
            if (it != sum_variants_count.end())
                sub_arrays_count += it->second;

            ++sum_variants_count[sum];
        }
        return sub_arrays_count;
    }
};
