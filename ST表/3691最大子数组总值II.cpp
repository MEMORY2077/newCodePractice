#include <vector>
#include <queue>
using namespace std;
class Solution {
public:
    vector<vector<int>>stMax;
    vector<vector<int>>stMin;
    int queryMax(int l,int r){
        int j=31-__builtin_clz(r-l+1);
        return max(stMax[l][j],stMax[r-(1<<j)+1][j]);
    }
    int queryMin(int l,int r){
        int j=31-__builtin_clz(r-l+1);
        return min(stMin[l][j],stMin[r-(1<<j)+1][j]);
    }
    long long maxTotalValue(vector<int>& nums, int k) {
        int n=nums.size();
        int logn=32-__builtin_clz(n);
        stMax=vector<vector<int>>(n,vector<int>(logn));
        stMin=vector<vector<int>>(n,vector<int>(logn));
        for(int i=0;i<n;i++){
            stMax[i][0]=stMin[i][0]=nums[i];
        }
        for(int j=1;j<logn;j++){
            for(int i=0;i+(1<<j)<=n;i++){
                stMax[i][j]=max(stMax[i][j-1],stMax[i+(1<<(j-1))][j-1]);
                stMin[i][j]=min(stMin[i][j-1],stMin[i+(1<<(j-1))][j-1]);
            }
        }
        priority_queue<tuple<int,int,int>>pq;
        for(int l=0;l<n;l++){
            pq.emplace(queryMax(l,n-1)-queryMin(l,n-1),l,n-1);
        }
        long long ans=0;
        while(k--){
            auto [val,l,r]=pq.top();
            pq.pop();
            ans+=val;
            if(r>l){
                pq.emplace(queryMax(l,r-1)-queryMin(l,r-1),l,r-1);
            }
        }
        return ans;
    }
};