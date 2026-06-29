#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int maxBuilding(int n, vector<vector<int>>& restrictions) {
        int m=restrictions.size();
        if(m==0)return n-1;
        sort(restrictions.begin(),restrictions.end());
        vector<int>h(m);
        h[0]=min(restrictions[0][0]-1,restrictions[0][1]);
        for(int i=1;i<m;i++){
            h[i]=min(h[i-1]+restrictions[i][0]-restrictions[i-1][0],restrictions[i][1]);
        }
        for(int i=m-2;i>=0;i--){
            h[i]=min(h[i],h[i+1]+restrictions[i+1][0]-restrictions[i][0]);
        }
        int ans=max((restrictions[0][0]-1+h[0])/2,h[m-1]+n-restrictions[m-1][0]);
        for(int i=0;i<m-1;i++){
            ans=max(ans,(restrictions[i+1][0]-restrictions[i][0]+h[i]+h[i+1])/2);
        }
        return ans;
    }
};