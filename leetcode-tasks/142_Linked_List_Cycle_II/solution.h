#pragma once

#include "ListNode.h"

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution
{
public:
    ListNode *detectCycle(ListNode *head)
    {
        auto intersection = getInersection(head);
        if (!intersection)
            return nullptr;

        auto start = head;
        auto slow = intersection;
        while (start != slow)
        {
            start = start->next;
            slow = slow->next;
        }
        return start;
    }

private:
    ListNode *getInersection(ListNode *head)
    {
        auto slow = head;
        auto fast = head;
        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast)
                return slow;
        }
        return nullptr;
    }
};
