#include "binarytree.h"
using namespace std;
class Solution {
public:
    int countNodes(TreeNode* root) {
        preorder(root);
        return ans;
    }
    void preorder(TreeNode*root){
        if(root==nullptr)return ;
        ans++;
        preorder(root->left);
        preorder(root->right);
    }
    int ans=0;
};