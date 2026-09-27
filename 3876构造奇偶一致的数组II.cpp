#include <vector>
#include <limits.h>
using namespace std;
class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int cnt[2]={0};
        int mn[2]={INT_MAX,INT_MAX};
        for(int num:nums1){
            cnt[num%2]++;
            mn[num%2]=min(mn[num%2],num);
        }
        if(mn[0]==INT_MAX||mn[1]==INT_MAX)return true;
        if(mn[0]>=mn[1])return true;
        return false;
    }
};