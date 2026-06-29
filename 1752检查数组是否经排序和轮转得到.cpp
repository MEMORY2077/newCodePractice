#include <vector>
using namespace std;
class Solution {
public:
    bool check(vector<int>& nums) {
        int cnt=0;
        int n=nums.size();
        for(int i=0;i<n-1;i++){
            if(nums[i]>nums[i+1])cnt++;
        }
        return cnt==0||cnt==1&&nums[n-1]<=nums[0];
    }
};