#include <vector>
#include <unordered_set>
#include <limits.h>
using namespace std;
class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        unordered_set<int>us;
        int mn=INT_MAX;
        int mx=INT_MIN;
        for(int num:nums){
            mn=min(num,mn);
            mx=max(num,mx);
            us.emplace(num);
        }
        vector<int>ans;
        for(int i=mn;i<=mx;i++){
            if(us.find(i)==us.end()){
                ans.push_back(i);
            }
        }
        return ans;
    }
};