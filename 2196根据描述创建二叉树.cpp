#include <vector>
#include <unordered_map>
#include <unordered_set>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
class Solution {
public:
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
        unordered_map<int,TreeNode*>mp;
        unordered_set<TreeNode*>head;
        for(vector<int>des:descriptions){
            int val=des[0];
            int chi=des[1];
            if(mp.find(val)==mp.end()){
                TreeNode*p=new TreeNode(val);
                head.emplace(p);
                mp[val]=p;
            }
            if(mp.find(chi)==mp.end()){
                TreeNode*p=new TreeNode(chi);
                head.emplace(p);
                mp[chi]=p;
            }
            if(des[2]){
                mp[val]->left=mp[chi];
            }
            else{
                mp[val]->right=mp[chi];
            }
            if(head.find(mp[chi])!=head.end())head.erase(mp[chi]);
        }
        return *head.begin();
    }
};