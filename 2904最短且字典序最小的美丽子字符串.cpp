#include <vector>
#include <string>
using namespace std;
class Solution {
public:
    string shortestBeautifulSubstring(string s, int k) {
        int res=0;
        int l=0;
        int ans=0x3f3f3f3f;
        string now="";
        int n=s.size();
        for(int r=0;r<n;r++){
            if(s[r]=='1')res++;
            while(res>k||s[l]=='0'){
                if(s[l]=='1')res--;
                l++;
            }
            if(res==k&&r-l+1<=ans){
                if(r-l+1<ans){
                    now=s.substr(l,r-l+1);
                    ans=r-l+1;
                }
                else{
                    string temp=s.substr(l,r-l+1);
                    if(temp<now)now=temp;
                }
            }
        }
        return now;
    }
};