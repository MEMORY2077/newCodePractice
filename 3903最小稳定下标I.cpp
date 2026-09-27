#include <vector>
#include <limits.h>
using namespace std;
class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int mx=INT_MIN;
        int mn=INT_MAX;
        int n=nums.size();
        vector<int>mxm(n+1,INT_MIN);
        vector<int>mnm(n+1,INT_MAX);
        for(int i=1;i<=n;i++){
            mxm[i]=max(mxm[i-1],nums[i-1]);
        }
        for(int i=n-1;i>=0;i--){
            mnm[i]=min(mnm[i+1],nums[i]);
        }
        for(int i=0;i<n;i++){
            if(mxm[i+1]-mnm[i]<=k)return i;
        }
        return -1;
    }
};