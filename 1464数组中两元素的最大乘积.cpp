#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            nums[i]-=1;
        }
        sort(nums.begin(),nums.end());
        return max(nums[0]*nums[1],nums[n-2]*nums[n-1]);
    }
};