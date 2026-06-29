#include "binarytree.h"
#include "unordered_map"
#include <vector>
using namespace std;
class BSTIterator {
public:
    BSTIterator(TreeNode* root) {
        inorder(root);
    }
    
    int next() {
        return mp[++now].first;
    }
    
    bool hasNext() {
        if(now+1>=mp.size())return false;
        return true;
    }
    void inorder(TreeNode*root){
        if(root==nullptr)return;
        inorder(root->left);
        mp.push_back({root->val,root});
        inorder(root->right);
    }
    vector<pair<int,TreeNode*>>mp;
    int now=-1;
};