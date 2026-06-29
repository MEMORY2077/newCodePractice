#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    vector<string> summaryRanges(vector<int>& nums) {
        int l=0;
        int r=0;
        vector<string>ans;
        int n=nums.size();
        for(int r=0;r<=n;r++){
            if(r==0||r!=n&&nums[r]==nums[r-1]+1){
                continue;
            }
            else {
                int right=nums[r-1];
                int left=nums[l];
                string temp=to_string(left);
                if(left!=right){
                    temp+="->";
                    temp+=to_string(right);
                }
                ans.push_back(temp);
                l=r;
            }
        }
        return ans;
    }
};