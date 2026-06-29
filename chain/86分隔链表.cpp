#include "List.h"
using namespace std;
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode*less=new ListNode(-1);
        ListNode*great=new ListNode(-1);
        ListNode*p=less;
        ListNode*q=great;
        ListNode*k=head;
        while(k!=nullptr){
            if(k->val<x){
                p->next=k;
                k=k->next;
                p=p->next;
                p->next=nullptr;
            }
            else{
                q->next=k;
                k=k->next;
                q=q->next;
                q->next=nullptr;
            }
        }
        p->next=great->next;
        return less->next;
    }
};