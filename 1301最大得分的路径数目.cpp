#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    vector<int> pathsWithMaxScore(vector<string>& board) {
        int MOD=1000000007;
        int m=board.size();
        int n=board[0].size();
        vector<vector<int>>dp(m,vector<int>(n,0));
        vector<vector<int>>cnt(m,vector<int>(n,0));
        cnt[m-1][n-1]=1;
        dp[m-1][n-1]=0;
        board[0][0]='0';
        for(int i=n-2;i>=0;i--){
            if(board[m-1][i]!='X'){
                dp[m-1][i]=dp[m-1][i+1]+board[m-1][i]-'0';
                cnt[m-1][i]=cnt[m-1][i+1];
            }
            else break;
        }
        for(int i=m-2;i>=0;i--){
            if(board[i][n-1]!='X'){
                dp[i][n-1]=dp[i+1][n-1]+board[i][n-1]-'0';
                cnt[i][n-1]=cnt[i+1][n-1];
            }
            else break;
        }
        for(int i=m-2;i>=0;i--){
            for(int j=n-2;j>=0;j--){
                if(board[i][j]=='X')continue;//当前格子不可达
                else {
                    if(cnt[i][j+1]!=0&&dp[i][j+1]+board[i][j]-'0'>=dp[i][j]){//右可达
                        if(dp[i][j+1]+board[i][j]-'0'==dp[i][j])cnt[i][j]=(cnt[i][j]+cnt[i][j+1])%MOD;
                        else cnt[i][j]=cnt[i][j+1];
                        dp[i][j]=dp[i][j+1]+board[i][j]-'0';
                    }
                    if(cnt[i+1][j]!=0&&dp[i+1][j]+board[i][j]-'0'>=dp[i][j]){
                        if(dp[i+1][j]+board[i][j]-'0'==dp[i][j])cnt[i][j]=(cnt[i+1][j]+cnt[i][j])%MOD;
                        else cnt[i][j]=cnt[i+1][j];
                        dp[i][j]=dp[i+1][j]+board[i][j]-'0';
                    }
                    if(cnt[i+1][j+1]!=0&&dp[i+1][j+1]+board[i][j]-'0'>=dp[i][j]){
                        if(dp[i+1][j+1]+board[i][j]-'0'==dp[i][j])cnt[i][j]=(cnt[i+1][j+1]+cnt[i][j])%MOD;
                        else cnt[i][j]=cnt[i+1][j+1];
                        dp[i][j]=dp[i+1][j+1]+board[i][j]-'0';
                    }  
                }
            }
        }
        cout<<cnt[0][1]<<' '<<cnt[1][0]<<endl;
        cout<<dp[0][1]<<' '<<dp[0][1]<<endl;
        return {dp[0][0],cnt[0][0]};
        // if(cnt[0][0]!=0)return {dp[0][0],cnt[0][0]};
        // return {0,0};
    }
};

//E 1 2
//1 X 1
//2 1 S