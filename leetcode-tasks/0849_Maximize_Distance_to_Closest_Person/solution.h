#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    int maxDistToClosest(std::vector<int> &seats)
    {
        int max_distance = 0;
        int count_zeros = 0;
        bool left_free = true;
        for (auto seat : seats)
        {
            if (seat)
            {
                int cur_distance = left_free ? count_zeros : (count_zeros / 2 + count_zeros % 2);
                max_distance = std::max(max_distance, cur_distance);
                count_zeros = 0;
                left_free = false;
            }
            else
                ++count_zeros;
        }
        max_distance = std::max(max_distance, count_zeros);
        return max_distance;
    }
};
