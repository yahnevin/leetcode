#pragma once

#include <string>
#include <vector>

class Solution
{
public:
    int compress(std::vector<char> &chars)
    {
        int new_size = 0;
        int series_start_index = 0;
        while (series_start_index < chars.size())
        {
            int count = 1;
            const auto series_char = chars[series_start_index];
            while (series_start_index + count < chars.size() && chars[series_start_index + count] == series_char)
                ++count;

            chars[new_size++] = series_char;
            if (count > 1)
            {
                const auto digits = std::to_string(count);
                std::copy(digits.begin(), digits.end(), chars.begin() + new_size);
                new_size += digits.size();
            }
            series_start_index += count;
        }
        return new_size;
    }
};
