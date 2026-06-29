#include "binarytree.h"
using namespace std;
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p==nullptr&&q!=nullptr||p!=nullptr&&q==nullptr)return false;
        if(p==nullptr&&q==nullptr)return true;
        if(p->val!=q->val)return false;
        if(!isSameTree(p->left,q->left))return false;
        return isSameTree(p->right,q->right);
    }
};