#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            auto now=mp.find(nums[i]);
            if(now==mp.end()||i-now->second>k){
                mp[nums[i]]=i;
            }
            else return true;
        }
        return false;
    }
};