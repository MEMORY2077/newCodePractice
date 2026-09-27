#include <vector>
using namespace std;
class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        nums.push_back(0x3f3f3f3f);
        int l=0;
        int n=nums.size();
        int r=n-1;
        if(n==1)return 0;
        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]>nums[mid+1])r=mid+1;
            else{
                l=mid-1;
            }
        }
        return r;
    }
};