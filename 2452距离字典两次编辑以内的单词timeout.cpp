#include <vector>
#include <unordered_set>
#include <string>
//比别人暴力时间都长你也是头子
using namespace std;
class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries, vector<string>& dictionary) {
        dic=unordered_set<string>(dictionary.begin(),dictionary.end());
        vector<string>ans;
        for(string query:queries){
            if(dfs(query,0,0))ans.push_back(query);
        }
        return ans;
    }
    bool dfs(string now,int n,int t){
        if(n>2)return false;
        if(dic.find(now)!=dic.end())return true;
        int m=now.size();
        for(int i=t;i<m;i++){
            string next=now;
            for(int j=0;j<26;j++){
                next[i]='a'+j;
                if(dfs(next,n+1,t+1))return true;
            }
        }
        return false;
    }
    unordered_set<string>dic;
};