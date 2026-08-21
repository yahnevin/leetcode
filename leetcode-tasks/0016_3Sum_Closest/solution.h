#pragma once

#include <algorithm>
#include <cmath>
#include <limits>
#include <vector>

class Solution
{
public:
    int threeSumClosest(std::vector<int> &nums, int target)
    {
        int closest_sum = 0;
        int min_delta = std::numeric_limits<int>::max();

        std::sort(nums.begin(), nums.end());
        for (size_t i = 0; i + 2 < nums.size(); ++i)
        {
            if (i && nums[i - 1] == nums[i])
                continue;

            size_t j = i + 1;
            size_t k = nums.size() - 1;
            while (j < k)
            {
                const auto sum = nums[i] + nums[j] + nums[k];
                const auto delta = std::abs(target - sum);
                if (delta == 0)
                    return target;

                if (delta < min_delta)
                {
                    min_delta = delta;
                    closest_sum = sum;
                }

                if (sum > target)
                    --k;
                else
                    ++j;
            }
        }
        return closest_sum;
    }
};
