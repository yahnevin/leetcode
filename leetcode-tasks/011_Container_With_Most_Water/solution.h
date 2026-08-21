#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    int maxArea(std::vector<int> &height)
    {
        if (height.size() <= 1)
            return 0;

        int max_area = 0;
        size_t left = 0;
        size_t right = height.size() - 1;
        while (left < right)
        {
            int area = (right - left) * std::min(height[left], height[right]);
            max_area = std::max(max_area, area);
            if (height[left] < height[right])
                ++left;
            else
                --right;
        }
        return max_area;
    }
};
