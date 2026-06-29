#include <vector>
using namespace std;
class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return solve(nums,goal)-solve(nums,goal+1);
    }
    int solve(vector<int>&nums,int k){
        int ans=0;
        int res=0;
        int l=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            res+=nums[i];
            while(res>=k&&l<=i){
                res-=nums[l];
                l++;
            }
            ans+=l;
        }
        return ans;
    }
};