#include <vector>
using namespace std;
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]!='0'){
                    ans++;
                    dfs(grid,i,j);
                }
            }
        }
        return ans;
    }
    void dfs(vector<vector<char>>&grid,int x,int y){
        grid[x][y]='0';
        int n=grid.size();
        int m=grid[0].size();
        for(int i=0;i<4;i++){
            int nx=x+dir[i][0];
            int ny=y+dir[i][1];
            if(nx>=0&&ny>=0&&nx<n&&ny<m){
                if(grid[nx][ny]=='1')dfs(grid,nx,ny);
            }
        }
    }
    int ans=0;
    int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
};