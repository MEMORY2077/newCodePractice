#include <vector>
using namespace std;
class Solution {
public:
    int maxJumps(vector<int>& arr, int d) {
        int n=arr.size();
        memo.resize(n,0);
        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,dfs(i,d,arr));
        }
        return ans;
    }
    int dfs(int i,int d,vector<int>&arr){
        int res=memo[i];
        if(res!=0)return res;
        memo[i]=1;
        for(int j=i-1;j>=max(i-d,0)&&arr[j]<arr[i];j--){
            memo[i]=max(memo[i],dfs(j,d,arr)+1);
        }
        int n=memo.size();
        for(int j=i+1;j<=min(i+d,n-1)&&arr[j]<arr[i];j++){
            memo[i]=max(memo[i],dfs(j,d,arr)+1);
        }
        return memo[i];
    }
    vector<int>memo;
};