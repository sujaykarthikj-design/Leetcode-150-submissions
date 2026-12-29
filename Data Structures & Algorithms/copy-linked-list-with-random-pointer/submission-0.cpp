/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head) {
            return nullptr;
        }

        // 1. Interleave cloned nodes right after each original node
        Node* curr = head;
        while (curr) {
            Node* copy = new Node(curr->val);
            copy->next = curr->next;
            curr->next = copy;
            curr = copy->next;
        }

        // 2. Assign random pointers to cloned nodes
        curr = head;
        while (curr) {
            if (curr->random) {
                curr->next->random = curr->random->next;
            }
            curr = curr->next->next;
        }

        // 3. Separate the cloned list and restore the original list
        Node dummy(0);
        Node* copyCurr = &dummy;
        curr = head;

        while (curr) {
            Node* copy = curr->next;
            Node* nextOrig = copy->next;

            copyCurr->next = copy;
            copyCurr = copy;

            curr->next = nextOrig;
            curr = nextOrig;
        }

        return dummy.next;
    }
};