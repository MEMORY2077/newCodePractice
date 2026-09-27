#include <vector>
using namespace std;
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>now;
        dfs(candidates,now,target,0);
        return ans;
    }
    void dfs(vector<int>&candidates,vector<int>now,int last,int next){
        if(last<=0){
            if(last==0)ans.push_back(now);
            return;
        }
        int n=candidates.size();
        for(int i=next;i<n;i++){
            now.push_back(candidates[i]);
            dfs(candidates,now,last-candidates[i],i);
            now.pop_back();
        }
        return ;
    }
    vector<vector<int>>ans;
};