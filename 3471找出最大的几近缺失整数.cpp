#include <vector>
#include <unordered_map>
#include <limits.h>
using namespace std;
class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        int n=nums.size();
        if(k==n){
            int maxi=INT_MIN;
            for(int i=0;i<n;i++){
                maxi=max(maxi,nums[i]);
            }
            return maxi;
        }
        if(k==1){
            unordered_map<int,int>cnt;
            for(int i=0;i<n;i++){
                cnt[nums[i]]++;
            }
            int ans=INT_MIN;
            for(auto [x,c]:cnt){
                if(c==1)ans=max(ans,x);
            }
            return ans;
        }
        int cnt1=0;
        int cnt2=0;
        for(int i=0;i<n;i++){
            if(nums[i]==nums[0])cnt1++;
            if(nums[i]==nums[n-1])cnt2++;
        }
        if(cnt1==1&&cnt2==1)return max(nums[0],nums[n-1]);
        if(cnt1==1)return nums[0];
        if(cnt2==1)return nums[n-1];
        return -1;
    }
};