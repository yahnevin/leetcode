#pragma once

#include <string>
#include <vector>

class Solution
{
public:
    std::vector<std::string> fizzBuzz(int n)
    {
        std::vector<std::string> answer(n);
        for (int i = 0; i < n; ++i)
        {
            const int v = i + 1;

            auto &s = answer[i];
            if (v % 3 == 0)
                s += "Fizz";

            if (v % 5 == 0)
                s += "Buzz";

            if (s.empty())
                s = std::to_string(v);
        }
        return answer;
    }
};
