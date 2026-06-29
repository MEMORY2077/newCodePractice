//这题不能用滑动窗口，如果r加了后不合法了，有可能再加一个r就合法了，而不是一直缩L
#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int countMajoritySubarrays(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int>pre(n+1,0);
        for(int i=1;i<=n;i++){
            pre[i]=pre[i-1];
            if(nums[i-1]==target)pre[i]++;
        }
        int ans=0;
        for(int r=1;r<=n;r++){
            for(int l=0;l<=n;l++){
                if((pre[r]-pre[l])*2>(r-l))ans++;
            }
        }
        return ans;
    }
};