#pragma once

#include <algorithm>
#include <vector>

class Solution
{
public:
    void merge(std::vector<int> &nums1, int m, std::vector<int> &nums2, int n)
    {
        int a = m - 1;
        int b = n - 1;
        for (int i = n + m - 1; i >= 0 && b >= 0; --i)
            nums1[i] = (a >= 0 && nums1[a] >= nums2[b]) ? nums1[a--] : nums2[b--];
    }
};
