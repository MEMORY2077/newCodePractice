#include <vector>
using namespace std;
class Solution {
public:
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>>mp(n);
        for(auto edge:edges){
            mp[edge[0]].push_back(edge[1]);
            mp[edge[1]].push_back(edge[0]);
        }
        int ans=0;
        vector<int>visited(n,0);
        for(int i=0;i<n;i++){
            if(!visited[i]){
                int v=0,e=0;
                dfs(mp,visited,i,v,e);
                if(e==(v*(v-1)))ans++;//这里每个边存了两遍，所以要*2
            }
        }
        return ans;
    }
    void dfs(vector<vector<int>>&mp,vector<int>&visited,int now,int &v,int &e){
        v++;
        e+=mp[now].size();
        visited[now]=1;
        for(int next:mp[now]){
            if(!visited[next]){
                dfs(mp,visited,next,v,e);
            }
        }
        return ;
    }
};