#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    bool isGood(vector<int>& nums) {
        int maxcnt=0;
        int maxnum=0;
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(++mp[nums[i]]>2)return false;
            if(nums[i]>=maxnum){
                maxnum=nums[i];
                maxcnt=mp[nums[i]];
            }
        }
        //cout<<maxnum<<' '<<maxcnt<<endl;
        if(nums.size()!=maxnum+1||mp[maxnum]!=2)return false;
        for(int i=1;i<maxnum;i++){
            if(mp[i]!=1)return false;
        }
        return true;
    }
};