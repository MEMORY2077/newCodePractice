#include <vector>
#include <queue>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n=board.size();
        queue<int>q;
        vector<int>grid;
        for(int i=n-1;i>=0;i--){
            int row=n-1-i;
            if(row%2==0){
                for(int j=0;j<n;j++){
                    grid.push_back(board[i][j]);
                }
            }
            else{
                for(int j=n-1;j>=0;j--){
                    grid.push_back(board[i][j]);
                }
            }
        }
        int N=grid.size();
        int step=0;
        unordered_set<int>vis;
        q.push(0);
        vis.emplace(0);
        while(!q.empty()){
            int cnt=q.size();
            for(int i=0;i<cnt;i++){
                int x=q.front();
                q.pop();
                if(x==N-1)return step;
                for(int i=1;i<=6&&x+i<N;i++){
                    int nx=x+i;
                    if(grid[nx]!=-1){
                        if(vis.find(grid[nx]-1)!=vis.end())continue;
                        q.push(grid[nx]-1);
                        vis.emplace(grid[nx]-1);
                    }
                    else {
                        if(vis.find(nx)!=vis.end())continue;
                        q.push(nx);
                        vis.emplace(nx);
                    }
                }
            }
            step++;
        }
        return -1;
    }
};