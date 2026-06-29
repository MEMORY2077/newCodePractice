#include <iostream>
#include <vector>
using namespace std;
int main(void){
    int N,V;
    cin>>N>>V;
    vector<int>volume(N+1,0);
    vector<int>value(N+1,0);
    vector<int>cnt(N+1,0);
    for(int i=1;i<=N;i++){
        cin>>volume[i]>>value[i]>>cnt[i];
    }
    vector<vector<int>>dp(N+1,vector<int>(V+1,0));
    for(int i=1;i<=N;i++){
        for(int j=1;j<=V;j++){
            dp[i][j]=dp[i-1][j];
            for(int k=1;k<=cnt[i];k++){
                if(j-k*volume[i]>=0)dp[i][j]=max(dp[i][j],dp[i-1][j-k*volume[i]]+value[i]*k);
            }
        }
    }
    cout<<dp[N][V]<<endl;
    return 0;
}