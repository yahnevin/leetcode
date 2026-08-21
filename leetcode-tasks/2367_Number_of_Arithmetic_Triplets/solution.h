#pragma once

#include <unordered_set>
#include <vector>

class Solution
{
public:
    int arithmeticTriplets(std::vector<int> &nums, int diff)
    {
        int count = 0;

        std::unordered_set<int> values;
        values.reserve(nums.size());
        for (auto num : nums)
        {
            if (values.count(num - diff) && values.count(num - 2 * diff))
                ++count;

            values.insert(num);
        }

        return count;
    }
};
