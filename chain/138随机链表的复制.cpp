#include <unordered_map>
using namespace std;
class Node {
public:
    int val;
    Node* next;
    Node* random;
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*,Node*>mp;
        for(Node*p=head;p!=nullptr;p=p->next){
            mp[p]=new Node(p->val);
        }
        Node*ans=new Node(-1);
        Node*q=ans;
        for(Node*p=head;p!=nullptr;p=p->next){
            q->next=mp[p];
            q=q->next;
            q->next=mp[p->next];
            q->random=mp[p->random];
            q=q->next;
        }
        return ans->next;
    }
};