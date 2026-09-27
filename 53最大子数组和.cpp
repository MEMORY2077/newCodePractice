//卡丹，看当前的累计段还是否值得继续带下去
#include <vector>
#include <limits.h>
using namespace std;
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        //if(n==1)return nums[0];
        int l=0;
        int ans=nums[0];
        int res=nums[0];
        for(int r=1;r<n;r++){
            res=max(res+nums[r],nums[r]);
            ans=max(ans,res);
        }
        return ans;
    }
};