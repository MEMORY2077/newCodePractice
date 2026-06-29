#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    int strStr(string haystack, string needle) {
        int n=needle.size();
        vector<int>next(n,0);
        int cnt=0;
        for(int i=1;i<n;i++){
            while(cnt!=0&&needle[i]!=needle[cnt]){
                cnt=next[cnt-1];
            }
            if(needle[i]==needle[cnt])cnt++;
            next[i]=cnt;
        }   
        int m=haystack.size();
        int i=0,j=0;
        while(j<n&&i<m){
            if(haystack[i]==needle[j]){
                i++;
                j++;
            }
            else if(j==0)i++;
            else j=next[j-1];
        }
        if(j==n)return i;
    }
};