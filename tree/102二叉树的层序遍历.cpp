#include <vector>
#include <queue>
#include "binarytree.h"
using namespace std;
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*>q;
        if(root==nullptr)return {{}};
        vector<vector<int>>ans;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            vector<int>res;
            for(int i=0;i<n;i++){
                TreeNode*x=q.front();
                q.pop();
                if(x->left)q.push(x->left);
                if(x->right)q.push(x->right);
                res.push_back(x->val);
            }
            ans.push_back(res);
        }
        return ans;
    }
};