#pragma once

#include <memory>
#include <vector>

template<class ListNode>
std::vector<int> list_to_vector(ListNode *node)
{
    std::vector<int> content;
    while (node)
    {
        content.push_back(node->val);
        node = node->next;
    }
    return content;
}

template<class ListNode>
auto make_list(const std::vector<int> &values)
{
    std::vector<std::shared_ptr<ListNode>> nodes(values.size());
    for (size_t i = 0; i < values.size(); ++i)
    {
        nodes[i] = std::make_shared<ListNode>(values[i]);
        if (i)
            nodes[i - 1]->next = nodes[i].get();
    }
    return nodes;
}

