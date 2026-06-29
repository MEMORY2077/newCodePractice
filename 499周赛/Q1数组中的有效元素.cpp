#include <vector>
using namespace std;
class Solution {
public:
    vector<int> findValidElements(vector<int>& nums) {
        int n=nums.size();
        vector<int>l(n+1,-1);
        vector<int>r(n+1,-1);
        for(int i=1;i<n;i++){
            l[i]=max(nums[i-1],l[i-1]);
        }
        for(int i=n-2;i>=0;i--){
            r[i]=max(nums[i+1],r[i+1]);
        }
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(nums[i]>l[i]||nums[i]>r[i])ans.push_back(nums[i]);
        }
        return ans;
    }
};