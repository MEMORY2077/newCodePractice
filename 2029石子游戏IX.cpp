#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    bool stoneGameIX(vector<int>& stones) {
        vector<int>cnt(3,0);
        int n=stones.size();
        for(int stone:stones){
            cnt[stone%3]++;
        }
        if(check(n,cnt))return true;
        swap(cnt[1],cnt[2]);
        if(check(n,cnt))return true;
        return false;
    }
    bool check(int n,vector<int>cnt){
        //1 1 2 1 2 1 2 1 2 ......
        if(cnt[1]==0)return false;
        cnt[1]--;
        int rounds=1+min(cnt[1],cnt[2])*2+cnt[0];
        if(cnt[1]>cnt[2])rounds++;
        return (rounds<n&&rounds%2>0);
    }
};