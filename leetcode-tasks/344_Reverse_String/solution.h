#pragma once

#include <vector>

class Solution
{
public:
    void reverseString(std::vector<char> &s)
    {
        const size_t middle = s.size() / 2;
        for (size_t i = 0; i < middle; ++i)
            std::swap(s[i], s[s.size() - 1 - i]);
    }
};
