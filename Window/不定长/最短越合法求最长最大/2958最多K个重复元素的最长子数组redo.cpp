#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int>cnt;
        int l=0;
        int n=nums.size();
        int ans=0;
        for(int r=0;r<n;r++){
            cnt[nums[r]]++;
            while(cnt[nums[r]]>k&&l<r){
                cnt[nums[l]]--;
                l++;
            }
            ans=max(ans,r-l+1);
        }
        return ans;
    }
};