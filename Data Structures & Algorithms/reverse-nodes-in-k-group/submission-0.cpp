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

#include <iostream>
#include <vector>

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (head == nullptr || k <= 1) {
            return head;
        }

        ListNode dummy(0, head);
        ListNode* groupPrev = &dummy;

        while (true) {
            // Find the kth node from groupPrev
            ListNode* kth = groupPrev;
            for (int i = 0; i < k && kth != nullptr; ++i) {
                kth = kth->next;
            }
            if (kth == nullptr) {
                break; // Fewer than k nodes left
            }

            ListNode* groupNext = kth->next;
            ListNode* groupStart = groupPrev->next;

            // Reverse nodes from groupStart through kth
            ListNode* prev = groupNext;
            ListNode* curr = groupStart;
            while (curr != groupNext) {
                ListNode* nextNode = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nextNode;
            }

            // Connect previous part to new head (kth) and advance groupPrev
            groupPrev->next = kth;
            groupPrev = groupStart;
        }

        return dummy.next;
    }
};