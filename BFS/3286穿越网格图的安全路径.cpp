#include <vector>
#include <deque>
using namespace std;
class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
        int dir[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dis(n,vector<int>(m,0x3f3f3f3f));
        dis[0][0]=grid[0][0];
        deque<pair<int,int>>dq;
        dq.push_front({0,0});
        while(!dq.empty()){
            auto [x,y]=dq.front();
            dq.pop_front();
            for(int i=0;i<4;i++){
                int nx=x+dir[i][0];
                int ny=y+dir[i][1];
                if(0<=nx&&0<=ny&&nx<n&&ny<m){
                    int cost=grid[nx][ny];
                    if(dis[x][y]+cost<dis[nx][ny]){
                        dis[nx][ny]=dis[x][y]+cost;
                        cost==0?dq.push_front({nx,ny}):dq.push_back({nx,ny});
                    }
                }
            }
        }
        return dis[n-1][m-1]<health;
    }
};