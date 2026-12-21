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
        ListNode *t=head,*h=head;
        while(h!=nullptr && h->next!=nullptr){
            t=t->next;
            h=h->next->next;
            if(h==t) return true;
        }
        return false;
    }
};
