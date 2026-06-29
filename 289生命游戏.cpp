#include <vector>
using namespace std;
class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        vector<vector<int>>dir={{0,1},{1,1},{1,0},{1,-1},{0,-1},{-1,-1},{-1,0},{-1,1}};
        int m=board.size();
        int n=board[0].size();
        //-1活细胞(原本死马上就活)
        //0死细胞(原本就死，还是死的)
        //1活细胞(原本就活,之后也活)
        //2死细胞(原本活马上就死)
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int cnt=0;
                for(int k=0;k<8;k++){
                    int dx=i+dir[k][0];
                    int dy=j+dir[k][1];
                    if(dx>=0&&dx<m&&dy>=0&&dy<n){
                        if(board[dx][dy]>0)cnt++;
                    }
                }
                if(board[i][j]==0){//死细胞
                    if(cnt==3)board[i][j]=-1;
                }
                else{
                    if(cnt<2||cnt>3)board[i][j]=2;
                }
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(board[i][j]==-1)board[i][j]=1;
                else if(board[i][j]==2)board[i][j]=0;
            }
        }
        return ;
    }
};