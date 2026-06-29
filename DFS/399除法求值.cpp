#include <vector>
#include <string>
#include <unordered_map>
#include <unordered_set>
using namespace std;
class Solution {
public:
    unordered_map<string,unordered_map<string,double>>mp;
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        int n=equations.size();
        for(int i=0;i<n;i++){
            string come=equations[i][0];
            string go=equations[i][1];
            double cost=values[i];
            mp[come][go]=cost;
            mp[go][come]=1.0/cost;
        }
        //cout<<mp["b"]["a"]<<endl;
        vector<double>ans;
        for(auto query:queries){
            unordered_set<string>visited;
            if(mp.find(query[0])==mp.end())ans.push_back(-1.0);
            else ans.push_back(dfs(query[0],query[1],1.0,visited));
        }
        return ans;
    }
    double dfs(string come,string go,double cost,unordered_set<string>&visited){
        if(come==go)return cost;
        visited.emplace(come);
        for(auto next:mp[come]){
            string ne=next.first;
            double nc=next.second;
            if(!visited.count(ne)){
                double res=dfs(ne,go,cost*nc,visited);
                if(res!=-1)return res;
            }
        }
        return -1;
    }
};