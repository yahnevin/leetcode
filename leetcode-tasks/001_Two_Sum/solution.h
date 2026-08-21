#pragma once

#include <unordered_map>
#include <vector>

class Solution
{
public:
    std::vector<int> twoSum(std::vector<int> &nums, int target)
    {
        std::unordered_map<int, int> value_indexes;
        value_indexes.reserve(nums.size());
        for (int i = 0; i < nums.size(); ++i)
        {
            auto delta = target - nums[i];
            auto it = value_indexes.find(delta);
            if (it != value_indexes.end())
                return {i, it->second};

            value_indexes[nums[i]] = i;
        }
        return {};
    }
};
