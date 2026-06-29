#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int ans=0;
        for(int x:st){
            if(st.count(x-1))continue;
            int y=x+1;
            while(st.count(y)){
                y++;
            }
            ans=max(y-x,ans);
        }
        return ans;
    }
};