#include <iostream>
#include <vector>
using namespace std;
int main(void){
    int N,V;
    cin>>N>>V;
    vector<int>vol;
    vector<int>val;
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
    vector<int>dp(V+1,0);
    for(int i=0;i<vol.size();i++){
        for(int j=V;j>=vol[i];j--){
            dp[j]=max(dp[j],dp[j-vol[i]]+val[i]);
        }
    }
    cout<<dp[V]<<endl;
    return 0;
}