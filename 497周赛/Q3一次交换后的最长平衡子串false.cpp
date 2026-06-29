#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int longestBalanced(string s) {
        vector<int>cnt(2,0);
        if(s.size()==1)return 0;
        int n=s.size();
        for(int i=0;i<n;i++){
            cnt[s[i]-'0']++;
        }
        //int k_max=n/2;
        int ans=0;
        for(int k=0;k<n;k++){
            ans=max(window(k,cnt,s),ans);
        }
        return ans;
    }
    int window(int k,vector<int>cnt,string s){
        int n=s.size();
        int res=0;
        //bool can;
        for(int i=0;i<n;i++){
            if(s[i]=='0'){
                res++;
                cnt[0]--;
            }
            else cnt[1]--;
            int l=i-k+1;
            if(l<0)continue;
            if(res*2==k)return k;
            if(res*2==k+2){
                if(cnt[1]!=0)return k;
            }
            if(res*2==k-2){
                if(cnt[0]!=0)return k;
            }
            if(s[l]=='0')res--;
            cnt[s[l]-'0']++;
            l++;
        }
        return -1;
    }
};