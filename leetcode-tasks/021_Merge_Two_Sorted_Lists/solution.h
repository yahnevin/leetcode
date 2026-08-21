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
    ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
    {
        ListNode *merged_head = nullptr;
        ListNode *prev_merged_node = nullptr;
        while (list1 || list2)
        {
            auto add_from_list = [&](ListNode *&list) {
                if (prev_merged_node)
                    prev_merged_node->next = list;
                else
                    merged_head = list;

                prev_merged_node = list;
                list = list->next;
            };

            if (list1 && (!list2 || list1->val < list2->val))
                add_from_list(list1);
            else
                add_from_list(list2);
        }
        return merged_head;
    }
};
