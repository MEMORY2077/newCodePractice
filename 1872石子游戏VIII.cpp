#include <vector>
using namespace std;
class Solution {
public:
    int stoneGameVIII(vector<int>& stones) {
        int n=stones.size();
        vector<int>pre(n+1,0);
        for(int i=1;i<=n;i++){
            pre[i]=pre[i-1]+stones[i-1];
        }
        vector<int>dp(n,0);
        dp[n-1]=pre[n];
        for(int i=n-2;i>=0;i--){
            dp[i]=max(dp[i+1],pre[i+1]-dp[i+1]);
        }
        return dp[1];
    }
};