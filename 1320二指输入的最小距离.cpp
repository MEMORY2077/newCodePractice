#include <string>
#include <vector>
using namespace std;
class Solution {
public:
    int minimumDistance(string word) {
        vector<pair<int,int>>pos;
        for(int i=0;i<5;i++){
            for(int j=0;j<6;j++){
                pos.push_back({i,j});
            }
        }
        int n=word.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(27,vector<int>(27,0x3f3f3f3f)));
        for(int i=0;i<27;i++){
            for(int j=0;j<27;j++){
                dp[0][i][j]=0;
            }
        }
        for(int i=1;i<n;i++){
            int now=word[i]-'A';
            int last=word[i-1]-'A';
            int d=getDistance(now,last);
            for(int j=0;j<26;j++){
                dp[i][now][j]=min(dp[i-1][last][j]+d,dp[i][now][j]);
                dp[i][j][now]=min(dp[i-1][j][last]+d,dp[i][j][now]);
                if(last==j){
                    for(int k=0;k<26;k++){
                        int d0=getDistance(k,now);
                        dp[i][now][j]=min(dp[i][now][j],dp[i-1][k][j]+d0);
                        dp[i][j][now]=min(dp[i][j][now],dp[i-1][j][k]+d0);
                    }
                }
            }
        }
        int ans=0x3f3f3f3f;
        for(int i=0;i<26;i++){
            for(int j=0;j<26;j++){
                ans=min(ans,dp[n-1][i][j]);
            }
        }
        return ans;
    }
    int getDistance(int now,int last){
        int x1=now/6,y1=now%6;
        int x2=last/6,y2=last%6;
        return abs(x1-x2)+abs(y1-y2);
    }
};