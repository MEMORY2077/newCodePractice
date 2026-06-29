#include <vector>
using namespace std;
class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            if(board[i][0]=='O')dfs(board,i,0);
            if(board[i][m-1]=='O')dfs(board,i,m-1);
        }
        for(int i=0;i<m;i++){
            if(board[0][i]=='O')dfs(board,0,i);
            if(board[n-1][i]=='O')dfs(board,n-1,i);
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='O')board[i][j]='X';
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(board[i][j]=='A')board[i][j]='O';
            }
        }
    }
    void dfs(vector<vector<char>>& board,int x,int y){
        board[x][y]='A';
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<4;i++){
            int dx=x+dir[i][0];
            int dy=y+dir[i][1];
            if(dx>=0&&dx<n&&dy>=0&&dy<m){
                if(board[dx][dy]=='O')dfs(board,dx,dy);
            }
        }
    }
    int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
};