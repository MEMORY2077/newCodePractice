#include <iostream>
#include <vector>
using namespace std;
int main(void){
    int N,V;
    cin>>N>>V;
    vector<int>value(N+1,0);
    vector<int>heavy(N+1,0);
    int a=0;
    for(int i=1;i<=N;i++){
        cin>>heavy[i]>>value[i];
    }
    vector<vector<int>>DP(N+1,vector<int>(V+1,0));
    for(int i=heavy[1];i<=V;i++){
        DP[1][i]=value[1];
    }
    for(int i=1;i<=N;i++){
        for(int j=1;j<=V;j++){
            DP[i][j]=DP[i-1][j];
            if(j-heavy[i]>=0){
                DP[i][j]=max(DP[i-1][j-heavy[i]]+value[i],DP[i][j]);
            }
        }
    }
    cout<<DP[N][V]<<endl;
    return 0;
}