#pragma once

#include <algorithm>
#include <numeric>
#include <vector>

class Solution
{
public:
    int minEatingSpeed(std::vector<int> &piles, int h)
    {
        if (piles.empty() || piles.size() > h)
            return 0;

        auto can_eat_all = [&](int speed) {
            long long required_hours = 0;
            for (auto pile : piles)
            {
                required_hours += (pile / speed) + std::min(pile % speed, 1);
                if (required_hours > h)
                    return false;
            }
            return true;
        };

        int min_speed = 1;
        int max_speed = *std::max_element(piles.begin(), piles.end());
        while (min_speed < max_speed)
        {
            auto middle = (min_speed + max_speed) / 2;
            if (can_eat_all(middle))
                max_speed = middle;
            else
                min_speed = middle + 1;
        }
        return min_speed;
    }
};
