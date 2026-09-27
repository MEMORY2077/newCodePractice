#include <vector>
using namespace std;
class Solution {
public:
    int minScore(int n, vector<vector<int>>& roads) {
        vector<bool>visited(n+1,false);
        dfs(roads,visited,1,n);
    }
    bool dfs(vector<vector<int>>map,vector<bool>visited,int now,int n){
        if(now==n){
            return true;
        }
        
    }
    int ans=0x3f3f3f3f;
};