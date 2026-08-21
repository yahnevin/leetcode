#pragma once

#include <algorithm>
#include <iterator>
#include <vector>

class Solution
{
public:
    int trap(std::vector<int> &height)
    {
        if (height.size() < 2)
            return 0;

        auto global_max_it = std::max_element(height.begin(), height.end());
        int volume = 0;

        int left_max = 0;
        for (auto it = height.begin(); it != global_max_it; ++it)
        {
            left_max = std::max(left_max, *it);
            if (it != height.begin())
                volume += left_max - *it;
        }

        int right_max = 0;
        auto global_max_it_reversed = std::make_reverse_iterator(global_max_it);
        for (auto it = height.rbegin(); it != global_max_it_reversed; ++it)
        {
            right_max = std::max(right_max, *it);
            if (it != height.rbegin())
                volume += right_max - *it;
        }

        //        int left = 0;
        //        int left_max_height = height.front();

        //        int right = height.size() - 1;
        //        int right_max_height = height.back();

        //        while (left < right)
        //        {
        //            if (left_max_height < right_max_height)
        //            {
        //                ++left;
        //                left_max_height = std::max(left_max_height, height[left]);
        //                volume += left_max_height - height[left];
        //            }
        //            else
        //            {
        //                --right;
        //                right_max_height = std::max(right_max_height, height[right]);
        //                volume += right_max_height - height[right];
        //            }
        //        }
        return volume;
    }
};
