#include "binarytree.h"
using namespace std;
//3 2 4 1 4 2 3
class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if(root==nullptr)return true;
        return isTrue(root->left,root->right);
    }
private:
    bool isTrue(TreeNode*L,TreeNode*R){
        if(L==nullptr&&R!=nullptr||L!=nullptr&&R==nullptr)return false;
        if(L==nullptr&&R==nullptr)return true;
        if(L->val!=R->val)return false;
        return isTrue(L->left,R->right)&&isTrue(L->right,R->left);
    }
};