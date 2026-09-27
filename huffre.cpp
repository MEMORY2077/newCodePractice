#include <queue>
using namespace std;
struct HuffmanNode{
    char data;
    HuffmanNode*left;
    HuffmanNode*right;
    int weight;
};
HuffmanNode* BuildHuffmanTree(vector<HuffmanNode*>H,int n){
    priority_queue<pair<int,HuffmanNode*>,vector<pair<int,HuffmanNode*>,greater<>>>pq;
    for(int i=0;i<n;i++){
        pq.push({H[i]->weight,H[i]});
    }
    while(pq.size()>1){
        auto[cost1,p1]=pq.top();
        pq.pop();
        auto[cost2,p2]=pq.top();
        pq.pop();
        HuffmanNode* p3=new HuffmanNode();
        p3->weight=cost1+cost2;
        p3->left=p1;
        p3->right=p2;
        p3->data='#';
        pq.push({p3->weight,p3});
    }
    return pq.top().second();
}
vector<int>parent;
int Find(int x){
    if (parent[x]<=0)return x;
    parent[x]=Find(parent[x]);
    return parent[x];
}