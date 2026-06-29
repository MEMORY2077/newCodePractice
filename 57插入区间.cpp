#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int m=intervals.size();
        intervals.push_back(newInterval);
        sort(intervals.begin(),intervals.end());
        vector<vector<int>>ans;
        int l=intervals[0][0];
        int r=intervals[0][1];
        for(int i=1;i<=m+1;i++){
            if(i==m+1){
                ans.push_back({l,r});
                break;
            }
            int nl=intervals[i][0];
            int nr=intervals[i][1];
            if(nl<=r){
                r=max(r,nr);
            }
            else{
                ans.push_back({l,r});
                l=nl;
                r=nr;
            }
        }
        return ans;
    }
};