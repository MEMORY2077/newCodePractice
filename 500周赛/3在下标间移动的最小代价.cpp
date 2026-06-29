#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<int>nums;
    int n;
    vector<int> minCost(vector<int>& nums, vector<vector<int>>& queries) {
        n=nums.size();
        vector<vector<int>>MEMORY=vector<vector<int>>(n,vector<int>(n,0x3f3f3f3f));
        MEMORY[0][1]=1;
        MEMORY[0][0]=0;
        MEMORY[n-1][n-1]=0;
        MEMORY[n-1][n-2]=1;
        for(int i=1;i<n-1;i++){
            MEMORY[i][i]=0;
            int l=abs(nums[i-1]-nums[i]);
            int r=abs(nums[i]-nums[i+1]);
            if(l<=r)MEMORY[i][i-1]=1;
            else MEMORY[i][i+1]=1;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                MEMORY[i][j]=min(MEMORY[i][j],abs(nums[i]-nums[j]));
                MEMORY[j][i]=min(MEMORY[j][i],abs(nums[i]-nums[j]));
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                for(int k=0;k<n;k++){
                    if(MEMORY[i][k]+MEMORY[k][j]<MEMORY[i][j]){
                        MEMORY[i][j]=MEMORY[i][k]+MEMORY[k][j];
                    }
                }
            }
        }
        int m=queries.size();
        vector<int>ans(m);
        for(int i=0;i<m;i++){
            ans[i]=MEMORY[queries[i][0]][queries[i][1]];
        }
        return ans;
    }
};