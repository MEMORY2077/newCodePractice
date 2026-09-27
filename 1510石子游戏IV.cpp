#include <vector>
using namespace std;
class Solution {
public:
    vector<int> MEMORY;
    bool winnerSquareGame(int n) {
        MEMORY=vector<int>(n+1,-1);
        MEMORY[0]=0;
        return dfs(n);
    }
    bool dfs(int last){
        if(MEMORY[last]!=-1){
            return MEMORY[last];
        }
        // if(last==0){
        //     return false;
        // }
        for(int i=1;i*i<=last;i++){
            if(!dfs(last-i*i))return MEMORY[last]=1;
        }
        return MEMORY[last]=0;
    }
};