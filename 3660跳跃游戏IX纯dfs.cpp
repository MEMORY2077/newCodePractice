#include <vector>
using namespace std;
class Solution {
public:
    vector<int> maxValue(vector<int>& nums) {
        int n=nums.size();
        this->nums=nums;
        vector<vector<int>>mp(n);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[j]<nums[i]&&j>i){
                    mp[i].push_back(j);
                    mp[j].push_back(i);
                }
            }
        }
        ans.resize(n,-1);
        for(int i=0;i<n;i++){
            if(ans[i]==-1)dfs(mp,i);
        }
        return ans;
    }
    int dfs(vector<vector<int>>&mp,int now){
        if(ans[now]!=-1)return ans[now];
        if(mp[now].size()==0){
            ans[now]=nums[now];
            return nums[now];
        }
        int n=mp[now].size();
        for(int i=0;i<n;i++){
            ans[now]=max(ans[now],dfs(mp,mp[now][i]));
        }
        return ans[now];
    }
    vector<int>nums;
    vector<int>ans;
};