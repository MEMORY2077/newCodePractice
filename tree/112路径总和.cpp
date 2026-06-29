#include "binarytree.h"
using namespace std;
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        //if(root==nullptr&&targetSum==0)return true;
        if(root==nullptr)return false;
        targetSum-=root->val;
        if(targetSum==0&&root->left==nullptr&&root->right==nullptr)return true;
        if(hasPathSum(root->left,targetSum))return true;
        return hasPathSum(root->right,targetSum);
    }
};