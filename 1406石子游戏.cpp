#include <vector>
#include <limits.h>
#include <string>
using namespace std;
class Solution {
public:
    vector<int>MEMORY;
    string stoneGameIII(vector<int>& stoneValue) {
        int n=stoneValue.size();
        MEMORY=vector<int>(n,INT_MIN);
        int diff=dfs(stoneValue,0,n);
        if(diff==0)return "Tie";
        if(diff>0)return "Alice";
        return "Bob";
    }
    int dfs(vector<int>&stoneValue,int i,int n){
        if(i==n)return 0;
        if(MEMORY[i]!=INT_MIN)return MEMORY[i];
        int sum=0;
        for(int j=i;j<min(i+3,n);j++){
            sum+=stoneValue[j];
            MEMORY[i]=max(MEMORY[i],sum-dfs(stoneValue,j+1,n));
        }
        return MEMORY[i];
    }
};