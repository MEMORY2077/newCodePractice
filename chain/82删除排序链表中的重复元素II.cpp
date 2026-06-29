#include "List.h"
using namespace std;
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode*fakehead=new ListNode(-1);
        fakehead->next=head;
        int now=fakehead->val;
        ListNode*p=fakehead;
        while(p->next&&p->next->next){
            if(p->next->val==p->next->next->val){
                ListNode*q=p->next->next;
                while(q!=nullptr&&q->val==p->next->val){
                    q=q->next;
                }
                p->next=q;
            }
            else p=p->next;
        }
        return fakehead->next;
    }
};