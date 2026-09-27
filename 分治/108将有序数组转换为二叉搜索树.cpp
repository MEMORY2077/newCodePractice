#include <vector>
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};
using namespace std;
class Solution {
public:
    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return div(0,nums.size()-1,nums);
    }
    TreeNode* div(int start,int end,vector<int>&nums){
        if(start>end)return nullptr;
        int mid=(start+end)/2;
        return new TreeNode(nums[mid],div(start,mid-1,nums),div(mid+1,end,nums));
    }
};