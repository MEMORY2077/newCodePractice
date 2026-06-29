#include "binarytree.h"
#include <vector>
#include <queue>
using namespace std;
class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        if(root==nullptr)return {};
        queue<TreeNode*>q;
        q.push(root);
        vector<double>ans;
        while(!q.empty()){
            double res=0;
            int n=q.size();
            for(int i=0;i<n;i++){
                TreeNode* x=q.front();
                q.pop();
                res+=x->val;
                if(x->left)q.push(x->left);
                if(x->right)q.push(x->right);
            }
            ans.push_back(res/n);
        }
        return ans;
    }
};