#pragma once

#include <vector>
#include <cmath>

namespace utils
{
    //TODO: use range instead of vector
    inline bool range_equal(std::vector<double> const& a, std::vector<double> const& b, double eps = 1e-9)
    {
        if (a.size() != b.size())
            return false;

        for (size_t i = 0; i < a.size(); ++i)
        {
            auto const delta = std::abs(a[i] - b[i]);
            if (delta > eps)
                return false;
        }
        return true;
    }
}
