#pragma once

#include <string>
#include <unordered_map>

class Solution
{
public:
    int firstUniqChar(std::string s)
    {
        std::unordered_map<char, size_t> char_unique_index;
        char_unique_index.reserve(32);
        for (size_t i = 0; i < s.size(); ++i)
        {
            auto emplace_res = char_unique_index.emplace(s[i], i);
            if (!emplace_res.second)
                emplace_res.first->second = std::string::npos;
        }

        size_t best_index = std::string::npos;
        for (const auto &[c, index] : char_unique_index)
            if (index != std::string::npos && index < best_index || best_index == std::string::npos)
                best_index = index;

        return static_cast<int>(best_index);
    }
};
