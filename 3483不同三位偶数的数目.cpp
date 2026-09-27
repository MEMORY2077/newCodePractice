#include <vector>
using namespace std;
class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        vector<int>cnt(10,0);
        for(int num:digits){
            cnt[num]++;
        }
        int kinds=0;
        int non_zero=0;
        int singles=0;
        for(int i=0;i<10;i++){
            if(cnt[i]==0)continue;
            if(i>0)non_zero++;
            kinds++;
            if(i>0&&cnt[i]==1)singles++;
        }
        int ans=0;
        for(int i=0;i<10;i+=2){
            if(cnt[i]==0)continue;
            int k=kinds-(cnt[i]==1);
            int nz=non_zero-(i>0&&cnt[i]==1);
            int s=singles;
            if(i>0){
                if(cnt[i]==1)s--;
                else if(cnt[i]==2)s++;
            }
            ans+=k*nz-s;
        }
        return ans;
    }
};