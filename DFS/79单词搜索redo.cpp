#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int m;
    int n;
    bool exist(vector<vector<char>>& board, string word) {
        m=board.size();
        n=board[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]==word[0]&&dfs(board,i,j,1,word))return true;
            }
        }
        return false;
    }
    bool dfs(vector<vector<char>>&board,int x,int y,int now,string word){
        int N=word.size();
        if(now==N)return true;
        char temp=board[x][y];
        board[x][y]='\0';
        for(int i=0;i<4;i++){
            int nx=x+dir[i][0];
            int ny=y+dir[i][1];
            if(nx>=0&&nx<m&&ny>=0&&ny<n&&board[nx][ny]==word[now]){
                if(dfs(board,nx,ny,now+1,word))return true;
            }
        }
        board[x][y]=temp;
        return false;
    }
    int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
};