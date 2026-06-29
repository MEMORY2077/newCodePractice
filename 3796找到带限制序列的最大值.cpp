#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int findMaxVal(int n, vector<vector<int>>& restrictions, vector<int>& diff) {
        vector<int>max_val(n,INT_MAX);
        for(auto rest:restrictions){
            max_val[rest[0]]=rest[1];
        }
        vector<int>a(n,0);
        for(int i=0;i<n-1;i++){
            a[i+1]=min(a[i]+diff[i],max_val[i+1]);
        }
        for(int i=n-2;i>0;i--){
            a[i]=min(a[i],a[i+1]+diff[i]);
        }
        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,a[i]);
        }
        return ans;
    }
};