#include "binarytree.h"
#include <vector>
using namespace std;
class Solution {
public:
    TreeNode* buildTree(const vector<int>& inorder, const vector<int>& postorder) {
        if(inorder.size()==0)return nullptr;
        int x=postorder.back();
        TreeNode* head=new TreeNode(x,nullptr,nullptr);
        int divid=Find(x,inorder);
        TreeNode*left=buildTree(
            vector<int>(inorder.begin(),inorder.begin()+divid),
            vector<int>(postorder.begin(),postorder.begin()+divid)
        );
        TreeNode*right=buildTree(
            vector<int>(inorder.begin()+divid+1,inorder.end()),
            vector<int>(postorder.begin()+divid,postorder.end()-1)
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