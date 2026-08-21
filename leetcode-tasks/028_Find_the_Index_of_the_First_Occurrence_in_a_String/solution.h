#pragma once

#include <limits>
#include <string>
#include <vector>

namespace
{
    template<class String, class Visitor>
    void iterate_prefix_function(const String &s, const Visitor &visitor)
    {
        const auto size = s.size();
        if (!size)
            return;

        // Length of the longest prefix equal to suffix of string.
        // Length of prefix is less then length of string
        std::vector<int> p(size);
        p[0] = 0;
        if (!visitor(0, 0))
            return;

        for (size_t i = 1; i < size; ++i)
        {
            int k = p[i - 1];
            while (k > 0 && s[i] != s[k])
                k = p[k - 1];

            if (s[i] == s[k])
                ++k;

            p[i] = k;
            if (!visitor(i, k))
                return;
        }
    }
}

class Solution
{
public:
    int strStr(std::string haystack, std::string needle)
    {
        struct joined_strings_t
        {
            joined_strings_t(const std::string &pattern, const std::string &text) : pattern_(pattern), text_(text)
            {
            }

            size_t size() const
            {
                return pattern_.size() + 1 + text_.size();
            }

            int operator[](size_t index) const
            {
                if (index < pattern_.size())
                    return pattern_[index];
                else if (index == pattern_.size())
                    return std::numeric_limits<int>::max();
                else
                    return text_[index - pattern_.size() - 1];
            }

        private:
            const std::string &pattern_;
            const std::string &text_;
        };
        const joined_strings_t joined_strings(needle, haystack);

        int first_index = -1;
        iterate_prefix_function(joined_strings, [&](size_t index, int prefix_function) {
            if (prefix_function == needle.size())
            {
                first_index = static_cast<int>(index) - 2 * needle.size();
                return false;
            }
            return true;
        });
        return first_index;
    }
};
