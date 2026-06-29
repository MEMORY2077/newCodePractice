#include <vector>
#include <limits.h>
using namespace std;
class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        int st=INT_MAX;
        int n=landStartTime.size();
        for(int i=0;i<n;i++){
            st=min(st,landDuration[i]+landStartTime[i]);
        }
        int ans=INT_MAX;
        int m=waterDuration.size();
        for(int i=0;i<m;i++){
            ans=min(ans,max(st,waterStartTime[i])+waterDuration[i]);
        }
        st=INT_MAX;
        for(int i=0;i<m;i++){
            st=min(st,waterDuration[i]+waterStartTime[i]);
        }
        for(int i=0;i<n;i++){
            ans=min(ans,max(st,landStartTime[i])+landDuration[i]);
        }
        return ans;
    }
};