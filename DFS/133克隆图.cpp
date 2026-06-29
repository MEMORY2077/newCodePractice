#include <vector>
#include <unordered_map>
using namespace std;
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
class Solution {
public:
    unordered_map<Node*,Node*>mp;
    Node* cloneGraph(Node* node) {
        return dfs(node);
    }
    Node*dfs(Node* source){
        if(source==nullptr)return nullptr;
        if(mp.count(source))return mp[source];
        int n=source->neighbors.size();
        int val=source->val;
        Node*root=new Node(val,vector<Node*>(n));
        mp[source]=root;
        for(int i=0;i<n;i++){
            root->neighbors[i]=dfs(source->neighbors[i]);
        }
        return root;
    }
};