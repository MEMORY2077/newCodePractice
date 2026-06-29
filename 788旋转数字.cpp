#include <vector>
#include <unordered_map>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int rotatedDigits(int n) {
        int ans=0;
        unordered_set<int>num={0,1,2,5,6,8,9};
        for(int i=1;i<=n;i++){
            int now=i;
            unordered_map<int,int>cnt;
            bool flag=true;
            while(now!=0){
                int a=now%10;
                if(!num.count(a)){
                    flag=false;
                    break;
                }
                cnt[a]++;
                now/=10;
            }
            if(!(cnt[2]==0&&cnt[5]==0&&cnt[6]==0&&cnt[9]==0)&&flag)ans++;
            //else cout<<i<<endl;
        }
        return ans;
    }
};