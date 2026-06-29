#include <vector>
using namespace std;
//DFS有找路径的和找组合的
//找路径的不用还原，要用visited标记
//找组合的要还原，而且不用visited标记
class Solution {
public:
    int m;
    int n;
    bool hasValidPath(vector<vector<int>>& grid) {
        m=grid.size();
        n=grid[0].size();
        visited=vector<vector<bool>>(m,vector<bool>(n,false));
        //visited[0][0]=1;
        if(dfs(grid,0,0))return true;
        return false;
    }
    bool dfs(vector<vector<int>>&grid,int x,int y){
        if(x==m-1&&y==n-1)return true;
        visited[x][y]=1;
        for(int i=0;i<4;i++){
            int dx=x+dir[i][0];
            int dy=y+dir[i][1];
            if(dx>=0&&dy>=0&&dx<m&&dy<n&&!visited[dx][dy]&&check(grid[x][y],grid[dx][dy],i)){
                if(dfs(grid,dx,dy))return true;
            }
        }
        return false;
    }
    bool check(int come,int go,int d){
        if(d==0){
            if(come==2||come==3||come==4)return (go==2||go==5||go==6);
            return false;
        }
        if(d==1){
            if(come==2||come==5||come==6)return (go==2||go==3||go==4);
            return false;
        }
        if(d==2){
            if(come==1||come==4||come==6)return (go==1||go==3||go==5);
            return false;
        }
        if(d==3){
            if(come==1||come==3||come==5)return (go==1||go==4||go==6);
            return false;
        }
        return false;
    }
    vector<vector<bool>>visited;
    vector<vector<int>>dir={{1,0},{-1,0},{0,1},{0,-1}};
};