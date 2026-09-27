#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <queue>
using namespace std;
class Solution {
public:
    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        vector<vector<int>>mp(n);
        unordered_set<int>has;
        vector<int>ans;
        for(int i=0;i<n;i++){
            has.emplace(i);
            ans.push_back(i);
        }
        unordered_set<int>keyi;
        for(auto invocation:invocations){
            int come=invocation[0];
            int go=invocation[1];
            mp[come].push_back(go);
        }
        queue<int>q;
        q.push(k);
        keyi.emplace(k);
        while(!q.empty()){
            int now=q.front();
            has.erase(now);
            q.pop();
            for(auto go:mp[now]){
                keyi.emplace(go);
                if(has.find(go)!=has.end())q.push(go);
            }
        }
        for(auto invocation:invocations){
            int come=invocation[0];
            int go=invocation[1];
            if(keyi.find(come)==keyi.end()&&keyi.find(go)!=keyi.end())return ans;
        }
        return vector<int>(has.begin(),has.end());
    }
};