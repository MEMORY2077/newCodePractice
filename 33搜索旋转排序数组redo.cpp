#include <vector>
using namespace std;
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int l=0;
        int r=n-1;
        while(l<r){
            int mid=(l+r)/2;
            if(nums[mid]>nums[n-1])l=mid+1;
            else r=mid;
        }
        int divid=r;
        //cout<<divid<<endl;
        l=0;
        if(target>nums[n-1]){
            l=0;
            r=divid;
        }
        else if(target<nums[n-1]){
            l=divid;
            r=n-1;
        }
        else return n-1;
        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]==target)return mid;
            if(nums[mid]<target){
                l=mid+1;
            }
            else r=mid-1;
        }
        return -1;
    }
};