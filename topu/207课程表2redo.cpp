#include <vector>
#include <stack>
using namespace std;
class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int>incnt(numCourses,0);
        vector<vector<int>>mp(numCourses);
        for(auto pre:prerequisites){
            int come=pre[0];
            int go=pre[1];
            incnt[go]++;
            mp[come].push_back(go);
        }
        stack<int>can;
        vector<int>ans;
        for(int i=0;i<numCourses;i++){
            if(incnt[i]==0)can.push(i);
        }
        while(!can.empty()){
            int now=can.top();
            can.pop();
            ans.push_back(now);
            for(int i=0;i<mp[now].size();i++){
                if(--incnt[mp[now][i]]==0)can.push(mp[now][i]);
                
            }
        }
        if(ans.size()!=numCourses)return{};
        return ans;
    }
};