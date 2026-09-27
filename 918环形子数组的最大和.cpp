#include <vector>
#include <limits.h>
using namespace std;
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total=nums[0];
        int n=nums.size();
        int maximum=nums[0];
        int minimum=nums[0];
        int curmx=nums[0];
        int curmn=nums[0];
        for(int i=1;i<n;i++){
            total+=nums[i];
            curmx=max(nums[i],curmx+nums[i]);
            curmn=min(nums[i],curmn+nums[i]);
            maximum=max(maximum,curmx);
            minimum=min(minimum,curmn);
        }
        if(maximum<0)return maximum;//都是负数时，total-minimum是0
        return max(maximum,total-minimum);
    }
};