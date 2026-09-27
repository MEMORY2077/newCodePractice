#include <vector>
#include <limits.h>
using namespace std;
class Solution {
public:
    vector<vector<pair<int,int>>>g;
    vector<long long>MEMORY;
    int n;
    int findMaxPathScore(vector<vector<int>>& edges, vector<bool>& online, long long k) {
        n=online.size();
        g=vector<vector<pair<int,int>>>(n);
        int max_wt=-1;
        for(auto&e:edges){
            int x=e[0],y=e[1],wt=e[2];
            if(online[x]&&online[y]){
                g[x].emplace_back(y,wt);
                if(x==0){
                    max_wt=max(max_wt,wt);
                }
            }
        }
        int left=-1,right=max_wt+1;
        while(left+1<right){
            int mid=left+(right-left)/2;
            (check(mid,k)?left:right)=mid;
        }
        return left;
    }
    bool check(long long int lower,long long k){
        MEMORY=vector<long long>(n,-1);
        return dfs(0,lower)<=k;
    }
    long long dfs(int x,int lower){
        if(x==n-1)return 0;//到达终点
        if(MEMORY[x]!=-1){
            return MEMORY[x];
        }
        MEMORY[x]=LLONG_MAX/2;
        for(auto&[y,wt]:g[x]){
            if(wt>=lower){
                MEMORY[x]=min(MEMORY[x],dfs(y,lower)+wt);
            }
        }
        return MEMORY[x];
    }
};