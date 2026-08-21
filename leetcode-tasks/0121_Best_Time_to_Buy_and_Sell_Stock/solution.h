#pragma once

#include <algorithm>
#include <limits>
#include <vector>

class Solution
{
public:
    int maxProfit(std::vector<int> &prices)
    {
        if (prices.size() < 2)
            return 0;

        int max_profit = 0;
        int min_price = std::numeric_limits<int>::max();
        for (auto price : prices)
        {
            if (price < min_price)
                min_price = price;
            else
            {
                auto profit = price - min_price;
                max_profit = std::max(max_profit, profit);
            }
        }
        return max_profit;
    }
};
