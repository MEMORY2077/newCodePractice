#include "binarytree.h"
#include <vector>
using namespace std;
class Solution {
public:
    TreeNode* buildTree(const vector<int>& preorder,const vector<int>& inorder) {
        if(preorder.size()==0)return nullptr;
        TreeNode*head=new TreeNode(preorder[0],nullptr,nullptr);
        int x=preorder[0];
        int divid=Find(x,inorder);
        TreeNode*left=buildTree(
            vector<int>(preorder.begin()+1,preorder.begin()+1+divid),
            vector<int>(inorder.begin(),inorder.begin()+divid)
        );
        TreeNode*right=buildTree(
            vector<int>(preorder.begin()+divid+1,preorder.end()),
            vector<int>(inorder.begin()+divid+1,inorder.end())
        );
        head->left=left;
        head->right=right;
        return head;
    }
    int Find(int x,const vector<int>&inorder){
        int n=inorder.size();
        for(int i=0;i<n;i++){
            if(inorder[i]==x)return i;
        }
        return -1;
    }
};