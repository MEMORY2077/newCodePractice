#include <vector>
#include <string>
#include <unordered_set>
using namespace std;
class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
        vector<int>dp(n+1,0);
        unordered_set<string>dic(wordDict.begin(),wordDict.end());
        dp[0]=1;
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                if(dp[j]==1&&dic.find(s.substr(j,i-j))!=dic.end()){
                    dp[i]=1;
                    break;
                };
            }
        }
        return dp[n];
    }
};