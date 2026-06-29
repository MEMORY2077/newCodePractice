#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;
const int MAX=1000001;
vector<int>prime_factors[MAX];
int init = [] {
    // 预处理每个数的质因子列表，思路同埃氏筛
    for (int i = 2; i < MAX; i++) {
        if (prime_factors[i].empty()) { // i 是质数
            for (int j = i; j < MAX; j += i) { // i 的倍数有质因子 i
                prime_factors[j].push_back(i);
            }
        }
    }
    return 0;
}();

class Solution {
public:
    int minJumps(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,vector<int>>groups;
        for(int i=0;i<n;i++){
            for(int p:prime_factors[nums[i]]){
                groups[p].push_back(i);//质数p可以跳到下标i
            }
        }
        int ans=0;
        vector<int>vis(n);
        queue<int>q;
        q.push(0);
        while(!q.empty()){
            //cout<<1<<endl;
            int sz=q.size();
            while(sz>0){
                int now=q.front();
                q.pop();
                sz--;
                if(now==n-1)return ans;
                if(vis[now])continue;
                vis[now]=true;
                for(int next:groups[nums[now]]){
                    if(!vis[next]){
                        q.push(next);
                    }
                }
                if(now<n-1&&!vis[now+1])q.push(now+1);
                if(now>0&&!vis[now-1])q.push(now-1);
            }
            ans++;
        }
        return -1;
    }
};