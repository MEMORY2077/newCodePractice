#include <vector>
#include <algorithm>
using namespace std;
bool us2sort(vector<int>&a,vector<int>&b){
    return a[1]<b[1];
}
class Solution {
public:
    vector<int> maximumWeight(vector<vector<int>>& intervals) {
        int n=intervals.size();
        vector<vector<int>>a(n,vector<int>(4,0));
        for(int i=0;i<n;i++){
            a[i][0]=intervals[i][0];
            a[i][1]=intervals[i][1];
            a[i][2]=intervals[i][2];
            a[i][3]=i;
        }
        sort(a.begin(),a.end(),us2sort);
        vector<array<pair<long long,vector<int>>,5>>f(n+1);
        

    }
};