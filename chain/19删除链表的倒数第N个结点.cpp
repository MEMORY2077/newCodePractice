#include "List.h"
using namespace std;
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode*fakehead=new ListNode(-1);
        fakehead->next=head;
        ListNode*p=fakehead;
        ListNode*q=fakehead;
        for(int i=0;i<n;i++){
            q=q->next;
        }
        while(q!=nullptr&&q->next!=nullptr){
            q=q->next;
            p=p->next;
        }
        p->next=p->next->next;
        return fakehead->next;
    }
};