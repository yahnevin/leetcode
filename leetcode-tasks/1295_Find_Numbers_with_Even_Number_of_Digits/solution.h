#pragma once

#include <algorithm>
#include <cmath>
#include <vector>

class Solution
{
public:
    int findNumbers(std::vector<int> &nums)
    {
        return std::count_if(nums.cbegin(), nums.cend(), [](int num) {
            num = std::abs(num);

            bool is_event_count_digits = false;
            while (num > 9)
            {
                num /= 10;
                is_event_count_digits = !is_event_count_digits;
            }
            return is_event_count_digits;
        });
    }
};
