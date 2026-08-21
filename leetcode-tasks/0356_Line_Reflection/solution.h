#pragma once

#include <algorithm>
#include <limits>
#include <vector>
#include <unordered_set>

class Solution
{
public:
    /**
     * @param points: n points on a 2D plane
     * @return: if there is such a line parallel to y-axis that reflect the given points
     */
    bool isReflected(std::vector<std::vector<int>> &points)
    {
        if (points.empty())
            return true;

        auto hash = [](std::pair<int, int> const& point)
        {
            return point.first ^ point.second;
        };
        std::unordered_set<std::pair<int, int>, decltype(hash)> points_set;
        points_set.reserve(points.size());

        int min_y = std::numeric_limits<int>::max();
        int max_y = std::numeric_limits<int>::min();
        for (const auto& point : points)
        {
            min_y = std::min(min_y, point[1]);
            max_y = std::max(max_y, point[1]);
            points_set.insert({point[0], point[1]});
        }

        for (const auto& point : points)
        {
            auto reflected_y = max_y - (point[1] - min_y);
            if (!points_set.count({point[0], reflected_y}))
                return false;
        }

        return true;
    }
};
