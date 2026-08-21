#pragma once

#include <algorithm>
#include <cctype>
#include <limits>
#include <string>

class Solution
{
public:
    int myAtoi(std::string s)
    {
        auto it = std::find_if(s.begin(), s.end(), [](char c) { return !std::isspace(c); });
        if (it == s.end())
            return 0;

        int sign = 1;
        if (*it == '+' || *it == '-')
        {
            if (*it == '-')
                sign = -1;

            ++it;
        }

        long long res = 0;
        for (; it != s.end() && std::isdigit(*it); ++it)
        {
            const int digit_value = *it - '0';

            res *= 10;
            res += sign * digit_value;

            if (res < std::numeric_limits<int32_t>::min())
                return std::numeric_limits<int32_t>::min();

            if (res > std::numeric_limits<int32_t>::max())
                return std::numeric_limits<int32_t>::max();
        }
        return static_cast<int>(res);
    }
};
