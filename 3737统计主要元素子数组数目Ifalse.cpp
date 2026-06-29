//这题不能用滑动窗口，如果r加了后不合法了，有可能再加一个r就合法了，而不是一直缩L
#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int countMajoritySubarrays(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0;
        int ans=0;
        int cnt=0;
        for(int r=0;r<n;r++){
            if(nums[r]==target)cnt++;
            while(l<=r&&cnt*2<(r-l+1)){
                if(nums[l]==target)cnt--;
                l++;
            }
            ans+=(r-l+1);
        }
        return ans;
    }
};