#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
// const int MAX=10000001;
// vector<int>prime_factors[MAX];
// int init = [] {
//     // 预处理每个数的质因子列表，思路同埃氏筛
//     for (int i = 2; i < MAX; i++) {
//         if (prime_factors[i].empty()) { // i 是质数
//             for (int j = i; j < MAX; j += i) { // i 的倍数有质因子 i
//                 prime_factors[j].push_back(i);    
//             }
//         }
//     }
//     return 0;
// }();
using namespace std;
class Solution {
public:
    long long minArraySum(vector<int>& nums) {
        int n=nums.size();
        int mx=0;
        for(int i=0;i<n;i++){
            mx=max(mx,nums[i]);
        }
        //unordered_map<int,int>cnt;
        //unordered_map<int,int>best;
        vector<int>cnt(mx+1,0);
        vector<int>best(mx+1,0);
        for(int i=0;i<n;i++){
            cnt[nums[i]]++;
        }
        for(int i=1;i<=mx;i++){
            if(cnt[i]==0)continue;
            for(int j=i;j<=mx;j+=i){
                if(cnt[j]&&!best[j]){
                    best[j]=i;
                }
            }
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            ans+=best[nums[i]];
        }
        return ans;
    }
};