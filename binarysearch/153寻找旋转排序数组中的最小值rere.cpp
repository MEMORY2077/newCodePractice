#include <vector>
using namespace std;
class Solution {
public:
    int findMin(vector<int>& nums) {
        int l=0;
        int n=nums.size();
        int r=n-1;
        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]<nums[n-1]){
                r=mid-1;
            }
            else l=mid+1;
        }
        return nums[l];
    }
};