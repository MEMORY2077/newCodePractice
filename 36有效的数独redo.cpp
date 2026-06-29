#include <vector>
#include <set>
using namespace std;
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<set<char>>row(9);
        vector<set<char>>col(9);
        vector<set<char>>block(9);
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]>='1'&&board[i][j]<='9'){
                    char c=board[i][j];
                    if(row[i].count(c))return false;
                    row[i].emplace(c);
                    if(col[j].count(c))return false;
                    col[j].emplace(c);
                    int t=(i/3)*3+j/3;
                    if(block[t].count(c))return false;
                    block[t].emplace(c);
                }
            }
        }
        return true;
    }
};