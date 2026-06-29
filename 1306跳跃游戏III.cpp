#include <vector>
using namespace std;
class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        int n=arr.size();
        vector<bool>vis(n,false);
        return dfs(arr,vis,start);
    }
    bool dfs(vector<int>&arr,vector<bool>&vis,int x){
        if(arr[x]==0)return true;
        if(x+arr[x]<arr.size()&&!vis[x+arr[x]]){
            vis[x+arr[x]]=true;
            if(dfs(arr,vis,x+arr[x]))return true;
        }
        if(x-arr[x]>=0&&!vis[x-arr[x]]){
            vis[x-arr[x]]=true;
            if(dfs(arr,vis,x-arr[x]))return true;
        }
        return false;
    }
};