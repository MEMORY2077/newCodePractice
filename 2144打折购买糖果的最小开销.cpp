#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int minimumCost(vector<int>& cost) {
        sort(cost.begin(),cost.end());
        int cnt=0;
        int ans=0;
        int n=cost.size();
        for(int i=n-1;i>=0;i--){
            if(cnt==2){
                cnt=0;
                continue;
            }
            ans+=cost[i];
            cnt++;
        }
        return ans;
    }
};