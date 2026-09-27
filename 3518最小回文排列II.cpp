#include <vector>
#include <string>
#include <algorithm>
using namespace std;
class Solution {
public:
    string smallestPalindrome(string s, int k) {
        int n=s.size();
        int m=n/2;
        vector<int>cnt(26,0);
        for(int i=0;i<m;i++){
            cnt[s[i]-'a']++;
        }
        if(perm(m,cnt,k)<k)return "";
        string left_s(m,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<26;j++){
                if(cnt[j]==0){
                    continue;
                }
                cnt[j]--;
                int p=perm(m-i-1,cnt,k);//剩余位置排列个数
                if(p>=k){//有足够排列
                    left_s[i]='a'+j;
                    break;
                }
                k-=p;//k太大了，要填更大的字母
                cnt[j]++;
            }
        }
        string ans=left_s;
        if(n%2){
            ans+=s[n/2];
        }
        reverse(left_s.begin(),left_s.end());
        return ans+=left_s;

    }
    int perm(int x,vector<int>cnt,int k){
        long long res=1;
        for(int c:cnt){
            if(c==0)continue;
            res*=comb(x,c,k);//从x里选c个位置填当前字母
            if(res>=k){
                //太大了
                return k;
            }
            x-=c;
        }
        return res;
    };
    int comb(int x,int c,int k){
        c=min(c,x-c);
        long long res=1;
        for(int i=1;i<=c;i++){
            res=res*(x+1-i)/i;
            if(res>=k)return k;//太大了
        }
        return res;
    }
};