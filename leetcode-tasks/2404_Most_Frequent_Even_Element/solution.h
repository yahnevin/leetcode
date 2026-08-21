#pragma once

#include <unordered_map>
#include <vector>

class Solution
{
public:
    int mostFrequentEven(std::vector<int> &nums)
    {
        std::unordered_map<int, int> even_values_count;
        for (auto num : nums)
            if (num % 2 == 0)
                ++even_values_count[num];

        int res = -1;
        int max_count = 0;
        for (const auto &[value, count] : even_values_count)
            if (count > max_count || (count == max_count && value < res))
            {
                res = value;
                max_count = count;
            }

        return res;
    }
};
