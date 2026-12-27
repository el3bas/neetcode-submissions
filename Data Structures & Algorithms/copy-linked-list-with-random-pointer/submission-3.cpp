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
auto speedup = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    return 0;
}();
class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node* ,Node*> mp;
        Node* curr=head;
        while (curr){
            mp[curr] = new Node(curr->val);
            curr = curr->next;
        }
        curr = head;
        while(curr){
            Node* copy = mp[curr];

    copy->next = curr->next ? mp[curr->next] : nullptr;
    copy->random = curr->random ? mp[curr->random] : nullptr;

    curr = curr->next;
        }
        return mp[head];
    }
    
};
