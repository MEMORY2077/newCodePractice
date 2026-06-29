#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        int n=nums.size();
        vector<long long int>arr(n,0);
        unordered_map<int,vector<long long>>mp;
        //unordered_map<int,long long>sum;
        for(int i=0;i<n;i++){
            mp[nums[i]].push_back(i);
            //sum[nums[i]]+=i;
        }
        for(auto &p:mp){
            auto group=p.second;
            long long total=0;
            for(int i=0;i<group.size();i++){
                total+=group[i];
            }
            long long prefixTotal=0;
            for(int i=0;i<group.size();i++){
                arr[group[i]]=(i*group[i]-prefixTotal)+(total-prefixTotal-(group.size()-i)*group[i]);
                prefixTotal+=group[i];
            }
        }
        return arr;
    }
};