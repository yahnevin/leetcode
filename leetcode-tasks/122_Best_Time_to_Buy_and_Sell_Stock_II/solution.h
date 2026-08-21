#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    int maxProfit(std::vector<int> &prices)
    {
        int total_profit = 0;
        for (size_t i = 1; i < prices.size(); ++i)
        {
            const auto price_delta = prices[i] - prices[i - 1];
            total_profit += std::max(price_delta, 0);
        }
        return total_profit;
    }
};
