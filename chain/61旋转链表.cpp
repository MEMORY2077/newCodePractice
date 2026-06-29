#include <vector>
using namespace std;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode *p=head;
        ListNode*q=head;
        ListNode*l=head;
        int n=0;
        while(l!=nullptr){
            n++;
            l=l->next;
        }
        k%=n;
        for(int _=0;_<k;_++){
            q=q->next;
        }   
        while(q->next!=nullptr){
            p=p->next;
            q=q->next;
        }
        q->next=head;
        head=p->next;
        p->next=nullptr;
        return head;
    }
};