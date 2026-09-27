#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int pro1=nums[0]*nums[1];
        int n=nums.size();
        int pro2=nums[n-3]*nums[n-2];
        //cout<<pro1*nums[n-1]<<' '<<pro2*nums[n-1]<<' '<<pro1*nums[2]<<endl;
        return max({pro1*nums[n-1],pro2*nums[n-1],pro1*nums[2]});
    }
};