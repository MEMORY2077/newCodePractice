#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        int n=nums.size();
        vector<long long int>arr(n,0);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]==nums[j]){
                    arr[i]+=abs(i-j);
                    arr[j]+=abs(i-j);
                }
            }
        }
        return arr;
    }
};