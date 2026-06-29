#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){  
            auto now=mp.find(target-nums[i]);
            if(now!=mp.end()){return {now->second,i};}
            else mp[nums[i]]=i;
        }
        return {};
    }
};