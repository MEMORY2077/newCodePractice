#include <vector>
#include <algorithm>
using namespace std;
bool us2sort(vector<int>&a,vector<int>&b){
    //if(a[1]==b[1])return a[0]<b[0];
    //return a[1]>b[1];
    return a[1]-a[0]>b[1]-b[0];
}
class Solution {
public:
    int minimumEffort(vector<vector<int>>& tasks) {
        sort(tasks.begin(),tasks.end(),us2sort);
        int n=tasks.size();
        int ans=0;
        int last=0;
        for(int i=0;i<n;i++){
            //cout<<tasks[i][0]<<' '<<tasks[i][1]<<endl;
            if(last<tasks[i][1]){
                int sur=tasks[i][1]-last;
                ans+=sur;
                last+=sur;
            }
            last-=tasks[i][0];
            // cout<<"last"<<last<<endl;
            // cout<<"ans"<<ans<<endl;
        }
        return ans;
    }
};

// 4,8 2,4 1,2 