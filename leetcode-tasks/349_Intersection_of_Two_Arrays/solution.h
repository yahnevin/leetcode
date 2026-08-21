#pragma once

#include <unordered_set>
#include <vector>

class Solution
{
public:
    std::vector<int> intersection(std::vector<int> &nums1, std::vector<int> &nums2)
    {
        std::unordered_set<int> values(nums1.begin(), nums1.end());

        std::vector<int> intersection;
        for (auto num : nums2)
            if (values.erase(num))
                intersection.push_back(num);

        return intersection;
    }
};
