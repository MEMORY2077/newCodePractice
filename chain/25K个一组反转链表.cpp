#include "List.h"
using namespace std;
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode*p=head;
        int cnt=0;
        while(p!=nullptr){
            cnt++;
            p=p->next;
        }
        ListNode*fakehead=new ListNode(-1);
        fakehead->next=head;
        ListNode *start=fakehead;
        int n=cnt/k;
        for(int i=0;i<n;i++){
            p=start->next;
            for(int j=0;j<k-1;j++){
                ListNode*q=p->next;
                p->next=q->next;
                q->next=start->next;
                start->next=q;
            }
            start=p;
        }
        return fakehead->next;
    }
};