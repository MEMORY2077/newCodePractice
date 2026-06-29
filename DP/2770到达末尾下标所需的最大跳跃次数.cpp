#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int maximumJumps(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int>dp(n,-1);
        dp[0]=0;
        for(int i=0;i<n;i++){
            if(dp[i]==-1)continue;
            for(int j=1;i+j<n;j++){
                if(abs(nums[i]-nums[i+j])<=target){
                    dp[i+j]=max(dp[i+j],dp[i]+1);
                }
            }
        }
        //if(dp[n-1]==0)
        return dp[n-1];
    }
};