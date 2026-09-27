#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        for(int num:nums){
            used[num]=false;
        }
        vector<int>now;
        dfs(nums,now);
        return ans;
    }
    void dfs(vector<int>&nums,vector<int>&now){
        if(now.size()==nums.size()){
            ans.push_back(now);
            return ;
        }
        for(auto num:nums){
            if(!used[num]){
                used[num]=true;
                now.push_back(num);
                dfs(nums,now);
                now.pop_back();
                used[num]=false;
            }
        }
    }
    vector<vector<int>>ans;
    unordered_map<int,bool>used;
};