#include <vector>
#include <algorithm>
//为什么是中位数呢
using namespace std;
class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        int m=grid.size();
        int n=grid[0].size();
        vector<int>arr(m*n,0);
        int l=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                arr[l]=grid[i][j];
                l++;
            }
        }
        sort(arr.begin(),arr.end());
        int zw=arr[l/2];
        int ans=0;
        for(int i=0;i<l;i++){
            if(zw%x!=arr[i]%x)return -1;
            ans+=(abs(zw-arr[i])/x);
        }
        return ans;
    }
};