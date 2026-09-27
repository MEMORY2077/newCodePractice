#include <vector>
#include <unordered_map>
#include <string>
#include <set>
using namespace std;
struct dicTree{
    unordered_map<char,dicTree*>child;
    bool hav=false;
};
class Solution {
public:
    dicTree* buildTree(vector<string>&words){
        dicTree*head=new dicTree();
        for(string word:words){
            dicTree*p=head;
            for(char c:word){
                if(p->child.find(c)==p->child.end()){
                    p->child[c]=new dicTree();
                }
                p=p->child[c];
            }
            p->hav=true;
        }
        return head;
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        dicTree* dic=buildTree(words);
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(dic->child.find(board[i][j])!=dic->child.end()){
                    string now;
                    now.push_back(board[i][j]);
                    dfs(board,dic->child[board[i][j]],now,i,j);
                }
            }
        }
        return ans;
    }
    vector<string>ans; 
    int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
    void dfs(vector<vector<char>>&board,dicTree*state,string &now,int x,int y){
        if(state->hav){
            state->hav=false;
            ans.push_back(now);
        }
        char temp=board[x][y];
        board[x][y]='\0';
        for(int i=0;i<4;i++){
            int dx=x+dir[i][0];
            int dy=y+dir[i][1];
            if(dx>=0&&dx<board.size()&&dy>=0&&dy<board[0].size()){
                if(state->child.find(board[dx][dy])!=state->child.end()){
                    now.push_back(board[dx][dy]);
                    dfs(board,state->child[board[dx][dy]],now,dx,dy);
                    now.pop_back();
                }
            }
        }
        board[x][y]=temp;
        return;
    }
    
};