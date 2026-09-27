#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>sortarr=arr;
        sort(sortarr.begin(),sortarr.end());
        unordered_map<int,int>mp;
        int n=arr.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            if(i==0||sortarr[i]!=sortarr[i-1]){
                cnt++;
                mp[sortarr[i]]=cnt;
            }
        }
        for(int i=0;i<n;i++){
            arr[i]=mp[arr[i]];
        }
        return arr;
;    }
};