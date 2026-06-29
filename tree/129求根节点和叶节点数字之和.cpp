#include "binarytree.h"
using namespace std;
class Solution {
public:
    int sumNumbers(TreeNode* root) {
        getnum(root,0);
        return ans;
    }
    void getnum(TreeNode* root,int now){
        if(root==nullptr)return;
        now*=10;
        now+=root->val;
        if(root->left==nullptr&&root->right==nullptr){
            ans+=now;
        }
        getnum(root->left,now);
        getnum(root->right,now);
        return ;
    }
    int ans=0;
};