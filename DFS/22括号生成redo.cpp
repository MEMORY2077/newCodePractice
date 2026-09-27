#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    vector<string> generateParenthesis(int n) {
        string now;
        dfs(now,0,0,n);
        return ans;
    }
    void dfs(string now,int left,int right,int n){
        if(left+right==2*n){
            ans.push_back(now);
            return ;
        }
        if(left<n){
            now.push_back('(');
            dfs(now,left+1,right,n);
            now.pop_back();
        }
        if(right<left){
            now.push_back(')');
            dfs(now,left,right+1,n);
            now.pop_back();
        }

    }
    vector<string>ans;
};