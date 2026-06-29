#include "binarytree.h"
#include <algorithm>
using namespace std;
class Solution {
public:
    int maxPathSum(TreeNode* root) {
        lastorder(root);
        return ans;
    }
    int lastorder(TreeNode*root){
        if(root==nullptr)return 0;
        int l=lastorder(root->left);
        int r=lastorder(root->right);
        ans=max({ans,l+root->val,r+root->val,l+r+root->val,root->val});
        // if(l!=0)ans=max(l,ans);
        // if(r!=0)ans=max(r,ans);
        return max({0,l,r})+root->val;
    }
    int ans=INT_MIN;
};