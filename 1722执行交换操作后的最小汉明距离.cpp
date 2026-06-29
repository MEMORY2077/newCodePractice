#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int minimumHammingDistance(vector<int>& source, vector<int>& target, vector<vector<int>>& allowedSwaps) {
        int n=source.size();
        parent=vector<int>(n,-1);
        for(auto s:allowedSwaps){
            Union(s[0],s[1]);
        }
        unordered_map<int,unordered_map<int,int>>mp;
        for(int i=0;i<n;i++){
            int f=find(i);
            mp[f][source[i]]++;
        }
        int ans=0;
        for(int i=0;i<n;i++){
            int f=find(i);
            if(mp[f][target[i]]<=0){
                ans++;
            }
            else mp[f][target[i]]--;
        }
        return ans;
    }
private:
    vector<int>parent;
    int find(int x){
        if(parent[x]<0)return x;
        parent[x]=find(parent[x]);
        return parent[x];
    }
    void Union(int x,int y){
        int fx=find(x);
        int fy=find(y);
        if(fx==fy)return ;
        if(parent[fx]<parent[fy]){
            parent[fy]=fx;
        }
        else if(parent[fy]<parent[fx]){
            parent[fx]=fy;
        }
        else{
            parent[fx]=fy;
            parent[fy]--;
        }
    }
};