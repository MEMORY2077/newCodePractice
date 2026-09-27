#include "List.h"
class Solution {
public:
    ListNode*findmid(ListNode*head){
        ListNode*fakehead=new ListNode(-1);
        fakehead->next=head;
        ListNode*p=fakehead;
        ListNode*q=fakehead;
        while(q->next!=nullptr&&q->next->next!=nullptr){
            p=p->next;
            q=q->next->next;
        }
        ListNode*res=p->next;
        p->next=nullptr;
        return res;
    }
    ListNode* sortList(ListNode* head) {
        return MergeSort(head);
    }
    ListNode* MergeSort(ListNode*head){
        if(head==nullptr||head->next==nullptr)return head;
        ListNode*p=head;
        ListNode*q=findmid(p);
        p=MergeSort(p);
        q=MergeSort(q);
        return Merge(p,q);
    }
    ListNode* Merge(ListNode*p,ListNode*q){
        ListNode *fakeHead=new ListNode(-1);
        ListNode *k=fakeHead;
        while(p!=nullptr&&q!=nullptr){
            if(p->val<q->val){
                k->next=p;
                p=p->next;
            }
            else {
                k->next=q;
                q=q->next;
            }
            k=k->next;
        }
        if(p!=nullptr){
            k->next=p;
        }
        if(q!=nullptr){
            k->next=q;
        }
        return fakeHead->next;
    }
};