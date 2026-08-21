#pragma once

// The API isBadVersion is defined for you.
bool isBadVersion(int version);

class Solution
{
public:
    int firstBadVersion(int n)
    {
        long long left = 1;
        long long right = n;
        while (left < right)
        {
            const long long middle = (left + right) / 2;
            if (isBadVersion(static_cast<int>(middle)))
                right = middle;
            else
                left = middle + 1;
        }
        return static_cast<int>(left);
    }
};
