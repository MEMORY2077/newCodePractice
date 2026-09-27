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
            incnt[go]++;
        }
        if(incnt[k]!=0)return ans;
        queue<int>q;
        q.push(k);
        keyi.emplace(k);
        while(!q.empty()){
            int now=q.front();
            q.pop();
            keyi.erase(k);
            has.erase(k);
            for(auto go:mp[now]){
                keyi.emplace(go);
                incnt[go]--;
                if(incnt[go]==0){
                    q.push(go);
                }
            }
        }
        if(!keyi.empty())return ans;
        vector<int>finalans(has.begin(),has.end());
        return finalans;
    }
    unordered_map<int,int>incnt;
};