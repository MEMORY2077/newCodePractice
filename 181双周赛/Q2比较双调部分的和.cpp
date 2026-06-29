#include <vector>
using namespace std;
class Solution {
public:
    int compareBitonicSums(vector<int>& nums) {
        long long int left=nums[0];
        long long int right=0;
        int i;
        for(i=1;i<nums.size();i++){
            if(nums[i]<=nums[i-1])break;
            left+=nums[i];
        }
        i--;
        for(i;i<nums.size();i++){
            right+=nums[i];
        }
        if(left<right)return 1;
        if(left==right)return -1;
        return 0;
    }
};