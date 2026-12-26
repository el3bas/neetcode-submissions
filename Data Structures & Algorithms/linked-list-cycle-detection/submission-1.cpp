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

class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode* tail = head;
        while (tail != nullptr && tail->next != nullptr){
            tail = tail->next->next;
            head = head->next;
            if (tail == head){
                return true;
            }
        }
        return false;
    }
};
