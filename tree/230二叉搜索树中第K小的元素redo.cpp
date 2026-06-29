#include "binarytree.h"
using namespace std;
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        n=k;
        return inorder(root);
    }
    int inorder(TreeNode*root){
        if(root==nullptr)return -1;
        int left=inorder(root->left);
        if(left!=-1)return left;
        if(now==n)return root->val;
        now++;
        int right=inorder(root->right);
        return right;
    }
    int now=1;
    int n;
};