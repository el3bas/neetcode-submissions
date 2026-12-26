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

ListNode* Findmiddle(ListNode* head){
    ListNode* fast = head;
    while (fast != nullptr && fast->next != nullptr){
        fast = fast->next->next;
        head = head->next;
    }
    return head;
}

class Solution {
public:
    void reorderList(ListNode* head) {
        ListNode* middle = Findmiddle(head);
        ListNode* second = middle->next;
        middle->next = nullptr;
        ListNode* temp;
        ListNode* prev = nullptr;
        while (second != nullptr){
            temp = second->next;
            second->next = prev;
            prev = second;
            second = temp;
        }
        ListNode* first = head;
        second = prev;
        ListNode* temp1;
        ListNode* temp2;
        while (second != nullptr){
            temp1 = first->next;
        first->next = second;

        temp2 = second->next;
        second->next = temp1;

        first = temp1;
        second = temp2;
        }
    }
};
