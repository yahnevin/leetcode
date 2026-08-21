#pragma once

#include <algorithm>
#include <string>
#include <vector>

class Solution
{
public:
    std::string longestCommonPrefix(std::vector<std::string> &strs)
    {
        size_t max_prefix_length = 0;
        while (true)
        {
            bool can_increase_prefix = std::all_of(strs.begin(), strs.end(), [&](const auto &s) {
                return max_prefix_length < s.size() && s[max_prefix_length] == strs.front()[max_prefix_length];
            });

            if (can_increase_prefix)
                ++max_prefix_length;
            else
                break;
        }
        return max_prefix_length ? strs.front().substr(0, max_prefix_length) : "";
    }
};
