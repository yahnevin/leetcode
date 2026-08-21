#pragma once

#include "ListNode.h"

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
    ListNode *reverseList(ListNode *head)
    {
        if (!head)
            return nullptr;

        auto prev = head;
        auto node = head->next;
        head->next = nullptr;

        while (node)
        {
            auto next = node->next;
            node->next = prev;

            prev = node;
            node = next;
        }
        return prev;
    }
};
