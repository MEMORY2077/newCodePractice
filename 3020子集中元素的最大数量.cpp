#include <vector>
#include <unordered_map>
#include <math.h>
using namespace std;
class Solution {
public:
    long long int mypow(int x,int p){
        long long int res=1;
        while(p>0){
            if(p&1){
                res*=x;
            }
            p>>=1;
            x*=x;
        }
        return res;
    }
    int maximumLength(vector<int>& nums) {
        unordered_map<int,int>mp;
        int n=nums.size();
        int mx=0;
        for(int num:nums){
            mp[num]++;
            mx=max(mx,num);
        }
        int ans=(mp[1]-1)|1;
        mp.erase(1);
        for(auto now:mp){
            int res=0;
            int x=now.first;
            int c=now.second;
            while(mp.count(x)&&mp[x]>=2){
                res+=2;
                x*=x;
            }
            ans=max(ans,res+(mp.count(x)!=0)?1:-1);
        }
        return ans;
    }
};