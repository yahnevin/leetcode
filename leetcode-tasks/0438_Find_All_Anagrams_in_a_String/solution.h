#pragma once

#include <string>
#include <unordered_map>
#include <vector>

class Solution
{
public:
    std::vector<int> findAnagrams(std::string &s, std::string &p)
    {
        if (p.empty() || p.size() > s.size())
            return {};

        std::unordered_map<char, int> chars_balance;
        for (auto c : p)
            ++chars_balance[c];

        int count_non_zero = chars_balance.size();
        std::vector<int> matches;

        for (size_t i = 0; i < s.size(); ++i)
        {
            auto &cur_char_balance = chars_balance[s[i]];
            --cur_char_balance;
            if (cur_char_balance == 0)
                --count_non_zero;
            else if (cur_char_balance == -1)
                ++count_non_zero;

            if (i >= p.size())
            {
                auto &far_char_balance = chars_balance[s[i - p.size()]];
                ++far_char_balance;
                if (far_char_balance == 0)
                    --count_non_zero;
                else if (far_char_balance == 1)
                    ++count_non_zero;
            }

            if (count_non_zero == 0)
                matches.push_back(i - p.size() + 1);
        }
        return matches;
    }
};
