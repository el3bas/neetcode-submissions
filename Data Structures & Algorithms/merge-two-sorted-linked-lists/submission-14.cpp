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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
       ListNode* head = nullptr;
       ListNode* tail = nullptr;
        while (list1 != nullptr||list2 != nullptr){
            if (list1 == nullptr){
                if (head == nullptr){
                    head = list2;
                }
                else{tail->next = list2;}
                
                break;
            }
            if (list2 == nullptr){
                if (head == nullptr){
                    head = list1;
                }
                else{
                    tail->next = list1;
                }
                break;
            }
            ListNode* select;
            if(list1->val > list2->val){
                select = list2;
                list2 = list2->next;
            }
            else{
                select = list1;
                list1 = list1->next;
            }
            if (head == nullptr){
                head = select;
                tail = select;
            }
            else {
                tail->next = select;
            tail = tail->next;
            }
        }
        return head;
    }
};
