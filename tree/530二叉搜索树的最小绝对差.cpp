#include <vector>
#include <limits.h>
#include <algorithm>
#include "binarytree.h"
using namespace std;
class Solution {
public:
    int getMinimumDifference(TreeNode* root) {
        inorder(root);
        return ans;
    }
    void inorder(TreeNode* root){
        if(root==nullptr)return;
        inorder(root->left);
        ans=min(ans,abs(root->val-pre));
        pre=root->val;
        inorder(root->right);
    }
    int ans=INT_MAX;
    int pre=INT_MIN/2;
};