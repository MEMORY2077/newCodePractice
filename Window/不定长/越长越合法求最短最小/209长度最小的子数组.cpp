#include <vector>
using namespace std;
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int res=0;
        int ans=0x3f3f3f3f;
        int l=0;
        for(int r=0;r<n;r++){
            res+=nums[r];
            while(res>=target){
                ans=min(ans,r-l+1);
                res-=nums[l];
                l++;
            }
        }
        if(ans>=0x3f3f3f3f)return 0;
        return ans;
    }
};