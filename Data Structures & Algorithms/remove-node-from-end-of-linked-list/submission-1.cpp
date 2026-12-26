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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* counter = head;
        int size = 0;
        while (counter != nullptr){
            counter = counter->next;
            size++;
        }
        if (size - n == 0){
            head = head->next;
            return head;
        }
        counter = head;
        for(int i = 0; i < size-n-1; i++){
            counter = counter->next;
        }
        counter->next = counter->next->next;
        return head;
    }
};
