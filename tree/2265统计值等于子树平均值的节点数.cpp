#include <vector>
#include "binarytree.h"
using namespace std;
class Solution {
public:
    int averageOfSubtree(TreeNode* root) {
        inorder(root);
        return cnt;
    }
    vector<int> inorder(TreeNode* root){
        if(root==nullptr)return {0,0};
        vector<int>l=inorder(root->left);
        vector<int>r=inorder(root->right);
        vector<int>res={l[0]+r[0]+root->val,l[1]+r[1]+1};
        if(root->val==(res[0]/res[1]))cnt++;
        return {l[0]+r[0]+root->val,l[1]+r[1]+1};
    }
    int cnt=0;
    int total=0;
};