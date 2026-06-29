#include "binarytree.h"
#include <algorithm>
using namespace std;
class Solution {
public:
    int maxDepth(TreeNode* root) {
        return lastorder(root);
    }
    int lastorder(TreeNode*root){
        if(root==nullptr)return 0;
        int left=lastorder(root->left);
        int right=lastorder(root->right);
        return max(left,right)+1;
    }
};