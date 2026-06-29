#include <vector>
using namespace std;
class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        int n=costs.size();
        int mx=0;
        for(int i=0;i<n;i++){
            mx=max(costs[i],mx);
        }
        vector<int>cnt(mx+1,0);
        for(int i=0;i<n;i++){
            cnt[costs[i]]++;
        }
        int ans=0;
        for(int i=1;i<=mx&&i<=coins;i++){
            int num=min(cnt[i],coins/i);
            coins-=i*num;
            ans+=num;
        }
        return ans;
    }
};