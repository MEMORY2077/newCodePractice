#include <vector>
#include <queue>
using namespace std;
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int>S(n+1,0);
        vector<int>dis(n+1,0x3f3f3f3f);
        vector<vector<int>>mp(n+1,vector<int>(n+1,0x3f3f3f3f));
        for(auto time:times){
            mp[time[0]][time[1]]=time[2];
        }
        dis[k]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>pq;
        pq.push({k,dis[k]});
        while(!pq.empty()){
            auto[u,cost]=pq.top();
            pq.pop();
            if(S[u]==1)continue;
            S[u]=1;
            dis[u]=cost;
            for(int v=1;v<n+1;v++){
                if(mp[u][v]!=0x3f3f3f3f&&dis[v]>mp[u][v]+dis[u])pq.push({v,mp[u][v]+dis[u]});
            }
        }
        int ans=-1;
        for(auto t:dis){
            if(t>=0x3f3f3f3f)return -1;
            ans=max(ans,t);
        }
        return ans;
    }
};