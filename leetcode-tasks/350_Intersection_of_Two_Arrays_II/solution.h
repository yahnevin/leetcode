#pragma once

#include <unordered_map>
#include <vector>

class Solution
{
public:
    std::vector<int> intersect(std::vector<int> &nums1, std::vector<int> &nums2)
    {
        std::unordered_map<int, int> values_count;
        values_count.reserve(nums1.size());
        for (auto num : nums1)
            ++values_count[num];

        std::vector<int> intersection;
        for (auto num : nums2)
        {
            auto it = values_count.find(num);
            if (it != values_count.end() && it->second > 0)
            {
                intersection.push_back(num);
                --it->second;
            }
        }
        return intersection;
    }
};
