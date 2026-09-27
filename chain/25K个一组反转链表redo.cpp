#include "List.h"
using namespace std;
class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* fakehead=new ListNode(-1);
        fakehead->next=head;
        int cnt=0;
        for(ListNode*p=head;p!=nullptr;p=p->next){
            cnt++;
        }
        int n=cnt/k;//n组
        ListNode*start=fakehead;
        for(int i=0;i<n;i++){
            ListNode *p=start->next;
            ListNode *q=p->next;
            for(int j=0;j<k-1;j++){
                q=p->next;
                p->next=q->next;
                q->next=start->next;
                start->next=q;
            }
            start=p;
        }
        return fakehead->next;
    }
};