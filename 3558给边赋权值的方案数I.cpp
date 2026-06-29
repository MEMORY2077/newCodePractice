//从 k 个不同元素中，选奇数个数，有2^(k−1)种选法。
//证明方法:https://zhuanlan.zhihu.com/p/1909852852114948837
#include <vector>
using namespace std;
class Solution {
public:
    int assignEdgeWeights(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<vector<int>>mp(n+1);
        for(auto edge:edges){
            mp[edge[0]].push_back(edge[1]);
            mp[edge[1]].push_back(edge[0]);
        }
        int res=dfs(mp,1,0);
        return mypow(2,res-1);
        
    }
    int dfs(vector<vector<int>>&mp,int x,int fa){
        int d=0;
        for(int y:mp[x]){
            if(y!=fa){
                d=max(dfs(mp,y,x)+1,d);
            }
        }
        return d;
    }
    long long mypow(long long int x,int n){
        long long res=1;
        for(;n>0;n>>=1){
            if(n&1){
            res=res*x%MOD;
            }
            x=x*x%MOD;
        }
        return res;
    }
    long long int ans=0;
    int MOD=1000000007;
};