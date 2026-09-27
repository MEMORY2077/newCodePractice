#include <vector>
using namespace std;
class Solution {
public:
    int totalNQueens(int n) {
        vector<int>grid(n,-1);
        dfs(grid,0,n);
        return ans;
    }
    void dfs(vector<int>&grid,int now,int n){
        if(now==n){
            ans++;
            return;
        }
        for(int i=0;i<n;i++){
            if(check(grid,now,i,n)){
                grid[now]=i;
                dfs(grid,now+1,n);
            }
        }
    }
    bool check(vector<int>&grid,int x,int y,int n){
        //横着的
        for(int i=0;i<x;i++){
            if(grid[i]==y)return false;
        }
        //对角线
        for(int i=x-1,j=y-1;i>=0&&j>=0;i--,j--){
            if(grid[i]==j)return false;
        }
        //次对角线
        for(int i=x-1,j=y+1;i>=0&&j<n;i--,j++){
            if(grid[i]==j)return false;
        }
        return true;
    }
    int ans=0;
}; 