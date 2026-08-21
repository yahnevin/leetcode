#pragma once

#include <array>
#include <bitset>
#include <cctype>
#include <cstdint>
#include <vector>

class Solution
{
public:
    bool isValidSudoku(std::vector<std::vector<char>> &board)
    {
        using digit_flags_t = std::bitset<10>;

        if (board.size() != 9)
            return false;

        std::array<digit_flags_t, 9> used_column_digits;
        used_column_digits.fill(digit_flags_t());

        std::array<digit_flags_t, 9> used_sub_box_digits;
        used_sub_box_digits.fill(digit_flags_t());

        for (size_t row_index = 0; row_index < board.size(); ++row_index)
        {
            const auto &row = board[row_index];
            if (row.size() != 9)
                return false;

            digit_flags_t used_row_digits;
            for (size_t column_index = 0; column_index < row.size(); ++column_index)
            {
                const auto cell = row[column_index];
                if (cell == '.')
                    continue;

                if (!std::isdigit(cell) || cell == '0')
                    return false;

                const uint8_t digit = cell - '0';
                if (used_row_digits[digit])
                    return false;

                used_row_digits.set(digit);

                if (used_column_digits[column_index][digit])
                    return false;

                used_column_digits[column_index].set(digit);

                size_t sub_box_index = (row_index / 3) * 3 + (column_index / 3);
                if (used_sub_box_digits[sub_box_index][digit])
                    return false;

                used_sub_box_digits[sub_box_index].set(digit);
            }
        }
        return true;
    }
};
