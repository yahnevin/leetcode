#pragma once

#include <string>
#include <unordered_map>

class Solution
{
public:
    int lengthOfLongestSubstring(std::string s)
    {
        size_t max_len = 0;
        size_t start = 0;
        std::unordered_map<char, size_t> map_to_last_pos;
        map_to_last_pos.reserve(128);
        for (size_t i = 0; i < s.size(); ++i)
        {
            auto it = map_to_last_pos.find(s[i]);
            if (it != map_to_last_pos.end())
                start = std::max(start, it->second + 1);

            map_to_last_pos[s[i]] = i;
            max_len = std::max(max_len, i - start + 1);
        }
        return static_cast<int>(max_len);
    }
};
