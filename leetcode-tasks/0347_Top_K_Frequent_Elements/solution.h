#pragma once

#include <algorithm>
#include <unordered_map>
#include <vector>

class Solution
{
public:
    std::vector<int> topKFrequent(std::vector<int> &nums, int k)
    {
        if (k < 1)
            return {};

        std::unordered_map<int, int> value_count;
        for (auto num : nums)
            ++value_count[num];

        std::vector<int> counts(value_count.size());
        std::transform(value_count.cbegin(), value_count.cend(), counts.begin(),
                       [](const auto &p) { return p.second; });

        std::nth_element(counts.begin(), counts.begin() + k - 1, counts.end(), std::greater<int>());
        const auto smallest_count = counts[k - 1];

        std::vector<int> result;
        result.reserve(k);
        for (const auto &[num, count] : value_count)
            if (count > smallest_count)
                result.push_back(num);

        for (const auto &[num, count] : value_count)
        {
            if (result.size() >= k)
                break;

            if (count == smallest_count)
                result.push_back(num);
        }
        return result;
    }
};
