#include <vector>
#include "List.h"
using namespace std;
class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* fakehead=new ListNode(-1);
        fakehead->next=head;
        ListNode*start=fakehead;
        for(int i=1;i<left;i++){
            start=start->next;
        }
        ListNode*p=start->next;
        for(int i=0;i<(right-left);i++){
            ListNode*q=p->next;
            p->next=q->next;
            q->next=start->next;
            start->next=q;
            //p=q->next;
        }
        return head;
    }
};