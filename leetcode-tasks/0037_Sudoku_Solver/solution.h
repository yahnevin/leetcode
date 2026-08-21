#pragma once

#include <array>
#include <bitset>
#include <cctype>
#include <cstdint>
#include <functional>
#include <stdexcept>
#include <vector>

class Solution
{
public:
    void solveSudoku(std::vector<std::vector<char>> &board)
    {
        using digit_flags_t = std::bitset<10>;

        if (board.size() != 9)
            throw std::runtime_error("invalid height");

        std::array<digit_flags_t, 9> used_row_digits;
        used_row_digits.fill(digit_flags_t());

        std::array<digit_flags_t, 9> used_column_digits;
        used_column_digits.fill(digit_flags_t());

        std::array<digit_flags_t, 9> used_sub_box_digits;
        used_sub_box_digits.fill(digit_flags_t());

        auto get_sub_box = [](size_t row, size_t column) { return (row / 3) * 3 + (column / 3); };

        struct cell_location_t
        {
            size_t row;
            size_t column;
            size_t sub_box;
        };
        std::vector<cell_location_t> free_cells;
        free_cells.reserve(9 * 9);

        for (size_t row = 0; row < board.size(); ++row)
        {
            if (board[row].size() != 9)
                throw std::runtime_error("invalid width");

            for (size_t column = 0; column < 9; ++column)
            {
                const auto cell = board[row][column];
                const size_t sub_box = get_sub_box(row, column);
                if (cell == '.')
                {
                    free_cells.push_back(cell_location_t{row, column, sub_box});
                    continue;
                }

                if (!std::isdigit(cell) || cell == '0')
                    throw std::runtime_error("wrong character");

                const uint8_t digit = cell - '0';

                used_row_digits[row].set(digit);
                used_column_digits[column].set(digit);

                used_sub_box_digits[sub_box].set(digit);
            }
        }

        std::function<bool(size_t)> place_digit;
        place_digit = [&](size_t free_cell_index) {
            if (free_cell_index >= free_cells.size())
                return true;

            const auto &cell = free_cells[free_cell_index];
            for (size_t digit = 1; digit <= 9; ++digit)
            {
                if (used_row_digits[cell.row][digit] || used_column_digits[cell.column][digit] ||
                    used_sub_box_digits[cell.sub_box][digit])
                {
                    continue;
                }

                board[cell.row][cell.column] = digit + '0';

                used_row_digits[cell.row].set(digit);
                used_column_digits[cell.column].set(digit);
                used_sub_box_digits[cell.sub_box].set(digit);

                if (place_digit(free_cell_index + 1))
                    return true;

                used_row_digits[cell.row].reset(digit);
                used_column_digits[cell.column].reset(digit);
                used_sub_box_digits[cell.sub_box].reset(digit);
            }
            return false;
        };
        place_digit(0);
    }
};
