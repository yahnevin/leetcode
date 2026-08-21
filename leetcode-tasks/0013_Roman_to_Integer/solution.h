#pragma once

#include <string>
#include <unordered_map>

class Solution
{
public:
    int romanToInt(std::string s)
    {
        static const std::unordered_map<char, int> digit_values = {{'I', 1},   {'V', 5},   {'X', 10},  {'L', 50},
                                                                   {'C', 100}, {'D', 500}, {'M', 1000}};

        int n = 0;
        for (size_t i = 0; i < s.size(); ++i)
        {
            const auto cur_digit_value = digit_values.at(s[i]);
            if (i + 1 < s.size() && cur_digit_value < digit_values.at(s[i + 1]))
                n -= cur_digit_value;
            else
                n += cur_digit_value;
        }
        return n;
    }
};
