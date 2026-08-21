#pragma once

#include <cassert>
#include <string>
#include <vector>

class Solution
{
public:
    bool isValid(std::string &s)
    {
        std::vector<char> stack;
        for (const auto c : s)
        {
            if (is_open(c))
                stack.push_back(c);
            else
            {
                if (stack.empty() || stack.back() != get_open_bracket(c))
                    return false;

                stack.pop_back();
            }
        }

        return stack.empty();
    }

private:
    static bool is_open(char c)
    {
        return c == '(' || c == '{' || c == '[';
    }

    static char get_open_bracket(char c)
    {
        switch (c)
        {
        case ')':
            return '(';
        case '}':
            return '{';
        case ']':
            return '[';
        }
        assert(false);
        return 0;
    }
};
