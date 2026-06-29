#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    void dfs(string digits,string now,int x){
        int n=digits.size();
        if(x>=n){
            ans.push_back(now);
            return;
        }
        string but=dic[digits[x]-'0'];
        int m=but.size();
        for(int i=0;i<m;i++){
            now.push_back(but[i]);
            dfs(digits,now,x+1);
            now.pop_back();
        }
        return ;
    }
    vector<string> letterCombinations(string digits) {
        dfs(digits,"",0);
        return ans;
    }
    vector<string>ans;
    vector<string>dic={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
};