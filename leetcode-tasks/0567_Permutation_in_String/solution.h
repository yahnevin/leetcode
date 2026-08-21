#pragma once

#include <string>
#include <unordered_map>

class Solution
{
public:
    bool checkInclusion(std::string &s1, std::string &s2)
    {
        if (s1.empty())
            return true;

        if (s1.size() > s2.size())
            return false;

        std::unordered_map<char, int> chars_balance;
        for (auto c : s1)
            ++chars_balance[c];

        int count_non_zero = chars_balance.size();
        for (size_t i = 0; i < s2.size(); ++i)
        {
            auto &cur_char_balance = chars_balance[s2[i]];
            --cur_char_balance;
            if (cur_char_balance == 0)
                --count_non_zero;
            else if (cur_char_balance == -1)
                ++count_non_zero;

            if (i >= s1.size())
            {
                auto &far_char_balance = chars_balance[s2[i - s1.size()]];
                ++far_char_balance;
                if (far_char_balance == 0)
                    --count_non_zero;
                else if (far_char_balance == 1)
                    ++count_non_zero;
            }

            if (count_non_zero == 0)
                return true;
        }
        return false;
    }
};
