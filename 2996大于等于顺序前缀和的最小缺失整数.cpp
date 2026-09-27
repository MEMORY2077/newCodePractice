#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int sum=nums[0];
        int n=nums.size();
        for(int i=1;i<n&&nums[i]==nums[i-1]+1;i++){
            sum+=nums[i];
        }
        unordered_set<int>st(nums.begin(),nums.end());
        for(int i=sum;;i++){
            if(st.find(i)==st.end())return i;
        }
        return -1;
    }
};