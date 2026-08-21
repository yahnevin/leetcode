#pragma once

#include <string>
#include <unordered_map>
// #include <ranges>

class Solution
{
public:
    bool isAnagram(std::string s, std::string t)
    {
        if (s.size() != t.size())
            return false;

        std::unordered_map<char, int> char_balance;
        char_balance.reserve(32);
        for (auto c : s)
            ++char_balance.emplace(c, 0).first->second;

        for (auto c : t)
        {
            auto it = char_balance.find(c);
            if (it == char_balance.end())
                return false;

            --it->second;
            if (it->second < 0)
                return false;
        }

        // for (auto balance : char_balance | std::views::values)
        for (const auto &[_, balance] : char_balance)
            if (balance)
                return false;

        return true;
    }
};
