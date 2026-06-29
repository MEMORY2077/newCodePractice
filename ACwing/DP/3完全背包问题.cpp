#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(void){
    int N,V;
    cin>>N>>V;
    vector<int>heavy(N+1,0);
    vector<int>value(N+1,0);
    for(int i=1;i<=N;i++){
        cin>>heavy[i]>>value[i];//注意方向
    }
    vector<vector<int>>DP(N+1,vector<int>(V+1,0));
    // for(int i=0;i<=V;i++)
    //     if(i>=heavy[1]){
    //         DP[1][i]=value[1]*(i/heavy[1]);
    //     }
    // }
    for(int i=1;i<=N;i++){
        for(int j=1;j<=V;j++){
            DP[i][j]=DP[i-1][j];
            if(j-heavy[i]>=0){
                DP[i][j]=max({DP[i][j],DP[i][j-heavy[i]]+value[i]});
            }
        }
    }
    cout<<DP[N][V]<<endl;
    return 0;
}