#include <vector>
#include <iostream>
#include <queue>
using namespace std;
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
class Solution {
public:
    Node* connect(Node* root) {
        queue<Node*>q;
        if(root==nullptr)return root;
        q.push(root);
        while(!q.empty()){
            int cnt=q.size();
            Node*pre=nullptr;
            for(int i=0;i<cnt;i++){
                Node*now=q.front();
                q.pop();
                if(pre)pre->next=now;
                if(now->left!=nullptr)q.push(now->left);
                if(now->right!=nullptr)q.push(now->right);
                pre=now;
            }
        }
        return root;
    }
};