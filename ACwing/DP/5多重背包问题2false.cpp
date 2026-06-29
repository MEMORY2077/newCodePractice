#include <iostream>
#include <vector>
using namespace std;
int main(void){
    int N,V;
    cin>>N>>V;
    vector<int>vol;
    vector<int>val;
    vol.push_back(0);
    val.push_back(0);
    for(int i=0;i<N;i++){
        int volume,value,cnt;
        cin>>volume>>value>>cnt;
        int k=1;
        while(cnt>=k){
            vol.push_back(volume*k);
            val.push_back(value*k);
            cnt-=k;
            k*=2;
        }
        if(cnt>0){
            vol.push_back(volume*cnt);
            val.push_back(value*cnt);
        }
    }
    //vector<int>dp(V+1,0);
    vector<vector<int>>dp(vol.size()+1,vector<int>(V+1,0));
    for(int i=1;i<vol.size();i++){
        for(int j=0;j<=V;j++){
            dp[i][j]=dp[i-1][j];
            if(j-vol[i]>=0)dp[i][j]=max(dp[i][j],dp[i-1][j-vol[i]]+val[i]);
        }
    }
    cout<<dp[vol.size()-1][V]<<endl;
    return 0;
}