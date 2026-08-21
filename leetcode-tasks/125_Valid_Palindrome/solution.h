#pragma once

#include <cctype>
#include <string>

class Solution
{
public:
    bool isPalindrome(std::string s)
    {
        if (s.empty())
            return true;

        int left = 0;
        int right = static_cast<int>(s.size()) - 1;
        while (true)
        {
            while (left < s.size() && !std::isalpha(s[left]) && !std::isdigit(s[left]))
                ++left;

            while (right >= 0 && !std::isalpha(s[right]) && !std::isdigit(s[right]))
                --right;

            if (left >= s.size() || right < 0)
                return true;

            const auto left_lower = std::tolower(s[left]);
            const auto right_lower = std::tolower(s[right]);
            if (left_lower != right_lower)
                return false;

            ++left;
            --right;
        }
        return true;
    }
};
