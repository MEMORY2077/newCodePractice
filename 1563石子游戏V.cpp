#include <vector>
using namespace std;
class Solution {
public:
    vector<vector<int>>MEMORY;
    vector<int>pre;
    int stoneGameV(vector<int>& stoneValue) {
        int n=stoneValue.size();
        MEMORY=vector<vector<int>>(n+1,vector<int>(n+1,-1));
        pre=vector<int>(n+1,0);
        for(int i=1;i<=n;i++){
            pre[i]=pre[i-1]+stoneValue[i-1];
        }
        return dfs(0,n);
    }
    int dfs(int s,int e){
        if(s==e-1)return 0;//只剩一块石子，游戏结束
        if(MEMORY[s][e]!=-1)return MEMORY[s][e];
        int res=0;
        for(int i=s+1;i<e;i++){
            int l=pre[i]-pre[s];
            int r=pre[e]-pre[i];
            if(l<r)res=max(res,l+dfs(s,i));
            else if(l>r)res=max(res,r+dfs(i,e));
            else res=max(res,max(dfs(s,i),dfs(i,e))+l);
        }
        MEMORY[s][e]=res;
        return MEMORY[s][e];
    }
};