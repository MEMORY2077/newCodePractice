#include <vector>
#include <string>
#include <unordered_map>
//加个计数器，记s中有几个>t,会更快  
using namespace std;
class Solution {
public:
    unordered_map<char,int>target;
    unordered_map<char,int>real;
    bool check(){
        for(auto p:target){
            if(real[p.first]<p.second)return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        int k=0;
        for(char c:t){
            target[c]++;
            k++;
        }
        int l=0;
        int ans=0x3f3f3f3f;
        int res=0;
        int n=s.size();
        for(int r=0;r<n;r++){
            real[s[r]]++;
            while(check()){
                if(r-l+1<ans){
                    ans=r-l+1;
                    res=l;
                }
                real[s[l]]--;
                l++;
            }
        }
        if(ans>=0x3f3f3f3f)return "";
        return s.substr(res,ans);
    }
};