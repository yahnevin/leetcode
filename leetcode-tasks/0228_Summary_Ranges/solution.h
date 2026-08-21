#pragma once

#include <string>
#include <vector>

class Solution
{
public:
    std::vector<std::string> summaryRanges(std::vector<int> &nums)
    {
        std::vector<std::string> ranges;
        size_t left = 0;
        while (left < nums.size())
        {
            size_t right = left;
            while (right + 1 < nums.size() && nums[right + 1] == nums[left] + right + 1 - left)
                ++right;

            ranges.push_back(left != right ? std::to_string(nums[left]) + "->" + std::to_string(nums[right])
                                           : std::to_string(nums[left]));
            left = right + 1;
        }
        return ranges;
    }
};
