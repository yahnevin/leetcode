#pragma once

#include <algorithm>
#include <vector>

class MinStack
{
public:
    MinStack()
    {
    }

    void push(int val)
    {
        stack_.push_back(entry_t{val, !stack_.empty() ? std::min(stack_.back().min_val, val) : val});
    }

    void pop()
    {
        stack_.pop_back();
    }

    int top()
    {
        return stack_.back().val;
    }

    int getMin()
    {
        return stack_.back().min_val;
    }

private:
    struct entry_t
    {
        int val = 0;
        int min_val = 0;
    };
    std::vector<entry_t> stack_;
};
