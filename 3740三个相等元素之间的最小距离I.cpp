#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        unordered_map<int,vector<int>>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]].push_back(i);
        }
        int ans=0x3f3f3f3f;
        for(auto p:mp){
            auto now=p.second;
            if(now.size()<3)continue;
            int m=now.size();
            for(int i=1;i<m-1;i++){
                int a=now[i-1],b=now[i],c=now[i+1];
                ans=min(ans,abs(a-b)+abs(b-c)+abs(c-a));
            }
        }
        if(ans>=0x3f3f3f3f)return -1;
        return ans;
    }
};