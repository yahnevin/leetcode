#pragma once

#include <algorithm>
#include <unordered_set>
#include <vector>

class Solution
{
public:
    int longestConsecutive(std::vector<int> &nums)
    {
        int max_length = 0;
        std::unordered_set<int> values(nums.begin(), nums.end());
        for (int start_value : values)
            if (!values.count(start_value - 1))
            {
                int cur_length = 0;
                for (int value = start_value; values.count(value); ++value)
                    max_length = std::max(max_length, ++cur_length);
            }

        return max_length;
    }
};
