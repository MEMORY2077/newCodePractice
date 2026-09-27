#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    const int mod=1000000007;
    int distinctSubseqII(string s) {
        int n=s.size();
        vector<int>last(26,-1);
        vector<int>f(n,1);
        for(int i=0;i<n;i++){
            for(int j=0;j<26;j++){
                f[i]=(f[i]+f[last[j]])%mod;
            }
            last[s[i]-'a']=i;
        }
        int ans=0;
        for(int i=0;i<26;i++){
            if(last[i]!=-1){
                ans=(ans+f[last[i]])%mod;
            }
        }
        return ans;
    }
};