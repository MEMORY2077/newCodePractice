#include "List.h"
using namespace std;
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        ListNode*fakehead=new ListNode(-1);
        fakehead->next=head;
        ListNode*p=fakehead;
        ListNode*q=fakehead;
        while(q!=nullptr&&q->next!=nullptr&&q->next->next!=nullptr){
            q=q->next->next;
            p=p->next;
        }
        p->next=p->next->next;
        return fakehead->next;
    }
};