#include <vector>
#include <limits.h>
using namespace std;
class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int now=0;
        int n=nums.size();
        int s=0;
        for(int i=0;i<n;i++){
            now+=nums[i]*i;
            s+=nums[i];
        }
         int ans=INT_MIN;
        for(int i=n-1;i>=0;i--){
            ans=max(ans,now);
            now+=s;
            now-=n*nums[i];
        }
        return ans;
    }
};