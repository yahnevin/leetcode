#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    double largestTriangleArea(std::vector<std::vector<int>>& points)
    {
        double max_area = 0;
        for (size_t a = 0; a + 2 < points.size(); ++a)
            for (size_t b = a + 1; b + 1 < points.size(); ++b)
            {
                auto const dx_0 = points[b][0] - points[a][0];
                auto const dy_0 = points[b][1] - points[a][1];
                for (size_t c = b + 1; c < points.size(); ++c)
                {
                    auto const dx_1 = points[c][0] - points[a][0];
                    auto const dy_1 = points[c][1] - points[a][1];
                    auto const area = 0.5*std::abs(dx_0*dy_1 - dx_1*dy_0);
                    max_area = std::max(max_area, area);
                }
            }

        return max_area;
    }
};
