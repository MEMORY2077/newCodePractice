#include <List.h>
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode*p=head;
        ListNode*q=head;
        while(q!=nullptr&&q->next!=nullptr){
            q=q->next->next;
            p=p->next;
            if(p==q&&q!=nullptr)return true;
        }
        return false;
    }
};