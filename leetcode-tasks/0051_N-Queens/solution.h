#pragma once

#include <cstdint>
#include <functional>
#include <string>
#include <vector>

class Solution
{
public:
    std::vector<std::vector<std::string>> solveNQueens(int n)
    {
        std::vector<std::vector<std::string>> res;

        std::vector<size_t> queen_row(n);
        std::vector<uint8_t> used_row(n, 0);
        std::vector<uint8_t> used_diagonal_1(2 * n, 0); // n + row - column
        std::vector<uint8_t> used_diagonal_2(2 * n, 0); // row + column

        std::function<void(int)> place_queen;
        place_queen = [&](size_t column) {
            if (column >= n)
            {
                auto &board = res.emplace_back(n, std::string(n, '.'));
                for (size_t i = 0; i < n; ++i)
                    board[queen_row[i]][i] = 'Q';

                return;
            }

            for (size_t row = 0; row < n; ++row)
            {
                if (used_row[row])
                    continue;

                auto const diagonal_1 = n + row - column;
                if (used_diagonal_1[diagonal_1])
                    continue;

                auto const diagonal_2 = row + column;
                if (used_diagonal_2[diagonal_2])
                    continue;

                queen_row[column] = row;
                used_row[row] = 1;
                used_diagonal_1[diagonal_1] = 1;
                used_diagonal_2[diagonal_2] = 1;

                place_queen(column + 1);

                used_row[row] = 0;
                used_diagonal_1[diagonal_1] = 0;
                used_diagonal_2[diagonal_2] = 0;
            }
        };
        place_queen(0);
        return res;
    }
};
