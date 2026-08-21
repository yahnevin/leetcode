#pragma once

#include <cassert>
#include <list>
#include <stdexcept>
#include <unordered_map>

class LRUCache
{
public:
    LRUCache(int capacity) : capacity_(capacity)
    {
        if (capacity < 1)
            throw std::runtime_error("invalid capacity");

        cache_.reserve(capacity);
    }

    int get(int key)
    {
        auto it = cache_.find(key);
        if (it == cache_.end())
            return -1;

        assert(it->second.list_it != history_.end());
        history_.splice(history_.begin(), history_, it->second.list_it);
        return it->second.value;
    }

    void put(int key, int value)
    {
        auto it = cache_.find(key);
        if (it == cache_.end())
        {
            if (cache_.size() >= capacity_)
            {
                assert(!history_.empty());
                auto last_it = std::prev(history_.end());
                cache_.erase(*last_it);
                history_.erase(last_it);
            }

            auto &cache_entry = cache_[key];
            cache_entry.value = value;

            history_.push_front(key);
            cache_entry.list_it = history_.begin();
        }
        else
        {
            auto &cache_entry = it->second;
            cache_entry.value = value;

            assert(cache_entry.list_it != history_.end());
            history_.splice(history_.begin(), history_, cache_entry.list_it);
        }
    }

private:
    struct cache_entry_t
    {
        int value = 0;
        std::list<int>::iterator list_it;
    };

    const int capacity_;
    std::unordered_map<int, cache_entry_t> cache_;

    std::list<int> history_;
};
