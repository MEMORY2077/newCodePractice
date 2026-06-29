#include <queue>
struct HuffmanNode{
    HuffmanNode* left;
    HuffmanNode* right;
    char data;
    int weight;
};
using namespace std;
int WPL=0;
HuffmanNode* BuildHuffmanTree(vector<HuffmanNode*>H,int n){
    priority_queue<pair<int,HuffmanNode*>,vector<pair<int,HuffmanNode*>>,greater<pair<int,HuffmanNode*>>>pq;
    for(int i=0;i<n;i++){
        pq.push({H[i]->weight,H[i]});
    }
    while(pq.size()>1){
        auto [cost1,p1]=pq.top();
        pq.pop();
        auto [cost2,p2]=pq.top();
        pq.pop();
        int cost3=cost1+cost2;
        WPL+=cost3;
        HuffmanNode*p3=new HuffmanNode();
        p3->weight=cost3;
        p3->left=p1;
        p3->right=p2;
        p3->data='#';
        pq.push({cost3,p3});
    }
    return pq.top().second;
}