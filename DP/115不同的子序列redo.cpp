#include <string>
#include <unordered_map>
#include <vector>
using namespace std;
class Solution {
public:
    int numDistinct(string s, string t) {
        int m=s.size();
        int n=t.size();
        if(m<n)return 0;
        vector<vector<unsigned long long int>>dp(m+1,vector<unsigned long long int>(n+1,0));
        for(int i=0;i<=m;i++){
            dp[i][n]=1;
        }
        for(int i=m-1;i>=0;i--){
            char now=s[i];
            for(int j=n-1;j>=0;j--){
                if(t[j]==now)dp[i][j]=dp[i+1][j+1]+dp[i+1][j];
                else dp[i][j]=dp[i+1][j];
            }
        }
        return dp[0][0];
    }
};