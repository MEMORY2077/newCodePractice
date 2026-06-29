#include "List.h"
#include <vector>
using namespace std;
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode*fakehead=new ListNode(-1);
        ListNode*p=head;
        int n=0;
        while(p!=nullptr){
            n++;
            p=p->next;
        }
        k%=n;
        p=fakehead;
        ListNode *q=fakehead;
        for(int i=0;i<k;i++){
            q=q->next;
        }
        while(q!=nullptr&&q->next!=nullptr){
            p=p->next;
            q=q->next;
        }
        q->next=head;
        p->next=nullptr;
        return q;
    }
};