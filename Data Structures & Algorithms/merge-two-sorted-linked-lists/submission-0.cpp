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
        ListNode* t = new ListNode();
        ListNode* c = t;
        ListNode* t1 = list1;
        ListNode* t2 = list2;
        while(t1!=nullptr && t2!=nullptr){
            if(t1->val < t2->val){
                t->next=t1;
                t=t->next;
                t1=t1->next;
            }else if(t1->val > t2->val){
                t->next=t2;
                t=t->next;
                t2=t2->next;
            }else{
                t->next=t1;
                t=t->next;
                t1=t1->next;
                t->next=t2;
                t=t->next;
                t2=t2->next;
                
            }
        }
        while(t1!=nullptr){
            t->next=t1;
            t=t->next;
            t1=t1->next;
        }
        while(t2!=nullptr){
            t->next=t2;
            t=t->next;
            t2=t2->next;
        }
        c=c->next;
        return c;
    }
};
