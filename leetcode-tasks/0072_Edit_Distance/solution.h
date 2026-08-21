#pragma once

#include <algorithm>
#include <string>
#include <vector>

class Solution
{
public:
    int minDistance(std::string word1, std::string word2)
    {
        if (word1.empty() || word2.empty())
            return std::max(word1.size(), word2.size());

        std::vector<std::vector<int>> min_distance(word1.size(), std::vector<int>(word2.size(), 0));
        auto get_min_distance = [&](int i, int k) {
            return i >= 0 && k >= 0 ? min_distance[i][k] : std::max(std::max(i + 1, k + 1), 0);
        };

        for (int i = 0; i < word1.size(); ++i)
            for (int k = 0; k < word2.size(); ++k)
            {
                min_distance[i][k] = std::min(get_min_distance(i - 1, k - 1) + (word1[i] == word2[k] ? 0 : 1),
                                              std::min(get_min_distance(i - 1, k) + 1, get_min_distance(i, k - 1) + 1));
            }

        return min_distance.back().back();
    }
};
