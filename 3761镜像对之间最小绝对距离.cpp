#include <vector>
#include <unordered_map>
#include <string>
using namespace std;
class Solution {
public:
    int minMirrorPairDistance(vector<int>& nums) {
        unordered_map<int,int>position;
        int n=nums.size();
        int ans=0x3f3f3f3f;
        for(int i=0;i<n;i++){
            //cout<<r<<' '<<nums[i]<<endl;
            if(position.find(nums[i])!=position.end())ans=min(ans,i-position[nums[i]]);
            int r=rev(nums[i]);
            position[r]=i;
        }
        if(ans>=0x3f3f3f3f)return -1;
        return ans;
    }
    int rev(int now){
        int ans=0;
        while(now!=0){
            int x=now%10;
            ans*=10;
            ans+=x;
            now/=10;
        }
        return ans;
    }
};