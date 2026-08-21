#pragma once

#include <string>

class Solution
{
public:
    /**
     * @param s: a string
     * @param t: a string
     * @return: true if they are both one edit distance apart or false
     */
    bool isOneEditDistance(std::string &s, std::string &t)
    {
        if (s.size() > t.size())
            return isOneEditDistance(t, s);

        if (s.size() == t.size())
        {
            for (size_t i = 0; i < s.size(); ++i)
                if (s[i] != t[i])
                    return s.substr(i + 1) == t.substr(i + 1);

            return false;
        }
        else if (s.size() + 1 == t.size())
        {
            for (size_t i = 0; i < s.size(); ++i)
                if (s[i] != t[i])
                    return s.substr(i) == t.substr(i + 1);

            return true;
        }
        return false;
    }
};
