#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    unordered_set<int>dic;
    vector<vector<int>> combine(int n, int k) {
        vector<int>now(k,0);
        for(int i=1;i<=n;i++){
            dic.emplace(i);
        }
        dfs(n,k,now,0,1);
        return ans;
    }
    void dfs(int n,int k,vector<int>now,int x,int y){
        if(x==k){
            ans.push_back(now);
            return ;
        }
        for(int i=y;i<=n;i++){
            now[x]=i;
            dfs(n,k,now,x+1,y+1);
        }
        return ;
    }
    vector<vector<int>>ans;
};