#pragma once

#include "ListNode.h"

#include <cassert>

namespace
{
    int get_list_length(ListNode *head)
    {
        int length = 0;
        for (auto node = head; node; node = node->next)
            ++length;

        return length;
    }
}

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution
{
public:
    ListNode *removeNthFromEnd(ListNode *head, int n)
    {
        const int length = get_list_length(head);
        const int index_to_remove = length - n;
        if (index_to_remove < 0)
            return nullptr;

        if (index_to_remove == 0)
            return head->next;

        auto prev_node = head;
        for (int i = 0; i + 1 < index_to_remove; ++i)
            prev_node = prev_node->next;

        assert(prev_node->next);
        prev_node->next = prev_node->next->next;
        return head;
    }
};
