#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> solveQueries(vector<int>& nums, vector<int>& queries) {
        unordered_map<int,int>pos;
        int n=nums.size();
        vector<int>left(n),right(n);
        for(int i=-n;i<n;i++){
            if(i>=0){
                left[i]=pos[nums[i]];
            }
            pos[nums[(i+n)%n]]=i;
        }
        pos.clear();
        for(int i=2*n-1;i>=0;i--){
            if(i<n){
                right[i]=pos[nums[i]];
            }
            pos[nums[i%n]]=i;
        }
        int m=queries.size();
        vector<int>ans;//(m,0);
        for(auto query:queries){
            int l=left[query];
            int r=right[query];
            if(l==r&&r==n)ans.push_back(-1);
            ans.push_back(min(query-l,r-query));
        }
        return ans;
    }
};