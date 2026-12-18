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
      // - Time: (O(n)) average, Space: (O(n))
      /*  unordered_set<ListNode*>s;
        ListNode* t=head;
        while(t!=nullptr){
            if(s.count(t)){
                return true;
            }
            s.insert(t);
            t=t->next;
        } return false;*/
    
 // flyod's cycle detection algorithm(tortoise and hare algorithm)
   
   ListNode*t=head, *h=head;
   while(h!=nullptr && h->next!=nullptr){
     t=t->next;
     h=h->next->next;
     if(t==h) return true;
   }
  return false;
    }
};
