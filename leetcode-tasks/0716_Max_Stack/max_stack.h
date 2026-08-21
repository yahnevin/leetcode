#pragma once

#include <algorithm>
#include <cassert>
#include <list>
#include <map>
#include <stdexcept>
#include <vector>

class MaxStack
{
public:
    /*
     * @param number: An integer
     * @return: nothing
     */
    void push(int number)
    {
        stack_entry_t stack_entry{number, next_id_++};
        stack_.push_back(stack_entry);
        keys_map_[map_key_t{number, stack_entry.id}] = std::prev(stack_.end());
    }

    /*
     * @return: An integer
     */
    int pop()
    {
        assert(stack_.size() == keys_map_.size());
        if (stack_.empty())
            throw std::runtime_error("stack is empty");

        const auto entry = stack_.back();
        stack_.pop_back();

        keys_map_.erase(map_key_t{entry.value, entry.id});
        return entry.value;
    }

    /*
     * @return: An integer
     */
    int top()
    {
        if (stack_.empty())
            throw std::runtime_error("stack is empty");

        return stack_.back().value;
    }

    /*
     * @return: An integer
     */
    int peekMax()
    {
        assert(stack_.size() == keys_map_.size());
        if (stack_.empty())
            throw std::runtime_error("stack is empty");

        auto max_it = std::prev(keys_map_.end());
        return max_it->first.value;
    }

    /*
     * @return: An integer
     */
    int popMax()
    {
        assert(stack_.size() == keys_map_.size());
        if (stack_.empty())
            throw std::runtime_error("stack is empty");

        auto max_it = std::prev(keys_map_.end());
        auto max_value = max_it->first.value;
        stack_.erase(max_it->second);
        keys_map_.erase(max_it);
        return max_value;
    }

private:
    struct stack_entry_t
    {
        int value;
        int id;
    };
    std::list<stack_entry_t> stack_;

    struct map_key_t
    {
        int value;
        int id;

        bool operator<(const map_key_t &rhs) const
        {
            if (value != rhs.value)
                return value < rhs.value;

            return id < rhs.id;
        }
    };

    using map_value_t = std::list<stack_entry_t>::iterator;

    std::map<map_key_t, map_value_t> keys_map_;

    int next_id_ = 0;
};
