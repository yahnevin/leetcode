#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    std::vector<std::vector<int>> threeSum(std::vector<int> &nums)
    {
        std::vector<std::vector<int>> res;

        std::sort(nums.begin(), nums.end());
        for (size_t i = 0; i + 2 < nums.size(); ++i)
        {
            if (nums[i] > 0)
                break;

            if (i && nums[i - 1] == nums[i])
                continue;

            size_t j = i + 1;
            size_t k = nums.size() - 1;
            while (j < k)
            {
                const auto sum = nums[i] + nums[j] + nums[k];
                if (sum > 0)
                    --k;
                else if (sum < 0)
                    ++j;
                else
                {
                    std::vector<int> triplet = {nums[i], nums[j], nums[k]};
                    if (res.empty() || res.back() != triplet)
                        res.push_back(triplet);

                    ++j;
                }
            }
        }
        return res;
    }
};
