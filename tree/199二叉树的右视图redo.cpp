#include "binarytree.h"
#include <vector>
#include <queue>
using namespace std;
class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        vector<int>ans;
        while(!q.empty()){
            int n=q.size();
            for(int i=0;i<n;i++){
                TreeNode* x=q.front();
                q.pop();
                if(i==n-1)ans.push_back(x->val);
                if(x->left!=nullptr)q.push(x->left);
                if(x->right!=nullptr)q.push(x->right);
            }
        }
        return ans;
    }
};