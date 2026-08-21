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
    // list is modified during check
    bool isPalindrome(ListNode *head)
    {
        if (!head)
            return true;

        auto right_part_start = getRightPartStart(head);
        auto reversed_right_part = reverseList(right_part_start);

        auto a = head;
        auto b = reversed_right_part;
        while (true)
        {
            if (a->val != b->val)
                return false;

            if (b == right_part_start)
                break;

            a = a->next;
            b = b->next;
        }
        return true;
    }

    ListNode *getRightPartStart(ListNode *head)
    {
        auto slow = head;
        auto fast = head;
        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }

        if (fast && slow->next)
            slow = slow->next;

        return slow;
    }

private:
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
