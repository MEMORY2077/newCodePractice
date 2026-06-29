#include <vector>
#include <deque>
#include "binarytree.h"
using namespace std;
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root==nullptr)return {};
        deque<TreeNode*>q;
        q.push_back(root);
        bool f=true;
        vector<vector<int>>ans;
        while(!q.empty()){
            int n=q.size();
            vector<int>res;
            for(int i=0;i<n;i++){
                TreeNode*x;
                if(f){
                    x=q.front();
                    q.pop_front();
                    if(x->left)q.push_back(x->left);
                    if(x->right)q.push_back(x->right);
                }
                else {
                    x=q.back();
                    q.pop_back();
                    if(x->right)q.push_front(x->right);
                    if(x->left)q.push_front(x->left);
                }
                res.push_back(x->val);
            }
            ans.push_back(res);
            if(f)f=false;
            else f=true;
        }
        return ans;
    }
};