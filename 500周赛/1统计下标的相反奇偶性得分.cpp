#include <vector>
using namespace std;
class Solution {
public:
    vector<int> countOppositeParity(vector<int>& nums) {
        int ji=0;
        int ou=0;
        int n=nums.size();
        vector<int>ans(n);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(nums[i]%2!=nums[j]%2)ans[i]++;
            }
        }
        return ans;
    }
};