#include <iostream>
#include <queue>
#include <vector>

class Solution {
public:
    ListNode* mergeKLists(std::vector<ListNode*>& lists) {
        struct Compare {
            bool operator()(const ListNode* a, const ListNode* b) const {
                return a->val > b->val; // Min-heap: smaller val has higher priority
            }
        };

        std::priority_queue<ListNode*, std::vector<ListNode*>, Compare> min_heap;

        for (ListNode* head : lists) {
            if (head != nullptr) {
                min_heap.push(head);
            }
        }

        ListNode dummy(0);
        ListNode* tail = &dummy;

        while (!min_heap.empty()) {
            ListNode* smallest = min_heap.top();
            min_heap.pop();

            tail->next = smallest;
            tail = tail->next;

            if (smallest->next != nullptr) {
                min_heap.push(smallest->next);
            }
        }

        return dummy.next;
    }
};