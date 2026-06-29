#include "binarytree.h"
#include <limits.h>
using namespace std;
class Solution {
public:
    bool isValidBST(TreeNode* root) {
        if(root==nullptr)return true;
        if(!isValidBST(root->left))return false;
        if(root->val<=pre)return false;
        pre=root->val;
        return isValidBST(root->right);
    }
    long long int pre=LLONG_MIN;
};