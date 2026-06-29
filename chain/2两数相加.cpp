#include "List.h"
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode*ans=new ListNode(-1);
        ListNode*r=ans;
        ListNode*p=l1;
        ListNode*q=l2;
        int plus=0;
        while(p!=nullptr&&q!=nullptr){
            int ans=p->val+q->val+plus;
            r->next=new ListNode(ans%10);
            r=r->next;
            plus=0;
            if(ans>=10){
                plus=1;
            }
            p=p->next;
            q=q->next;
        }
        while(p!=nullptr){
            int ans=p->val+plus;
            r->next=new ListNode(ans%10);
            r=r->next;
            plus=0;
            if(ans>=10){
                plus=1;
            }
            p=p->next;
        }
        while(q!=nullptr){
            int ans=q->val+plus;
            r->next=new ListNode(ans%10);
            r=r->next;
            plus=0;
            if(ans>=10){
                plus=1;
            }
            q=q->next;
        }
        if(plus){
            r->next=new ListNode(1);
        }
        return ans->next;
    }
};