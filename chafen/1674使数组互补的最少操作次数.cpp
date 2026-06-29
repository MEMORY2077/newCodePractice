#include <vector>
using namespace std;
class Solution {
public:
    int minMoves(vector<int>& nums, int limit) {
        int n=nums.size();
        vector<int>diff(limit*2+2);
        for(int i=0;i<n/2;i++){
            int x=nums[i];
            int y=nums[n-i-1];
            int l=min(x,y)+1;
            int r=max(x,y)+limit;
            diff[2]+=2;
            diff[l]-=2;

            diff[l]+=1;
            diff[r+1]-=1;

            diff[x+y]--;
            diff[x+y+1]++;
            
            diff[r+1]+=2;
        }
        int ans=0x3f3f3f3f;
        int sum=0;
        for(int i=2;i<=limit*2;i++){
            sum+=diff[i];
            ans=min(ans,sum);
        }
        return ans;
    }
};