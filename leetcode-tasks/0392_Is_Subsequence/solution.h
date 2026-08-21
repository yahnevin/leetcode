#pragma once

#include <string>

class Solution
{
public:
    bool isSubsequence(std::string &s, std::string &t)
    {
        if (s.empty())
            return true;

        size_t matched_length = 0;
        for (size_t i = 0; i < t.size(); ++i)
            if (t[i] == s[matched_length])
            {
                ++matched_length;
                if (matched_length >= s.size())
                    return true;
            }

        return false;
    }
};
