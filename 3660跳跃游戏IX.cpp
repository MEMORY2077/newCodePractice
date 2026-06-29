#include <vector>
using namespace std;
class Solution {
public:
    vector<int> maxValue(vector<int>& nums) {
        int n=nums.size();
        vector<int>preMax(n),sufmin(n);
        preMax[0]=nums[0];
        for(int i=1;i<n;i++){
            preMax[i]=max(nums[i],preMax[i-1]);
        }
        sufmin[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            sufmin[i]=min(sufmin[i+1],nums[i]);
        }
        vector<int>ans(n);
        int l=0;
        for(int r=0;r<n;r++){
            bool cut=false;
            if(r==n-1)cut=true;
            else if(preMax[r]<=sufmin[r+1])cut=true;
            if(cut){
                int mx=nums[l];
                for(int i=l;i<=r;i++){
                    mx=max(mx,nums[i]);
                }
                for(int i=l;i<=r;i++){
                    ans[i]=mx;
                }
                l=r+1;
            }
        }
        return ans;
    }
};