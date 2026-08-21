#pragma once

#include <algorithm>
#include <string>
#include <vector>

class Solution
{
public:
    int longestCommonSubsequence(std::string text1, std::string text2)
    {
        if (text1.empty() || text2.empty())
            return 0;

        std::vector<std::vector<int>> max_subsequence(text1.size(), std::vector<int>(text2.size(), 0));
        auto get_max_subsequence = [&](int i, int k) { return i >= 0 && k >= 0 ? max_subsequence[i][k] : 0; };

        for (int i = 0; i < text1.size(); ++i)
            for (int k = 0; k < text2.size(); ++k)
            {
                max_subsequence[i][k] =
                    std::max(get_max_subsequence(i - 1, k - 1) + (text1[i] == text2[k] ? 1 : 0),
                             std::max(get_max_subsequence(i - 1, k), get_max_subsequence(i, k - 1)));
            }

        return max_subsequence.back().back();
    }
};
