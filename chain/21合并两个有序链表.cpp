#include "List.h"
using namespace std;
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode*head=new ListNode(-1);
        ListNode*p=list1;
        ListNode*q=list2;
        ListNode*l=head;
        while(p!=nullptr&&q!=nullptr){
            if(p->val<q->val){
                l->next=p;
                p=p->next;
            }
            else {
                l->next=q;
                q=q->next;
            }
            l=l->next;
        }
        if(p!=nullptr)l->next=p;
        if(q!=nullptr)l->next=q;
        return head->next;
    }
};