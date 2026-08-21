#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    std::vector<std::vector<int>> fourSum(std::vector<int> &nums, int target)
    {
        std::vector<std::vector<int>> res;

        std::sort(nums.begin(), nums.end());
        for (size_t a = 0; a + 3 < nums.size(); ++a)
        {
            if (a && nums[a - 1] == nums[a])
                continue;

            for (size_t b = a + 1; b + 2 < nums.size(); ++b)
            {
                if (b > a + 1 && nums[b - 1] == nums[b])
                    continue;

                const auto two_target = static_cast<long long>(target) - nums[a] - nums[b];
                size_t c = b + 1;
                size_t d = nums.size() - 1;
                while (c < d)
                {
                    const auto two_sum = static_cast<long long>(nums[c]) + nums[d];
                    if (two_sum > two_target)
                        --d;
                    else if (two_sum < two_target)
                        ++c;
                    else
                    {
                        std::vector<int> quadruplet = {nums[a], nums[b], nums[c], nums[d]};
                        if (res.empty() || res.back() != quadruplet)
                            res.push_back(quadruplet);

                        ++c;
                    }
                }
            }
        }
        return res;
    }
};
