#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<vector<int>>ans;
        for(int i=0;i<n-2;i++){
            int t=nums[i];
            if(i>0&&nums[i-1]==t)continue;
            int l=i+1,r=n-1;
            if(t+nums[i+1]+nums[i+2]>0)break;
            if(t+nums[n-1]+nums[n-2]<0)continue;
            while(l<r){
                if(nums[l]+nums[r]==-t){
                    ans.push_back({t,nums[l],nums[r]});
                    for(l++;l<r&&nums[l]==nums[l-1];l++);
                    for(r--;r>l&&nums[r]==nums[r+1];r--);
                }
                else if(nums[l]+nums[r]>-t)r--;
                else l++;

            }
        }
        return ans;
    }
};