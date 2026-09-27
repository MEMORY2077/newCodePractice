#include <vector>
using namespace std;
class Solution {
public:
    vector<vector<int>>MEMORY;
    int stoneGameII(vector<int>& piles) {
        int n=piles.size();
        MEMORY=vector<vector<int>>(n,vector<int>((n+1)/4+1,-1));
        for(int i=n-2;i>=0;i--){
            piles[i]+=piles[i+1];
        }
        return dfs(piles,0,1);
    }
    int dfs(vector<int>&s,int now,int M){
        if(now+M*2>=s.size())return s[now];
        if(MEMORY[now][M]!=-1)return MEMORY[now][M];
        int mn=0x3f3f3f3f;
        for(int x=1;x<=M*2;x++){
            mn=min(mn,dfs(s,now+x,max(M,x)));
        }
        MEMORY[now][M]=s[now]-mn;
        return MEMORY[now][M];
    };
};