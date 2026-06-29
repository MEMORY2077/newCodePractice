#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int countPairs(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int l=0;
        int r=n-1;
        int ans=0;
        while(l<r){
            if(nums[l]+nums[r]>=target){
                r--;
            }
            else{
                ans+=(r-l);
                l++;
            }

        }
        return ans;
    }
};