#pragma once

#include <string>
#include <vector>

class Solution
{
public:
    std::string intToRoman(int num)
    {
        struct roman_digit_t
        {
            char digit;
            int value;
        };
        static const std::vector<roman_digit_t> digits = {
            roman_digit_t{'I', 1},   roman_digit_t{'V', 5},   roman_digit_t{'X', 10},  roman_digit_t{'L', 50},
            roman_digit_t{'C', 100}, roman_digit_t{'D', 500}, roman_digit_t{'M', 1000}};

        std::string res;
        for (size_t i = digits.size(); i && num > 0; --i)
        {
            const size_t digit_index = i - 1;
            const auto &current_digit = digits[digit_index];
            if (const int count_digits = num / current_digit.value)
            {
                num %= current_digit.value;
                res += std::string(count_digits, current_digit.digit);
            }

            if (digit_index)
            {
                const auto &smaller_digit = digits[digit_index % 2 ? digit_index - 1 : digit_index - 2];
                const int delta = num - (current_digit.value - smaller_digit.value);
                if (delta >= 0)
                {
                    num = delta;
                    res += smaller_digit.digit;
                    res += current_digit.digit;
                }
            }
        }
        return res;
    }
};
