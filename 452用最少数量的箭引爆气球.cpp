#include <vector>
#include <algorithm>
using namespace std;
bool us2sort(vector<int>&a,vector<int>&b){
    return a[1]<b[1];
}
class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(),points.end(),us2sort);
        int ans=0;
        int r=points[0][1];
        int n=points.size();
        for(int i=1;i<n;i++){
            if(points[i][0]>r){
                ans++;
                r=points[i][1];
            }
        }
        return ans+1;
    }
};