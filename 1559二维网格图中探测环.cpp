#include <vector>
using namespace std;
class Solution {
public:
    bool containsCycle(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>>visited(m,vector<bool>(n,false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!visited[i][j]){
                    if(dfs(grid,visited,i,j,-1,-1))return true;
                }
            }
        }
        return false;
    }
    vector<vector<int>>dir={{0,1},{0,-1},{1,0},{-1,0}};
    bool dfs(vector<vector<char>>&grid,vector<vector<bool>>&visited,int x,int y,int prex,int prey){
        if(visited[x][y])return true;
        //cout<<grid[x][y]<<endl;
        visited[x][y]=true;
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0;i<4;i++){
            int dx=x+dir[i][0];
            int dy=y+dir[i][1];
            if(dx>=0&&dx<m&&dy>=0&&dy<n){
                if(!(dx==prex&&dy==prey)&&grid[dx][dy]==grid[x][y]&&dfs(grid,visited,dx,dy,x,y))return true;
            }
        }
        return false;
    }
};