#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),us2sort);
        int n=intervals.size();
        int ans=0;
        int max_r=0;
        for(int i=0;i<n;i++){
            if(intervals[i][1]>max_r){
                max_r=intervals[i][1];
                ans++;
            }
        }
        return ans;
    }
    static bool us2sort(vector<int>&a,vector<int>&b){
        if(a[0]<b[0])return true;
        if(a[0]>b[0])return false;
        return a[1]>b[1];
    }
};