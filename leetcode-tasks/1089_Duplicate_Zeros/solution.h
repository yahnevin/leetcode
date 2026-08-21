#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    void duplicateZeros(std::vector<int> &arr)
    {
        auto count_zeros = std::count(arr.cbegin(), arr.cend(), 0);
        if (!count_zeros)
            return;

        auto destination_index = arr.size() + count_zeros - 1;
        for (size_t n = arr.size(); n; --n)
        {
            size_t index = n - 1;
            if (destination_index == index)
                break;

            if (arr[index])
            {
                if (destination_index < arr.size())
                    arr[destination_index] = arr[index];

                --destination_index;
            }
            else
            {
                if (destination_index < arr.size())
                    arr[destination_index] = 0;

                if (destination_index - 1 < arr.size())
                    arr[destination_index - 1] = 0;

                destination_index -= 2;
            }
        }
    }
};
