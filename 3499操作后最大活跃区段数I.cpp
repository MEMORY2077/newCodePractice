#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        int one=0;
        int pre=-1000;
        int now=0;
        int ans=0;
        int cnt=0;
        for(int i=0;i<s.size();i++){
            cnt++;
            if(i==s.size()-1||s[i]!=s[i+1]){
                if(s[i]=='1')one+=cnt;
                else{
                    ans=max(ans,cnt+pre);
                    pre=cnt;
                }
                cnt=0;
            }
        }
        return one+ans;
    }
};