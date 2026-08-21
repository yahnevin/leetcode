#pragma once

#include <cmath>
#include <limits>

class Solution
{
public:
    int reverse(int x)
    {
        constexpr int min_threshold_1 = std::numeric_limits<int32_t>::min() / 10;
        constexpr int max_threshold_1 = std::numeric_limits<int32_t>::max() / 10;

        int reversed = 0;
        while (x)
        {
            const int digit = x % 10;
            if (reversed < min_threshold_1 || reversed > max_threshold_1)
                return 0;

            reversed *= 10;

            // don't check result before summing because only 1 or 2 can be first digits
            // if (digit < 0 && reversed < std::numeric_limits<int32_t>::min() - digit)
            //     return 0;
            // else if (digit > 0 && reversed > std::numeric_limits<int32_t>::max() - digit)
            //     return 0;

            reversed += digit;
            x /= 10;
        }
        return reversed;
    }
};
