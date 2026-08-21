#pragma once

#include <unordered_map>
#include <vector>

class Solution
{
public:
    int fourSumCount(std::vector<int> &nums1, std::vector<int> &nums2, std::vector<int> &nums3, std::vector<int> &nums4)
    {
        std::unordered_map<int, int> sum_12_variants_count;
        sum_12_variants_count.reserve(nums1.size() * nums2.size());
        for (auto a : nums1)
            for (auto b : nums2)
                ++sum_12_variants_count[a + b];

        int count = 0;
        for (auto c : nums3)
            for (auto d : nums4)
            {
                const auto required_sum_12 = -c - d;
                auto it = sum_12_variants_count.find(required_sum_12);
                if (it != sum_12_variants_count.end())
                    count += it->second;
            }

        return count;
    }
};
