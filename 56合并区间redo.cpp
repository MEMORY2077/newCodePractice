#include <vector>
#include <algorithm>
using namespace std;
bool us2sort(vector<int>&a,vector<int>&b){
    // if(a[0]==b[0]){
    //     return a[1]<=b[1];
    // }
    return a[0]<b[0];
}
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int l=0;
        int r=0;
        sort(intervals.begin(),intervals.end(),us2sort);
        //cout<<"MEMORY"<<endl;
        int n=intervals.size();
        vector<vector<int>>ans;
        int left=intervals[0][0];
        int right=intervals[0][1];
        for(r=0;r<=n;r++){
            //cout<<r<<endl;
            if(r==n){
                ans.push_back({left,right});
                break;
            }
            if(intervals[r][0]<=right){
                right=max(intervals[r][1],right);
            }
            else{
                ans.push_back({left,right});
                left=intervals[r][0];
                right=intervals[r][1];
            }
        }        
        return ans;
    }
};