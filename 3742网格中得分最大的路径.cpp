#include <vector>
using namespace std;
class Solution {
public:
    int maxPathScore(vector<vector<int>>& grid, int K) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<vector<int>>>dp(m+1,vector<vector<int>>(n+1,vector<int>(K+2,-1e9)));
        dp[0][0][grid[0][0]>0]=grid[0][0];
        for(int i=1;i<=K+1;i++){
            dp[0][1][i]=0;
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int x=grid[i][j];
                for(int k=0;k<=K;k++){
                    int new_k=k-(x>0);
                    if(new_k<0)continue;
                    dp[i+1][j+1][k+1]=max(dp[i][j+1][new_k+1],dp[i+1][j][new_k+1])+x;
                }
            }
        }
        int ans=dp[m][n][K+1];
        return ans<0?-1:ans;
    }
};