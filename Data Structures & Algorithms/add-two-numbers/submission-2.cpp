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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* t= new ListNode(0);
        ListNode *c=t;
        int carry=0,j=0;
        while(l1!=nullptr || l2!=nullptr){
           if(l1!=nullptr && l2!=nullptr){
              j=l1->val+l2->val+carry;
              l1=l1->next;
              l2=l2->next;
           }
           else if(l1!=nullptr){
            j=l1->val+carry;
            l1=l1->next;
           }
           else{
            j=l2->val+carry;
            l2=l2->next;
           }
           ListNode *t1=new ListNode(j%10);
           t->next=t1;
           t=t1;
           if(j>9){
            j/=10;
            carry=j;
           }else
            carry=0;

        }
        if(carry!=0){
            ListNode *temp=new ListNode(carry);
            t->next=temp;
        }
        c=c->next;
        return c;
    }
};
