#include "List.h"
#include <vector>
using namespace std;
class Solution {
public:
    int pairSum(ListNode* head) {
        ListNode*fakehead=new ListNode(-1);
        fakehead->next=head;
        ListNode*p,*q;
        p=q=fakehead;
        while(q!=nullptr&&q->next!=nullptr){
            q=q->next->next;
            p=p->next;
        }
        ListNode*ff=new ListNode(-1);
        ff->next=p->next;
        p->next=nullptr;
        p=ff;
        q=p->next;
        while(q!=nullptr&&q->next!=nullptr){
            ListNode*temp=q->next;
            q->next=temp->next;
            temp->next=p->next;
            p->next=temp;
        }
        p=fakehead->next;
        q=ff->next;
        int ans=0;
        while(p!=nullptr){
            ans=max(p->val+q->val,ans);
            p=p->next;
            q=q->next;
        }
        return ans;
    }
};