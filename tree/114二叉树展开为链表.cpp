#include "binarytree.h"
using namespace std;
class Solution {
public:
    void flatten(TreeNode* root) {
        if(root==nullptr)return ;
        flatten(root->right);
        flatten(root->left);
        root->right=head;
        root->left=nullptr;
        head=root;
    }
    TreeNode*head;
};