#pragma once

#include <unordered_set>
#include <vector>

class Solution
{
public:
    bool containsDuplicate(std::vector<int> &nums)
    {
        std::unordered_set<int> prev_values;
        prev_values.reserve(nums.size());
        for (auto num : nums)
            if (!prev_values.insert(num).second)
                return true;

        return false;
    }
};
