#include <vector>
using namespace std;
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0;
        int r=n-1;
        int first=-1;
        int last=-1;
        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]<target){
                l=mid+1;
            }
            else {
                r=mid-1;
                first=mid;
            }
        }
        l=0,r=n-1;
        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]<=target){
                l=mid+1;
                last=mid;
            }
            else {
                r=mid-1;
            }
        }
        if(first>last||first==-1||last==-1)return {-1,-1};
        return {first,last};
    }
};