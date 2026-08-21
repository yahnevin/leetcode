#pragma once

#include <random>
#include <vector>

class Solution
{
public:
    Solution(std::vector<int> &nums) : random_generator_(2023), nums_(nums)
    {
    }

    std::vector<int> reset()
    {
        return nums_;
    }

    std::vector<int> shuffle()
    {
        auto s = nums_;
        for (size_t i = nums_.size(); i; --i)
        {
            size_t last_index = i - 1;
            size_t index = uniform_distribution_(random_generator_) % i;
            std::swap(s[index], s[last_index]);
        }
        return s;
    }

private:
    std::mt19937 random_generator_;
    std::uniform_int_distribution<> uniform_distribution_;
    std::vector<int> nums_;
};
